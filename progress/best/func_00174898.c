typedef struct NgLabel {
    u8 pad0[0x5A0];
    s32 unk5A0;
    s32 unk5A4;
    s32 unk5A8;
    s32 unk5AC;
    s32 unk5B0;
    u8 pad5B4[0x5D4 - 0x5B4];
    s32 unk5D4;
    u8 pad5D8[0x8D4 - 0x5D8];
    s32 unk8D4;
    u8 pad8D8[0x910 - 0x8D8];
    s32 unk910;
    s32 unk914;
    s32 unk918;
    s32 unk91C;
    s32 unk920;
    u8 *unk924;
    s32 unk928;
    s32 unk92C;
    s32 unk930;
    u8 pad934[0x97C - 0x934];
    s32 unk97C;
    u8 pad980[0x98C - 0x980];
    s32 unk98C;
    s32 unk990;
    s32 unk994;
    s32 unk998;
    s32 unk99C;
    s32 unk9A0;
    s32 unk9A4;
    s32 unk9A8;
    s32 unk9AC;
    s32 unk9B0;
    s32 unk9B4;
    f32 unk9B8;
    u8 pad9BC[0x9D0 - 0x9BC];
    s32 unk9D0;
} NgLabel;

void func_00172AC0(s32 font, u8 *text, f32 *bb, f32 scale);
s32 func_00174CA8(NgLabel *w, s32 ch);
extern void (*D_00332DA4)(NgLabel *, s32, s32);

void func_00174898(NgLabel *self) {
    f32 bb[4];
    s32 fit;
    s32 ox;
    s32 oy;
    s32 avail;
    s32 total;
    s32 n;
    s32 extra;
    s32 ch;
    s32 tx;
    s32 ty;
    u8 *p;
    u8 c;

    if (self->unk924 == NULL)
        return;
    switch (self->unk9B4) {
    case 0:
        fit = 0;
        break;
    case 1:
        fit = 1;
        break;
    }
    func_00172AC0(self->unk9AC, self->unk924, bb, self->unk9B8);
    ox = bb[2];
    oy = bb[0];
    self->unk910 = bb[3] - bb[2];
    self->unk914 = bb[1] - bb[0];
    if (fit && self->unk9D0) {
        avail = self->unk5AC - self->unk8D4 * 2 - self->unk99C * 2 - self->unk98C - self->unk990;
        if (avail < self->unk910) {
            total = 0;
            p = self->unk924;
            n = 0;
            avail -= self->unk930;
            if (*p != 0) {
                do {
                    c = *p++;
                    ch = 0;
                    extra = 0;
                    if ((s8)c >= 0) {
                        ch = c;
                        n++;
                    } else {
                        if (c < 0xE0) {
                            ch = c & 0x1F;
                            n += 2;
                            extra = 1;
                        } else if (c < 0xF0) {
                            ch = c & 0xF;
                            n += 3;
                            extra = 2;
                        } else if (c < 0xF8) {
                            ch = c & 7;
                            n += 4;
                            extra = 3;
                        }
                        do {
                            c = *p++;
                            ch = (ch << 6) | (c & 0x3F);
                        } while (--extra);
                    }
                    total += func_00174CA8(self, ch);
                } while (total <= avail && *p != 0);
            }
            self->unk92C = n;
            self->unk97C = 1;
        } else {
            self->unk97C = 0;
        }
    } else {
        self->unk97C = 0;
    }
    if (self->unk97C == 0)
        self->unk92C = 0x7FFFFFFF;
    switch (self->unk9B4) {
    case 0:
        self->unk918 = self->unk5A0 + self->unk5D4 + self->unk8D4 + self->unk99C + self->unk98C - ox;
        self->unk91C = self->unk5A4 + self->unk5D4 + self->unk8D4 + self->unk9A0 + self->unk994 + oy;
        D_00332DA4(self, self->unk910 + (self->unk8D4 + self->unk99C) * 2 + self->unk98C + self->unk990,
                   self->unk914 + (self->unk8D4 + self->unk9A0) * 2 + self->unk994 + self->unk998);
        break;
    case 1:
        switch (self->unk9A4) {
        case 1:
            if (self->unk97C == 0)
                tx = self->unk5A0 + self->unk5D4 + ((self->unk5AC - self->unk910) >> 1);
            else
                tx = self->unk5A0 + self->unk5D4 + self->unk8D4 + self->unk99C + self->unk98C;
            break;
        case 2:
            if (self->unk97C == 0) {
                tx = self->unk5A0 + self->unk5D4 + self->unk5AC - self->unk8D4 - self->unk99C - self->unk990 - self->unk910;
                break;
            }
        default:
            tx = self->unk5A0 + self->unk5D4 + self->unk8D4 + self->unk99C + self->unk98C;
            break;
        }
        self->unk918 = tx - ox;
        switch (self->unk9A8) {
        case 3:
            ty = self->unk5A4 + self->unk5D4 + self->unk8D4 + self->unk9A0;
            break;
        case 4:
            ty = self->unk5A4 + self->unk5D4 + self->unk5B0 - self->unk8D4 - self->unk9A0 - self->unk914;
            break;
        default:
            ty = self->unk5A4 + self->unk5D4 + ((self->unk5B0 - self->unk914) >> 1);
            break;
        }
        self->unk91C = ty + oy;
        break;
    }
}
