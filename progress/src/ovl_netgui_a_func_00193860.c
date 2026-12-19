
typedef struct { s32 count; void *entries[0x400]; } FnTable;
extern FnTable D_00337688;
s32 ovl_netgui_a_func_00193860(void *fn) {
    if (D_00337688.count >= 0x400) return -1;
    D_00337688.entries[D_00337688.count++] = fn;
    return 0x400 - D_00337688.count;
}

typedef struct { s32 type; s32 unk4; u8 *unk8; } NgEvent;
extern u8 D_F5A248[];
extern u8 func_0032FDB0[];
void func_0012AB70(s32, void *, s32);
void ovl_netgui_a_func_0019CDB0(void *, void *);
void func_00145230(void);
void func_00145560(void);
void func_00145630(s32 arg0, s32 arg1, NgEvent *ev) {
    switch (ev->type) {
    case 0x12:
        ev->unk4 = 0;
        func_0012AB70(arg0, D_F5A248, 0x258);
        ovl_netgui_a_func_0019CDB0(func_0032FDB0 + 0x10, D_F5A248);
        func_00145230();
        break;
    case 0x13: {
        u8 ch = *ev->unk8;
        if ((u32)(ch - 0x20) < 0x5F) return;
        if (ch != 9) {
            ev->unk4 = 0;
            return;
        }
        func_00145560();
        return;
    }
    }
}

extern s32 func_00325060;
extern s32 func_0013C418(s32);
extern void func_0013E370(s32,s32);
extern void func_001350C8(s32,s32,s32,s32,s32,s32);
extern void func_0015DA40(void *);
extern s32 func_0019CC64(void *, void *);
extern void func_0019ACD8(void *, void *, s32);
void func_00145450(void) {
    u8 buf[0x100];
    u8 *data = func_0032FDB0 + 0x10;
    func_0019ACD8(data, buf, 0x100);
    if (func_0019CC64(data, buf) != 0) {
        func_001350C8(2, 0x1F4, 0xFA, func_0013C418(0x80), 0,
                     *(s32 *)((u8 *)&func_00325060 + 0x24));
        return;
    }
    func_0015DA40(data);
    if (*(s32 *)(data + 0x1304) == 2) {
        func_0013E370(1, 9);
    } else {
        func_0013E370(1, 0xA);
    }
}

extern u8 func_0032DE18[];
extern void func_001388F8(void *,s32,s32,void *,s32);
extern s32 func_00138918(void *);
extern void func_0012BBF8(void);
extern void func_001372E8(s32);
extern void func_001372F0(void *,s32);
extern void func_00145230(void);
extern void func_00145500(void);
extern void func_001452C8(void);
void func_00145370(s32 arg0) {
    s32 local[16];
    func_001388F8(&local[0], 0, 0, (void *)func_00145500, 0);
    *(volatile s32 *)0xF5A6F8 = func_00138918(&local[0]);
    func_001388F8(&local[8], 1, 0, (void *)func_001452C8, 0);
    local[10] = arg0;
    *(s32 *)(func_0032DE18 + 0xD80) = 0x14;
    func_00138918(&local[8]);
    *(s32 *)(func_0032DE18 + 0xD70) = 0;
    func_001372E8(4);
    func_001372F0((void *)0x0032E9B8, 0x67);
    func_00145230();
    func_0012BBF8();
}
