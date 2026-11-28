typedef struct {
    long unk0;
    s8 unk8;
    void *vtbl;
} Obj626638;

extern Obj626638 D_00626638;
extern u8 D_005D56D0[];

void func_00127440(s32 initialize, s32 priority) {
    if (priority == 0xFFFF && initialize != 0) {
        D_00626638.vtbl = D_005D56D0;
        D_00626638.unk0 = 0;
        D_00626638.unk8 = 0;
    }
}

s32 func_00127540(void *self, u32 type) {
    switch (type) {
    case 0:
        break;
    case 1:
        return 0x15;
    case 2:
    case 4:
        return 0xD;
    case 3:
        return 0x13;
    }
    return 0;
}
