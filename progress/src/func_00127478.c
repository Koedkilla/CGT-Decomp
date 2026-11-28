typedef struct {
    s64 unk0;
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

extern s32 *D_006335A0[];
s32 func_003D3430(s32, s32);
void func_003CA338(s32, s32);

void func_00127478(void *self, s32 arg1) {
    func_003CA338(arg1, func_003D3430(D_006335A0[0][2], 0x57427DCF));
}

s32 func_001274C0(void *self, u32 type) {
    s32 ret = 0;
    switch (type) {
    case 0: ret = 0x63; break;
    case 1: ret = 0x14; break;
    case 2: ret = 0xC; break;
    case 3: ret = 0x12; break;
    case 5: ret = 1; break;
    case 8: ret = 4; break;
    case 9: ret = 7; break;
    case 11: ret = 6; break;
    case 12: ret = 3; break;
    case 10: ret = 0; break;
    }
    return ret;
}

s32 func_00127540(void *self, u32 type) {
    switch (type) {
    case 1: return 0x15;
    case 2: case 4: return 0xD;
    case 3: return 0x13;
    default: return 0;
    }
}
