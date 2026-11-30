typedef struct NgCmd {
    s32 type;
} NgCmd;

typedef struct NgPanel NgPanel;

typedef struct NgPanelVt {
    u8 pad0[0xE0];
    void (*unkE0)(NgPanel *);   /* 0xE0 */
} NgPanelVt;

struct NgPanel {
    u8 pad0[0x4C];
    NgPanelVt *vt;      /* 0x4C */
    u8 pad50[0x98 - 0x50];
    s32 state;          /* 0x98 */
    s32 unk9C;          /* 0x9C */
    s32 unkA0;          /* 0xA0 */
    u8 padA4[0xC8 - 0xA4];
    s32 unkC8;          /* 0xC8 */
    u8 padCC[0x4EC - 0xCC];
    s32 unk4EC;         /* 0x4EC */
    u8 pad4F0[0x574 - 0x4F0];
    s32 unk574;         /* 0x574 */
    u8 pad578[0x580 - 0x578];
    s32 unk580;         /* 0x580 */
    s32 unk584;         /* 0x584 */
};

typedef struct NgMsg {
    u8 pad0[0x14];
    s32 x14;            /* 0x14 */
} NgMsg;

NgMsg *func_00171F18(void *c, s32 type);
void *func_0016CE98(NgPanel *);
void func_0016EFD0(void *, s32);
void func_00171548(s32 dst, NgPanel *src, NgCmd *cmd);

void ovl_netgui_a_func_00171AB0(void *c, s32 a) {
    NgMsg *m = func_00171F18(c, 0x11);
    if (m != NULL) {
        m->x14 = a;
    }
}

void func_0016D570(NgPanel *s) {
    NgCmd cmd;

    if (s->state != 0 && s->vt->unkE0 != NULL) {
        s->vt->unkE0(s);
    }
    if (s->unk574 != 0) {
        cmd.type = 3;
        func_00171548(s->unk574, s, &cmd);
    }
    s->unk4EC ^= 1;
    s->unkA0 = s->unk9C;
}

void func_0016D648(NgPanel *s) {
    NgCmd cmd;

    cmd.type = 0x10;
    func_00171548(s->unk580, s, &cmd);
}

void func_0016D678(NgPanel *s) {
    NgCmd cmd;

    func_0016EFD0(func_0016CE98(s), s->unkC8);
    s->unkC8 = 0;
    cmd.type = 0x11;
    func_00171548(s->unk584, s, &cmd);
}
