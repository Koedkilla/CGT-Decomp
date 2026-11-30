typedef struct NgCmd {
    s32 type;
} NgCmd;

typedef struct NgPanel {
    u8 pad0[0xC8];
    s32 unkC8;          /* 0xC8 */
    u8 padCC[0x584 - 0xCC];
    s32 unk584;         /* 0x584 */
} NgPanel;

void *func_0016CE98(NgPanel *);
void func_0016EFD0(void *, s32);
void func_00171548(s32 dst, NgPanel *src, NgCmd *cmd);

void func_0016D678(NgPanel *s) {
    NgCmd cmd;

    func_0016EFD0(func_0016CE98(s), s->unkC8);
    s->unkC8 = 0;
    cmd.type = 0x11;
    func_00171548(s->unk584, s, &cmd);
}
