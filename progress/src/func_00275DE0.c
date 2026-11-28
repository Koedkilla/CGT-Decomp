typedef struct {
    char unk0[0x84];
    s32 unk84;
} S_00275DE0;

extern s32 D_005520AC;

u16 *func_00320F50(s32);
u16 *func_004C5448(u16 *, const u16 *);
void func_003D7740(s32, u16 *, s32);

/* copies the localized wide string D_005520AC into a local buffer and hands it to the widget at +0x84 */
void func_00275DE0(S_00275DE0 *arg0) {
    u16 buf[0x100];

    func_004C5448(buf, func_00320F50(D_005520AC));
    func_003D7740(arg0->unk84, buf, 0);
}
