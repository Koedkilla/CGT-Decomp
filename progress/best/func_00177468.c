/* Net GUI overlay (segment ovl_netgui_a): window with a timed open/close transition. */
typedef struct Tag {
    s32 tag;
    long val;
} Tag;

typedef struct NgWin177 {
    u8 pad0[0x58];
    u8 unk58[0x4D0 - 0x58];
    s32 unk4D0;
    u8 pad4D4[0x5A0 - 0x4D4];
    s32 unk5A0;         /* current rect: x, y, (5A8), w, h */
    s32 unk5A4;
    s32 unk5A8;
    s32 unk5AC;
    s32 unk5B0;
    u8 pad5B4[0x5C0 - 0x5B4];
    u8 unk5C0[0x5DC - 0x5C0];
    s32 unk5DC;
    u8 pad5E0[0x880 - 0x5E0];
    s32 unk880;
    s32 unk884;
    s32 unk888;
    s32 unk88C;
    void *unk890;
    void *unk894;
    s32 unk898;
    s32 unk89C;         /* transition running */
    s32 unk8A0;
    s32 unk8A4;
    u8 unk8A8[0x930 - 0x8A8];
    s32 unk930;
    s32 unk934;
    u8 pad938[0x940 - 0x938];
    s32 unk940;
    s32 unk944;         /* wanted state */
    s32 unk948;         /* saved rect */
    s32 unk94C;
    s32 unk950;
    s32 unk954;
    s32 unk958;         /* rect in use */
    s32 unk95C;
    s32 unk960;
    s32 unk964;
    s32 unk968;
    s32 unk96C;
    s32 unk970;
    s32 unk974;
    s32 unk978;
    s32 unk97C;
    s32 unk980;         /* start rect */
    s32 unk984;
    s32 unk988;
    s32 unk98C;
} NgWin177;

void func_00190AF0(void *);
void *func_00187CB8(s32, void *, Tag *, s32);
void *func_00174278(s32, void *, Tag *, s32);
void func_0016C918(void *, s32, void *, long);
void func_001779C8(void);

void func_00177468(NgWin177 *w) {
    Tag tags[64];
    s32 n;

    w->unk4D0 = 0;
    w->unk934 = 0;
    w->unk8A4 = 0;
    w->unk944 = 0;
    w->unk940 = 0;
    w->unk898 = 1;
    w->unk8A0 = 1;
    w->unk89C = 1;
    w->unk948 = w->unk5A0;
    w->unk94C = w->unk5A4;
    w->unk950 = w->unk5AC;
    w->unk954 = w->unk5B0;
    w->unk958 = w->unk980;
    w->unk95C = w->unk984;
    w->unk960 = w->unk988;
    w->unk964 = w->unk98C;
    w->unk5A0 = w->unk958;
    w->unk5A4 = w->unk95C;
    w->unk5AC = w->unk960;
    w->unk5B0 = w->unk964;
    func_00190AF0(w->unk8A8);

    n = 0;
    tags[n].tag = 0x1A; tags[n].val = w->unk5DC; n++;
    tags[n].tag = 0x15; tags[n].val = 0; n++;
    tags[n].tag = 0x1A; tags[n].val = w->unk5DC; n++;
    tags[n].tag = 0x12; tags[n].val = (u32)w->unk5C0; n++;
    tags[n].tag = 0x3C; tags[n].val = w->unk880; n++;
    tags[n].tag = 0x3E; tags[n].val = w->unk884; n++;
    tags[n].tag = 0x40; tags[n].val = w->unk888; n++;
    tags[n].tag = 0x42; tags[n].val = w->unk88C; n++;
    tags[n].tag = 0x43; tags[n].val = w->unk96C; n++;
    tags[n].tag = 0x44; tags[n].val = w->unk970; n++;
    tags[n].tag = 0x45; tags[n].val = w->unk974; n++;
    tags[n].tag = 0x46; tags[n].val = w->unk978; n++;
    tags[n].tag = 0x48; tags[n].val = w->unk930; n++;
    tags[n].tag = 0x52; tags[n].val = w->unk97C; n++;
    w->unk890 = func_00187CB8(0, w->unk58, tags, n);

    n = 0;
    tags[n].tag = 0xC6; tags[n].val = (long)w->unk58; n++;
    tags[n].tag = 0xD4; tags[n].val = 1; n++;
    tags[n].tag = 0xCD; tags[n].val = 0; n++;
    w->unk894 = func_00174278(0, w->unk58, tags, n);
    func_0016C918(w, 0xC2, func_001779C8, 0);
}
