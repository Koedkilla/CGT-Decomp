typedef struct {
    s32 x0;
    s32 y0;
    s32 x1;
    s32 y1;
} Rect166;

typedef struct {
    u8 pad0[0x310];
    s32 unk310;
} Dev166;

typedef struct {
    u8 pad0[0x14];
    Dev166 *unk14;
    u8 pad18[0x178];
    s32 unk190[0x59];
    s32 unk2F4;
} Gfx166;

typedef struct {
    u8 pad0[0x2C];
    s32 unk2C;
} Ent158BC0;

extern Gfx166 *D_0055F930[];
extern char D_0055F900[];
extern s32 D_0057A6E4[];
extern u8 D_00661390[];
extern u8 D_00627950[];
extern s32 D_005520AC[];
extern s32 D_0055F97C[];
extern s32 D_0055208C[];
extern s32 D_00552088[];
extern u8 D_00552000[];
extern s32 D_0055F9B0[];

s32 func_004BD510(s32);
void func_004BD548(s32, s32);
void func_003E2090(void *);
void func_003E20A0(void *, s32);
void func_003E8CE8(Gfx166 *, s32);
void func_003E64D8(Gfx166 *, s32);
void func_004D5560(s32);
void func_003E6A70(Gfx166 *, s32, s32);
Ent158BC0 *func_00158BC0(void *);
s32 func_00320F50(s32, s32);
s32 func_00320F40(s32);
s32 func_004C5E28(s32, s32);
s32 func_001417E0(void);
void func_003ED8D8(Dev166 *, s32, s32);
void func_003E62B8(Gfx166 *);
void func_003EF940(Dev166 *, s32);
void func_003DFE20(s32);
void func_003FFCD8(s32, u32);
void func_003FFCF8(s32, s32);
void func_003FFD38(s32, s32);
void func_003E6468(Gfx166 *, u32);
void func_0032F5A0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_00401778(s32, s32, Rect166 *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_00167458(f32);
s32 func_00167620(void);
void func_003E62D8(Gfx166 *);
void func_003E74D8(Gfx166 *, s32);
void func_00367848(s32);

#define GFX2 (*(Gfx166 **)(D_0055F900 + 0x30))

static inline s32 ScreenHeight(void) {
    return D_0055F930[0]->unk2F4 == 0 ? 512 : 448;
}

static inline void GfxSetState(Gfx166 *g, s32 idx, s32 val) {
    if (g->unk190[idx] != val) {
        g->unk190[idx] = val;
        func_003ED8D8(g->unk14, idx, val);
    }
}

void func_00166C78(void) {
    Rect166 r0;
    Rect166 r1;
    u8 pad[0x1E0];
    s32 saved;
    s32 text;
    s32 text2;
    s32 n;
    Ent158BC0 *e;

    saved = func_004BD510(D_0057A6E4[0]);
    func_003E2090(D_00661390);
    text = 0;
    func_003E8CE8(D_0055F930[0], 1);
    func_003E64D8(D_0055F930[0], 0);
    func_004D5560(0);
    func_003E6A70(D_0055F930[0], 1, 0);
    e = func_00158BC0(D_00627950);
    if (e != NULL) {
        text = func_00320F50(D_005520AC[0], e->unk2C);
    }
    if (text != 0) {
        if (func_004C5E28(func_00320F40(D_005520AC[0]), text) != 0) {
            r0.y1 = ScreenHeight() * 1.0f;
            r0.x0 = 0;
            r0.x1 = 640;
            r0.y0 = ScreenHeight() * 0.088f;
        }
    }
    text2 = func_001417E0();
    n = 2;
    do {
        GfxSetState(D_0055F930[0], 0xF, 0);
        GfxSetState(D_0055F930[0], 0, 0);
        {
            Gfx166 *g = D_0055F930[0];
            GfxSetState(g, 0xB, 0);
            GfxSetState(g, 5, 0);
        }
        func_003E62B8(GFX2);
        func_003EF940(GFX2->unk14, D_0055F97C[0]);
        func_003DFE20(GFX2->unk14->unk310);
        GfxSetState(GFX2, 0xE, 1);
        func_003FFCD8(D_0055208C[0], 0x80E5E5E5);
        if (D_00552000[0] == 1) {
            r0.x0 = 0;
            r0.x1 = 0x242;
            r0.y0 = ScreenHeight() * 0.45f;
            r0.y1 = ScreenHeight() * 1.0f;
            r1.x0 = 0x41;
            r1.x1 = 0x242;
            r1.y0 = (ScreenHeight() >> 1) + 0x4E;
            r1.y1 = ScreenHeight() * 1.0f;
        } else if (D_00552000[0] == 2) {
            r0.x0 = 0x40;
            r0.x1 = 0x240;
            r0.y0 = 0x3A;
            r0.y1 = ScreenHeight() * 1.0f;
            r1.x0 = 0x64;
            r1.x1 = 0x21C;
            r1.y0 = 0x8C;
            r1.y1 = ScreenHeight() - 0x9B;
        }
        func_003E6468(D_0055F930[0], 0x7EFFFF01);
        func_003FFCD8(D_00552088[0], 0x80E5E5E5);
        func_003FFCF8(D_00552088[0], 0xFF);
        func_003FFD38(D_00552088[0], 0xFF);
        func_003FFCD8(D_0055208C[0], 0x80E5E5E5);
        func_003FFCF8(D_0055208C[0], 0xFF);
        func_003FFD38(D_0055208C[0], 0xFF);
        if (D_00552000[0] == 1) {
            func_0032F5A0(D_0055F9B0[0], 0, (ScreenHeight() >> 1) - 0x30, 640, 0x60, 0, 0x18, 0x48, 0xFF, 1, 0);
            func_0032F5A0(D_0055F9B0[0], 0, (ScreenHeight() >> 1) - 0x32, 640, 2, 0xC0, 0xC0, 0xC0, 0xFF, 1, 0);
            func_0032F5A0(D_0055F9B0[0], 0, (ScreenHeight() >> 1) + 0x30, 640, 2, 0xC0, 0xC0, 0xC0, 0xFF, 1, 0);
            func_00401778(D_0055208C[0], text, &r0, 0x12, 0, 0, 0, 0, 0, -1, 0, 0xFFFF, 0, 0);
            func_00401778(D_00552088[0], text2, &r1, 0x11, 0, 0, 0, 0, 0, -1, 0, 0xFFFF, 0, 0);
        } else if (D_00552000[0] == 2) {
            func_0032F5A0(D_0055F9B0[0], 0, 0x3C, 640, 0x1E, 0, 0x18, 0x48, 0xFF, 1, 0);
            func_0032F5A0(D_0055F9B0[0], 0, 0x3C, 640, 2, 0xC0, 0xC0, 0xC0, 0xFF, 1, 0);
            func_0032F5A0(D_0055F9B0[0], 0, 0x5A, 640, 2, 0xC0, 0xC0, 0xC0, 0xFF, 1, 0);
            func_0032F5A0(D_0055F9B0[0], 0, ScreenHeight() - 0x69, 640, 0x1E, 0, 0x18, 0x48, 0xFF, 1, 0);
            func_0032F5A0(D_0055F9B0[0], 0, ScreenHeight() - 0x69, 640, 2, 0xC0, 0xC0, 0xC0, 0xFF, 1, 0);
            func_0032F5A0(D_0055F9B0[0], 0, ScreenHeight() - 0x4B, 640, 2, 0xC0, 0xC0, 0xC0, 0xFF, 1, 0);
            func_00401778(D_0055208C[0], text, &r0, 0x14, 0, 0, 0, 0, 0, -1, 0, 0xFFFF, 0, 0);
            func_00401778(D_00552088[0], text2, &r1, 0xB, 0, 0, 0, 0, 0, -1, 0, 0xFFFF, 0, 0);
        }
        n--;
        func_00167458(0.0f);
        func_003E20A0(D_00661390, func_00167620());
        func_003E62D8(GFX2);
        func_003E74D8(GFX2, 1);
    } while (n != 0);
    func_003E8CE8(D_0055F930[0], 0);
    func_004D5560(0);
    func_00367848(1);
    func_004BD548(D_0057A6E4[0], saved);
}
