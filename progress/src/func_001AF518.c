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
    u8 pad[0x4D0];
    f32 angle;      /* 0x4D0 */
} FadeOwner;

typedef struct {
    FadeOwner *owner; /* 0x00 */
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
void func_003F9568(s32 ctx, s32 id, s32 x, s32 y, f32 rot, s32 arg5);

void func_001AF518(void)
{
    u32 col;
    f32 rot;
    f32 cx, cy;
    IRect *r;

    col = 0x80FFFFFF;
    rot = -D_00833640.owner->angle;
    if (D_00833640.flags & 0x20000) {
        col = 0x80E4F80E;
    } else if (D_00833640.flags & 0x10000) {
        col = 0x8090FF30;
    }
    r = D_00833640.rect;
    cx = (f32)r->x + (f32)r->w * 0.5f;
    cy = (f32)r->y + (f32)r->h * 0.5f;
    if (D_00553C70[0] == 1) {
        func_003F6B28(D_006233CC[0], 0x80000000, 0);
        func_003F9568(D_006233CC[0], 0xC, (s16)cx + 1, (s16)cy + 1, rot, 0);
    }
    func_003F6B28(D_006233CC[0], col, 0);
    func_003F9568(D_006233CC[0], 0xC, (s16)cx, (s16)cy, rot, 0);
    func_003F6B28(D_006233CC[0], 0x80FFFFFF, 0);
}
