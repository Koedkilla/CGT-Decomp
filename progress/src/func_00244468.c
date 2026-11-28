typedef struct { s16 delta; s16 index; void *pfn; } VtblEntry;

typedef struct {
    u8 pad0[0x214];
    VtblEntry *vtbl;
} Game5627C8;

extern Game5627C8 *D_005627C8;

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
s32 func_003C1C00(void *, u32);
void *func_004C7374(void *, s32, u32);

typedef struct { s32 data[0xAC / 4]; } Info2443B8;

s32 func_002443B8(void *self, s32 arg1) {
    Info2443B8 info;
    Game5627C8 *g;
    s32 ret;

    func_004C7374(&info, 0, sizeof(info));
    func_004C7374(&info, 0, sizeof(info));
    g = D_005627C8;
    if (((u32)((s32 (*)(void *, void *, s32))g->vtbl[44].pfn)((u8 *)g + g->vtbl[44].delta, &info, arg1) >> 31) == 1) {
        return 0;
    }
    g = D_005627C8;
    ret = 1;
    if (((s32 (*)(void *, void *))g->vtbl[50].pfn)((u8 *)g + g->vtbl[50].delta, &info) == 0) {
        ret = 0;
    }
    return ret;
}

void func_00244468(Obj244468 *arg0) {
    arg0->unk7F = 0;
    func_003D2CD8(arg0, 0, 0);
    arg0->unkC8 = func_003C1C00(arg0->unk40, 0x76730A4A);
    arg0->unkCC = func_003C1C00(arg0->unk40, 0x6C01BEAF);
    arg0->unkD0 = func_003C1C00(arg0->unk40, 0xA81EA0DF);
}

void func_002444E0(Obj244468 *arg0) {
    Game5627C8 *g = D_005627C8;
    u8 r = ((s32 (*)(void *))g->vtbl[51].pfn)((u8 *)g + g->vtbl[51].delta);
    arg0->unk7F = r;
    if (r != 0) {
        func_003D2CD8(arg0, 0, 0);
        g = D_005627C8;
        ((void (*)(void *, s32))g->vtbl[53].pfn)((u8 *)g + g->vtbl[53].delta, 0);
    }
}

void func_00244258(void *);
void func_00244630(void *);
void func_00244678(void *);
void func_002446E0(void *, s32);

s32 func_002445A8(void *self, s32 msg, s32 arg) {
    switch (msg) {
    case 0x1D:
        func_00244630(self);
        return 1;
    case 0x15:
        func_00244258(self);
        return 1;
    case 5:
        func_00244678(self);
        return 1;
    case 0x16:
        func_002446E0(self, arg);
        return 1;
    }
    return 0;
}
