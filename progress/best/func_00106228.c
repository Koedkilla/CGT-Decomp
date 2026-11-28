typedef float sceVu0FVECTOR[4] __attribute__((aligned(16)));

typedef struct {
    s32 (*getc)(void *ctx);
    s32 (*ungetc)(void *ctx);
} NgReader;

typedef struct {
    void *unk0;
    void *unk4;
    u16 *unk8;
    s32 unkC;
} __attribute__((aligned(16))) NgTexInfo;

typedef struct {
    u8 pad0[4];
    void *unk4;
    s32 unk8;
    s32 unkC;
    u8 pad10[8];
    s32 unk18;
    u8 pad1C[4];
    f32 unk20;
    f32 unk24;
    f32 unk28;
    u8 pad2C[8];
    s32 unk34;
    s32 unk38;
    u8 pad3C[4];
    s32 unk40;
    u8 pad44[0xCC];
    u8 unk110[0x40];
} NgTextState;

typedef struct {
    NgTextState *ts;
} NgTextGlobal;

NgTextGlobal D_00623800;
#define TS (D_00623800.ts)

extern s32 D_00375460[][3];
const char D_00375570[0] = {};

s32 func_00106F40(void *ctx, NgReader *rd, s32 ch);
void func_00107718(void);
void func_00123378(void *ctx, void *m);
void func_00123390(void *ctx, sceVu0FVECTOR pos);
void func_00123398(void *ctx, sceVu0FVECTOR pos);
void func_001233A8(void *ctx, sceVu0FVECTOR col);
void func_001233B0(void *ctx, sceVu0FVECTOR col);
s32 func_00123190(void *ctx, s32 id, NgTexInfo *info);

static inline s32 hexval(s32 c)
{
    s32 v;

    if ((u32)(c - '0') < 10) {
        v = c - '0';
    } else {
        c |= 0x20;
        v = 0;
        if ((u32)(c - 'a') < 6) {
            v = c - 'a' + 10;
        }
    }
    return v;
}

s32 func_00106228(void *ctx, NgReader *rd)
{
    sceVu0FVECTOR pos;
    s32 ret = -1;
    s32 c;

    while ((c = rd->getc(ctx)) > 0) {
        if (c >= 0x20) {
            if (c != 0xFEFF && c != 0xFFFE && c != 0xFFFF) {
                if (func_00106F40(TS->unk4, rd, c) < 0) {
                    rd->ungetc(TS->unk4);
                    return ret;
                }
                ret = 1;
            }
        } else {
            switch (c) {
            case 10:
                func_00123398(ctx, pos);
                pos[0] = 32.0f;
                pos[1] += 40.0f;
                func_00123390(ctx, pos);
                break;
            case 9: {
                sceVu0FVECTOR tab;
                func_00123398(ctx, tab);
                tab[0] += 32.0f;
                func_00123390(ctx, tab);
                break;
            }
            case 7:
                switch (rd->getc(ctx)) {
                case 'c': {
                    sceVu0FVECTOR col;
                    s32 idx = rd->getc(ctx) - '0';
                    func_001233B0(ctx, col);
                    col[0] = D_00375460[idx][0] * 0.0078125f;
                    col[1] = D_00375460[idx][1] * 0.0078125f;
                    col[2] = D_00375460[idx][2] * 0.0078125f;
                    func_001233A8(ctx, col);
                    break;
                }
                case 'h':
                    c = rd->getc(ctx);
                    if (c == '@') {
                        NgTexInfo info;
                        if (func_00123190(ctx, rd->getc(ctx), &info) == 0) {
                            TS->unk34 = ((s16 *)info.unk8)[6];
                        }
                    } else {
                        TS->unk34 = (c - '0') * 10 + (rd->getc(ctx) - '0');
                    }
                    break;
                case 's': {
                    s32 c1, c2, c3;
                    c1 = rd->getc(ctx);
                    rd->getc(ctx);
                    c2 = rd->getc(ctx);
                    c3 = rd->getc(ctx);
                    TS->unk38 = (c1 - '0') * 100 + (c2 - '0') * 10 + (c3 - '0');
                    TS->unk18 = 1;
                    func_00107718();
                    func_00123378(ctx, TS->unk110);
                    break;
                }
                case 'y': {
                    sceVu0FVECTOR p;
                    s32 sign = rd->getc(ctx);
                    s32 hi = rd->getc(ctx);
                    s32 lo = rd->getc(ctx);
                    func_00123398(ctx, p);
                    if ((TS->unk40 = hexval(hi) * 16 + hexval(lo)) != 0) {
                        TS->unk40 = (sign != '-') ? TS->unk40 : -TS->unk40;
                    }
                    p[1] = TS->unk20 + TS->unk40 * 0.0625f;
                    func_00123390(ctx, p);
                    break;
                }
                case 'a': {
                    sceVu0FVECTOR col;
                    s32 c1 = rd->getc(ctx);
                    s32 c2 = rd->getc(ctx);
                    s32 c3 = rd->getc(ctx);
                    func_001233B0(ctx, col);
                    col[3] = ((c1 - '0') * 100 + (c2 - '0') * 10 + (c3 - '0')) / 255.0f;
                    func_001233A8(ctx, col);
                    break;
                }
                case 'x': {
                    sceVu0FVECTOR p;
                    func_00123398(ctx, p);
                    p[0] += TS->unkC;
                    func_00123390(ctx, p);
                    break;
                }
                case 'i': {
                    s32 c1 = rd->getc(ctx);
                    s32 c2 = rd->getc(ctx);
                    s32 c3 = rd->getc(ctx);
                    if (func_00106F40(ctx, rd, (c1 - '0') * 100 + (c2 - '0') * 10 + (c3 - '0') + 0xD800) < 0) {
                        s32 i;
                        for (i = 4; i != -1; i--) {
                            rd->ungetc(ctx);
                        }
                    }
                    break;
                }
                }
                break;
            }
        }
        if (TS->unk8 != 0) {
            func_00123398(ctx, pos);
            if (TS->unk24 < pos[0]) {
                TS->unk24 = pos[0];
            }
            if (TS->unk28 < pos[0]) {
                TS->unk28 = pos[0];
            }
        }
    }
    return 0;
}
