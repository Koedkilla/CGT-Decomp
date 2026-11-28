typedef struct {
    s32 x0, x4, x8, xC;
    s32 x10;
    s32 x14, x18, x1C;
    s32 x20, x24;
} NgMsg;
typedef struct {
    char pad0[0xFD4];
    s32 xFD4, xFD8, xFDC;
    s32 xFE0;
} NgCtx;

NgMsg *func_00171F18(NgCtx *, s32);

void func_001715D8(NgCtx *c, s32 a, s32 b, s32 d)
{
    NgMsg *e;

    if (c->xFE0 == 0) {
        e = func_00171F18(c, 1);
        if (e == NULL)
            return;
        e->x14 = c->xFD4 = a;
        e->x18 = c->xFD8 = b;
        e->x1C = c->xFDC = d;
        return;
    }
    if (c->xFE0 & 1) {
        e = func_00171F18(c, 2);
        if (e == NULL)
            return;
        e->x14 = c->xFD4 = a;
        e->x18 = c->xFD8 = b;
        e->x1C = c->xFDC = d;
    }
    if (c->xFE0 & 2) {
        e = func_00171F18(c, 3);
        if (e == NULL)
            return;
        e->x14 = c->xFD4 = a;
        e->x18 = c->xFD8 = b;
        e->x1C = c->xFDC = d;
    }
    if (c->xFE0 & 4) {
        e = func_00171F18(c, 4);
        if (e == NULL)
            return;
        e->x14 = c->xFD4 = a;
        e->x18 = c->xFD8 = b;
        e->x1C = c->xFDC = d;
    }
}
