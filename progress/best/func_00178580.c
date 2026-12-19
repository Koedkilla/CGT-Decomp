extern s32 D_00552388[4];
void func_00178580(void) {
    s32 *p = D_00552388;
    s32 value = -1;
    s32 i = 3;
    p += 3;
    do {
        *p = value;
        i--;
        p--;
    } while (i >= 0);
}

typedef struct NetMgr { u8 pad0[0xB8]; s32 unkB8; } NetMgr;
extern s32 D_005627C8[3];
s32 func_00371E20(s32, s32);
void func_00178608(s32 arg0) {
    func_00371E20(((NetMgr **)D_005627C8)[0]->unkB8, arg0 & 0xFF);
}
