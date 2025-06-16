#include <camkes.h>
#include <stdio.h>
#include <assert.h>

#define BUS  0
#define DEV  0x2
#define FUN  0
#define PCI_COMMAND_REG 0x4

void pre_init(void) {
    // 读取 command
    uint32_t cmd = cfg_read16(BUS, DEV, FUN, PCI_COMMAND_REG);
    if ((cmd & (1 << 2)) == 0) {
        printf("Enabling bus mastering for %02x:%02x.%x\n", BUS, DEV, FUN);
        cfg_write16(BUS, DEV, FUN, PCI_COMMAND_REG, cmd | (1 << 2));
    } else {
        printf("Bus master already enabled for %02x:%02x.%x\n", BUS, DEV, FUN);
    }
}

int run(void)
{
    
}