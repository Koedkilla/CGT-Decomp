typedef struct {
    u8 pad0[0x20];
    s16 x;
    s16 y;
    u8 pad24[0xC];
} NgVtx;

typedef struct {
    u8 pad0[0x90];
    NgVtx v[4];
    u8 pad150[0x20];
} NgPrim;

typedef struct {
    u8 pad0[0x290];
    NgPrim prim[2];
    s32 unk570;
    u8 pad574[0x14];
    s32 unk588;
    s32 unk58C;
    s32 unk590;
    s32 unk594;
} NgPkt;

typedef struct {
    u8 pad0[0x4DC];
    s32 unk4DC;
    s32 unk4E0;
    u8 pad4E4[0x8];
    s32 unk4EC;
    u8 pad4F0[0xB0];
    s32 unk5A0;
    s32 unk5A4;
    u8 pad5A8[4];
    s32 unk5AC;
    s32 unk5B0;
    u8 pad5B4[0x20];
    s32 unk5D4;
    u8 pad5D8[0x338];
    NgPkt pkt;
} NgObj;

void func_0017E9F0(NgObj *self);

/* Net GUI overlay: fit the image quad (4 vertices of the current buffer) into
 * the widget's box, keeping the aspect ratio, in one of four orientations. */
void func_0017E7A8(NgObj *self) {
    NgPkt *p = &self->pkt;
    NgVtx *v;
    s32 hw, hh, h2, x, y, cx, cy, ix, iy, aspect, s, r, m, dx, dy, mode;

    v = p->prim[self->unk4EC].v;
    x = self->unk5A0 + self->unk5D4;
    y = self->unk5A4 + self->unk5D4;
    hw = self->unk5AC >> 1;
    hh = self->unk5B0 >> 1;
    cx = x + hw;
    cy = y + hh;
    cx += self->unk4DC;
    cy += self->unk4E0;
    h2 = hh << 1;
    if (h2 > 0) {
        aspect = hw * 2000 / h2;
        ix = cx + p->unk58C;
        iy = cy + p->unk590;
        mode = p->unk594;
        switch (mode) {
        case 0:
        case 2:
            m = p->unk588 * 16;
            s = p->unk570;
            if (s >= aspect) {
                dx = hw - m;
                dy = dx * 1000 / s;
            } else {
                dy = hh - m;
                dx = dy * s / 1000;
            }
            break;
        case 1:
        default:
            s = p->unk570;
            r = 1000000 / s;
            m = p->unk588 * 16;
            if (r >= aspect) {
                dx = hw - m;
                dy = dx * 1000 / r;
            } else {
                dy = hh - m;
                dx = dy * r / 1000;
            }
            break;
        }
        switch (mode) {
        case 0:
            v[0].x = ix - dx;
            v[0].y = iy - dy;
            v[1].x = ix - dx;
            v[1].y = iy + dy;
            v[2].x = ix + dx;
            v[2].y = iy - dy;
            v[3].x = ix + dx;
            v[3].y = iy + dy;
            break;
        case 1:
            v[2].x = ix - dx;
            v[2].y = iy - dy;
            v[0].x = ix - dx;
            v[0].y = iy + dy;
            v[3].x = ix + dx;
            v[3].y = iy - dy;
            v[1].x = ix + dx;
            v[1].y = iy + dy;
            break;
        case 2:
            v[3].x = ix - dx;
            v[3].y = iy - dy;
            v[2].x = ix - dx;
            v[2].y = iy + dy;
            v[1].x = ix + dx;
            v[1].y = iy - dy;
            v[0].x = ix + dx;
            v[0].y = iy + dy;
            break;
        default:
            v[1].x = ix - dx;
            v[1].y = iy - dy;
            v[3].x = ix - dx;
            v[3].y = iy + dy;
            v[0].x = ix + dx;
            v[0].y = iy - dy;
            v[2].x = ix + dx;
            v[2].y = iy + dy;
            break;
        }
    } else {
        v[0].x = cx;
        v[0].y = cy;
        v[1].x = cx;
        v[1].y = cy;
        v[2].x = cx;
        v[2].y = cy;
        v[3].x = cx;
        v[3].y = cy;
    }
    func_0017E9F0(self);
}
