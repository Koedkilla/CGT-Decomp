typedef struct Sub50 {
    u8 pad0[0x30];
    long unk30;
    u8 pad38[0x18];
} Sub50;

typedef struct Widget {
    u8 pad0[0xA4];
    s32 unkA4;
    u8 padA8[0x4EC - 0xA8];
    s32 unk4EC;
    u8 pad4F0[0x5A0 - 0x4F0];
    s32 unk5A0;
    s32 unk5A4;
    u8 pad5A8[0x5D4 - 0x5A8];
    s32 unk5D4;
    u8 pad5D8[0x8E0 - 0x5D8];
    Sub50 unk8E0[2];
    s32 unk980;
    s32 unk984;
    long unk988;
    s32 unk990;
    s32 unk994;
    s32 unk998;
    s32 unk99C;
    s32 unk9A0;
    s32 unk9A4;
    s32 unk9A8;
    u8 unk9AC[4];
    void *unk9B0;
} Widget;

extern u8 func_003313A0[];
typedef void (*WidgetFn)(Widget *);

void func_0016F588(Widget *o);
void func_0016F648(Widget *o);
void func_00193AE0(Sub50 *p);
void func_00171548(void *p, Widget *o, s32 *args);

void func_0016F3B0(Widget *o) {
    s32 args[3];

    func_0016F588(o);
    func_0016F648(o);
    if (o->unkA4 != 0) {
        if (o->unk994 != 0) {
            o->unk994--;
            if (o->unk990 != 0) {
                o->unk8E0[o->unk4EC].unk30 = o->unk988;
            }
        } else {
            o->unk990 = 0;
        }
        if (o->unk980 != 0) {
            func_00193AE0(&o->unk8E0[o->unk4EC]);
        }
        (*(WidgetFn *)(func_003313A0 + 0x45C))(o);
    }
    if (o->unk9B0 != 0) {
        args[0] = 4;
        args[1] = o->unk5A0 + o->unk5D4 + o->unk998;
        args[2] = o->unk5A4 + o->unk5D4 + o->unk99C;
        func_00171548(o->unk9B0, o, args);
    }
}
