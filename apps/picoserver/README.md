<!--
     Copyright 2019, Data61, CSIRO (ABN 41 687 119 230)

     SPDX-License-Identifier: CC-BY-SA-4.0
-->

# PicoServer

This is a sample application which uses the PicoServer component as well as the
Ethdriver component to demonstrate networking on CAmkES. There are two
components, Echo and Listener. Echo will listen on a particular port (in this
case, 1234) and forward any messages to Listener. Listener will then print the
message out via the serial port.

Usage:
netcat <IP address> 1234

## Config

There are some configuration options that may need to be changed. The
configuration options lie inside the picoserver.camkes file.

These include: - IP address to assign to the PicoServer component, see picoserver.ip\*addr,
and the CMake variable PICOSERVER_IP_ADDR - MAC address of the device, see picoserver.ethdriver_mac - If on x86, the hardware details of Ethernet device, which includes:

- Physical address of the base of the memory-mapped device
  _ Size of the memory region
  _ IRQ-related information (PCI, MSI, etc)
  \_ IO spaces and ID of the device \* PCI bus/dev/function information of the device - If on ARM, the Ethdriver component supports two boards at this time of
  writing (24/04/19), the IMX6 and the ZYNQ7000. Promiscuous mode can be
  turned on by setting ethdriver.promiscuous_mode to 1, otherwise off if
  set to 0. Look at the Ethdriver component inside the global-components
  repository, and libethdrivers inside the util_libs repository for adding
  support to another board.

../init-build.sh -DCAMKES_APP=picoserver -DPICOSERVER_IP_ADDR=10.0.0.2

qemu -machine q35,kernel-irqchip=split -cpu Nehalem,-vme,+pdpe1gb,-xsave,-xsaveopt,-xsavec,-fsgsbase,-invpcid,+syscall,+lm,enforce \
-nographic -serial mon:stdio -m size=2G -device intel-iommu,intremap=on,caching-mode=on \
-netdev tap,id=net0,ifname=tap0,script=no,downscript=no -device e1000e,netdev=net0,addr=02.0 \
-kernel images/kernel-x86_64-pc99 -initrd images/capdl-loader-image-x86_64-pc99 \
-trace events=../events.txt

/home/huangzichong/git/qemu/build-debug/qemu-system-x86_64 \
-machine q35,kernel-irqchip=split -cpu Nehalem,-vme,+pdpe1gb,-xsave,-xsaveopt,-xsavec,-fsgsbase,-invpcid,+syscall,+lm,enforce \
-nographic -serial mon:stdio -m size=2G -device intel-iommu,intremap=on,caching-mode=on \
-netdev tap,id=net0,ifname=tap0,script=no,downscript=no -device e1000e,netdev=net0,addr=02.0 \
-kernel images/kernel-x86_64-pc99 -initrd images/capdl-loader-image-x86_64-pc99 \
-trace events=../events.txt



qemu-system-x86_64  -cpu Nehalem,-vme,+pdpe1gb,-xsave,-xsaveopt,-xsavec,-fsgsbase,-invpcid,+syscall,+lm,enforce -nographic -serial mon:stdio -m size=512M  -kernel images/kernel-x86_64-pc99 -initrd images/capdl-loader-image-x86_64-pc99


b2:6e:1e:ac:33:eb


    ```bash
    # 创建 tap0 设备，模式为 tap，用户名和组为当前用户，以便 QEMU 稍后能直接使用
    sudo ip tuntap add dev tap0 mode tap user $(whoami) group $(id -gn)

    # 将 tap0 添加到 br0
    sudo brctl addif br0 tap0

    # 启用 tap0
    sudo ip link set dev tap0 up
    ```


    ```bash
    sudo ip addr add 10.0.0.1/24 dev br0
    sudo ip link set dev br0 up
    ```


nc 10.0.0.2 1234

sudo tcpdump -i br0


iova: 0xc91000-0xe90000

DMA frame: vaddr = 0xc91000, paddr = 0x20828000, size = 0x1000
DMA frame: vaddr = 0xe90000, paddr = 0x20a27000, size = 0x1000

rxring.paddr = 0x20a27800 

/home/huangzichong/git/qemu/build-debug/qemu-system-x86_64 \
    -m 512 \
    -nographic \
    -machine q35,kernel-irqchip=split -cpu Nehalem,-vme,+pdpe1gb,-xsave,-xsaveopt,-xsavec,-fsgsbase,-invpcid,+syscall,+lm,enforce \
    -device intel-iommu,intremap=on,caching-mode=on \
    -cdrom ../alpine-standard-3.21.3-x86_64.iso \
    -netdev tap,id=net0,ifname=tap0,script=no,downscript=no \
    -device e1000e,netdev=net0,addr=02.0 \
    -trace events=../events.txt

sudo ip addr del 10.0.0.1/24 dev tap0
sudo ip addr add 10.0.0.1/24 dev br0

sudo tcpdump -i br0 -s 0 -w br0_capture.pcap

/* DEBUG: /*? debug ?*/ */
