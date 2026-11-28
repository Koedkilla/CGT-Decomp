typedef struct { s16 delta; s16 index; void *pfn; } VtblEntry;

typedef struct {
    u8 pad0[0x214];
    VtblEntry *vtbl;
} Game5627C8;

extern Game5627C8 *D_005627C8;

#define GVCALL(n, type) ((type)D_005627C8->vtbl[n].pfn)((u8 *)D_005627C8 + D_005627C8->vtbl[n].delta

typedef struct {
    u8 pad0[0x40];
    u8 unk40[0x3F];
    u8 unk7F;
    u8 pad80[0xC8 - 0x80];
    s32 unkC8;
    s32 unkCC;
    s32 unkD0;
} Obj244468;

void func_003D2CD8(void *, s32, s32);
void *func_004C7374(void *, s32, u32);

typedef struct { s32 data[0xAC / 4]; } Info2443B8;

s32 func_002443B8(void *self, s32 arg1) {
    Info2443B8 info;
    s32 ret;

    func_004C7374(&info, 0, sizeof(info));
    func_004C7374(&info, 0, sizeof(info));
    if (((u32)GVCALL(44, s32 (*)(void *, void *, s32)), &info, arg1) >> 31) == 1) {
        return 0;
    }
    ret = 1;
    if (GVCALL(50, s32 (*)(void *, void *)), &info) == 0) {
        ret = 0;
    }
    return ret;
}

void func_002444E0(Obj244468 *arg0) {
    u8 r = GVCALL(51, s32 (*)(void *)));
    arg0->unk7F = r;
    if (r != 0) {
        func_003D2CD8(arg0, 0, 0);
        GVCALL(53, void (*)(void *, s32)), 0);
    }
}
