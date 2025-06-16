<!--
     Copyright 2017, Data61, CSIRO (ABN 41 687 119 230)

     SPDX-License-Identifier: CC-BY-SA-4.0
-->

This is an example demonstrating the use of IO ports and interrupts in a CAmkES
component. The client is a basic app that listens for keyboard input.

This application only works on x86.

../init-build.sh -DCAMKES_APP=keyboard -DPLATFORM=x86_64 -DKernelIOMMU=OFF -DKernelIRQController=PIC

qemu-system-x86_64 -cpu Nehalem,-vme,+pdpe1gb,-xsave,-xsaveopt,-xsavec,-fsgsbase,-invpcid,+syscall,+lm,enforce -serial mon:stdio -m size=512M -kernel images/kernel-x86_64-pc99 -initrd images/capdl-loader-image-x86_64-pc99
