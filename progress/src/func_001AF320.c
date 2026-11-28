typedef struct {
    s32 x, y, w, h;
} IRect;

typedef struct {
    u8 pad[0x10];
    union {
        u32 rgba;
        u8 c[4];
    } col;
} FadeObj;

typedef struct {
    s32 unk0;
    FadeObj *obj;   /* 0x04 */
    s32 unk8;
    s32 unkC;
    f32 dt;         /* 0x10 */
    IRect *rect;    /* 0x14 */
    u32 color;      /* 0x18 */
    u32 flags;      /* 0x1C */
} FadeState;

extern FadeState D_00833640;
extern s32 D_00553C70[];
extern s32 D_006233CC[];

void func_003F6B28(s32 ctx, u32 color, s32 arg2);
void func_003F7980(s32 ctx, s32 id, s32 x, s32 y, s32 arg4);

void func_001AF320(void)
{
    s32 mode;
    s32 a;
    u32 rgb;
    u32 col;
    f32 cx, cy;
    IRect *r;

    mode = 0;
    r = D_00833640.rect;
    rgb = D_00833640.color & 0xFFFFFF;
    a = D_00833640.obj->col.c[3];
    cx = (f32)r->x + (f32)r->w * 0.5f;
    cy = (f32)r->y + (f32)r->h * 0.5f;
    if (D_00833640.flags & 0x80) {
        if (D_00833640.flags & 0x80000) {
            if (!(D_00833640.flags & 0x20000)) {
                mode = 1;
            }
        }
    }
    if (mode == 0 && a < 0x80) {
        a += (s32)(D_00833640.dt * 300.0f);
        if (a > 0x80) {
            a = 0x80;
        }
    } else if (mode == 1) {
        a -= (s32)(D_00833640.dt * 420.0f);
        if (a < 0) {
            a = 0;
        }
    }
    col = rgb | (a << 24);
    D_00833640.obj->col.rgba = col;
    if (D_00553C70[0] == 1) {
        func_003F6B28(D_006233CC[0], a << 24, 0);
        func_003F7980(D_006233CC[0], 0xF, (s16)cx + 1, (s16)cy + 1, 0);
    }
    func_003F6B28(D_006233CC[0], col, 0);
    func_003F7980(D_006233CC[0], 0xF, (s16)cx, (s16)cy, 0);
    func_003F6B28(D_006233CC[0], 0x80FFFFFF, 0);
}
