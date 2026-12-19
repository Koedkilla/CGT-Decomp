
extern void *D_005627C8;
s32 func_00372938(s32, s32);
s32 func_003720D0(s32, u8 *);

s32 func_00182120(void) {
    s32 manager = *(s32 *)((u8 *)D_005627C8 + 0xB8);
    u8 index = 0;
    u8 probe;

    if (manager == 0) return 0;
    while (index < 4) {
        if (func_00372938(manager, index) == 1) {
            probe = index;
            if (func_003720D0(manager, &probe) == 0) return 1;
        }
        index = (index + 1) & 0xFF;
    }
    return 0;
}
