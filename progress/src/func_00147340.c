typedef struct {
    s32 x;
    s32 y;
    s32 w;
    s32 h;
} NgRect;

extern s32 D_0032EBFC;
extern s32 D_0032EC04;
extern s32 D_0032EC0C;
extern s32 D_00F5BA80;
extern s32 D_00F5BA88[2];
extern s32 D_00F5BA90;
extern s32 D_00F5BA94;
extern s32 D_00F5BA98;

char *func_0013C418(s32);
s32 func_00130920(char *, s32, s32 *, s32 *);
s32 func_0012F8E8(s32, NgRect *, char *);
void func_00148B20(void);

void func_00147340(void) {
    NgRect r;
    s32 i;

    D_0032EC0C = 0;
    D_00F5BA80 = func_00130920(func_0013C418(0xB5), 3, &D_00F5BA90, &D_00F5BA94);
    r.x = 0x78;
    r.w = 0x1A4;
    r.h = 0x16;
    for (i = 0; i < 2; i++) {
        r.y = i * 0x16 + 0x2D;
        D_00F5BA88[i] = func_0012F8E8(D_00F5BA80, &r, func_0013C418(i + 0xB6));
    }
    D_00F5BA98 = 0;
    D_0032EBFC = -1;
    D_0032EC04 = 0;
    func_00148B20();
}
