
void func_001A8090(void *);
void func_001A5600(s32);
void ovl_netgui_a_func_001A5620(s32);
void func_001A55F0(s32);
void func_001A60C0(s32);
void func_0011A2B0(s32);
extern char func_00374E90[];
s32 D_00623948;
s32 D_0062394C;
s32 D_00623798;

void func_00103B28(void) {
    func_001A8090(func_00374E90 + 0x60);
    func_001A5600(D_00623948);
    ovl_netgui_a_func_001A5620(D_0062394C);
    func_001A55F0(D_0062394C);
    func_001A55F0(D_00623948);
    func_001A60C0(2);
    func_0011A2B0(0);
    func_001A55F0(D_00623798);
}

void func_00100960(void);
void func_0013C4D8(s32 *);
extern s32 D_F2AC00;
s32 D_006237AC;
s32 D_006237B0;

void func_00104B08(void) {
    s32 *p = (s32 *)((char *)&D_F2AC00 - 0x5400);
    *p = 0x808;
    D_006237B0 = 0;
    func_0013C4D8(p);
    D_006237B0 = 1;
    func_001A55F0(D_006237AC);
    func_00100960();
}

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Color;

void func_001028C8(s32 arg0, Color *out) {
    switch (arg0) {
    case 1:
        out->w = 255.0f;
        out->x = 240.0f;
        out->y = 255.0f;
        out->z = 255.0f;
        return;
    case 2:
        out->x = 0.0f;
        out->w = 255.0f;
        out->y = 0.0f;
        out->z = 0.0f;
        return;
    case 3:
        out->w = 255.0f;
        out->z = 240.0f;
        out->x = 255.0f;
        out->y = 255.0f;
        return;
    default:
        out->w = 255.0f;
        out->x = 255.0f;
        out->y = 255.0f;
        out->z = 255.0f;
        return;
    }
}

extern char D_00983150[];
void *func_00102790(s32 arg0) {
    return (void *)(D_00983150 + (arg0 << 12));
}
