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
    u8 padA4[0x4EC - 0xA4];
    s32 unk4EC;         /* 0x4EC */
    u8 pad4F0[0x574 - 0x4F0];
    s32 unk574;         /* 0x574 */
};

void func_00171548(s32 dst, NgPanel *src, NgCmd *cmd);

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
