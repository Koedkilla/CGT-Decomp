typedef struct {
    s32 x, y, w, h;
} IRect;

typedef struct {
    u8 pad[8];
    f32 angle;      /* 0x08 */
    union {
        u32 rgba;
        u8 c[4];
    } col;          /* 0x0C */
} SpinObj;

typedef struct {
    s32 unk0;
    SpinObj *obj;   /* 0x04 */
    s32 unk8;
    s32 unkC;
    f32 dt;         /* 0x10 */
    IRect *rect;    /* 0x14 */
    u32 color;      /* 0x18 */
    u32 flags;      /* 0x1C */
} SpinState;

extern SpinState D_00833640;
extern s32 D_00553C70[];
extern s32 D_006233CC[];

void func_003F6B28(s32 ctx, u32 color, s32 arg2);
void func_003F9568(s32 ctx, s32 id, s32 x, s32 y, f32 rot, s32 arg5);

void func_001AF6A0(s32 arg0, s32 mode)
{
    u32 col;
    u32 rgb;
    u32 c;
    u32 alpha;
    s32 a;
    s32 cx, cy;
    f32 base, ang;
    IRect *r;

    col = 0x80FFFFFF;
    if (D_00833640.flags & 0x20000) {
        col = 0x80E4F80E;
    } else if (D_00833640.flags & 0x10000) {
        col = 0x8090FF30;
    }
    r = D_00833640.rect;
    rgb = col & 0xFFFFFF;
    cx = r->x + r->w / 2;
    cy = r->y + r->h / 2;
    a = D_00833640.obj->col.c[3];
    if (mode == 0 && a == 0) {
        return;
    }
    if (mode == 1 && a < 0x80) {
        a += (s32)(D_00833640.dt * 300.0f);
        if (a > 0x80) {
            a = 0x80;
        }
    } else if (mode == 0) {
        a -= (s32)(D_00833640.dt * 420.0f);
        if (a < 0) {
            a = 0;
        }
    }
    alpha = a << 24;
    c = rgb | alpha;
    D_00833640.obj->col.rgba = c;
    base = D_00833640.obj->angle;
    if (mode != 0) {
        ang = base - 5.0f;
    } else {
        ang = base + 12.0f;
    }
    if (ang < 0.0f) {
        ang += 360.0f;
    } else if (ang > 360.0f) {
        ang -= 360.0f;
    }
    D_00833640.obj->angle = ang;
    if (D_00553C70[0] == 1) {
        func_003F6B28(D_006233CC[0], alpha, 0);
        func_003F9568(D_006233CC[0], 4, cx + 1, cy + 1, base, 0);
        func_003F9568(D_006233CC[0], 4, cx + 1, cy + 1, base + 90.0f, 0);
        func_003F9568(D_006233CC[0], 4, cx + 1, cy + 1, base + 180.0f, 0);
        func_003F9568(D_006233CC[0], 4, cx + 1, cy + 1, base + 270.0f, 0);
    }
    func_003F6B28(D_006233CC[0], c, 0);
    func_003F9568(D_006233CC[0], 4, cx, cy, base, 0);
    func_003F9568(D_006233CC[0], 4, cx, cy, base + 90.0f, 0);
    func_003F9568(D_006233CC[0], 4, cx, cy, base + 180.0f, 0);
    func_003F9568(D_006233CC[0], 4, cx, cy, base + 270.0f, 0);
    func_003F6B28(D_006233CC[0], col, 0);
}
