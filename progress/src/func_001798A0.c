/* Net GUI overlay (segment ovl_netgui_a): colour panel widget. */
typedef void (*NgApiFn)(void);
extern u8 func_00332C90[];   /* overlay data: the parent class's function table */

typedef struct {
    s32 type;
    s32 unk4;
    long value;
} NgArg;

typedef struct {
    u8 pad0[0x4EC];
    s32 unk4EC;     /* current row */
    u8 pad4F0[0x128];
    s32 unk618;     /* alpha scale, 0..255 */
    u8 pad61C[0x2F8];
    s32 unk914;
    u8 pad918[0x2B8];
    u8 unkBD0[0x110];
    u8 colors[4][4];    /* 0xCE0 */
} NgObj179;

void func_0016C7F8(s32, NgArg *, s32);
void func_00179878(NgObj179 *);
void func_00179950(NgObj179 *);
void func_00179D58(NgObj179 *);

void func_001794D0(void) {
    (*(NgApiFn *)(func_00332C90 + 0x100))();
}

void func_001794F8(NgObj179 *self) {
    (*(NgApiFn *)(func_00332C90 + 0x108))();
    func_00179878(self);
    func_00179950(self);
    func_00179D58(self);
}

void func_001798A0(NgObj179 *self) {
    NgArg args[16];

    args[0].type = 0x39;
    args[0].value = (s32)self->unkBD0;
    func_0016C7F8(self->unk914, args, 1);
}

/* copy the 4 colours into the current row's cells, alpha scaled by unk618 */
void func_001798D8(NgObj179 *self) {
    u8 *dst;
    u8 *src;
    u32 i;

    dst = (u8 *)self + self->unk4EC * 0xF0 + 0x930;
    for (i = 0, src = (u8 *)self; i < 4; i++) {
        dst[0x50] = src[0xCE0];
        dst[0x51] = src[0xCE1];
        dst[0x52] = src[0xCE2];
        dst[0x53] = self->unk618 * src[0xCE3] / 255;
        src += 4;
        dst += 0x20;
    }
}
