typedef struct {
    s32 x;
    s32 y;
    s32 w;
    s32 h;
} GuiRect;

char *func_0013C418(s32 id);
s32 func_00130920(char *title, s32 a, s32 b, s32 c);
char *ovl_netgui_a_func_0019CDB0(char *dst, char *src);
s32 func_001A7FD8(char *dst, s32 size, char *fmt, ...);
s32 func_0012F8E8(s32 win, GuiRect *rect, char *text);
void func_0013F4D8(void);

extern s32 D_00F57A90;
extern s32 D_00F57A98[];
extern s32 D_00F57AA4;
extern s32 D_0032507C;

void ovl_netgui_a_func_0013EF18(void) {
    GuiRect r;
    char name[16];
    char buf[0x80];
    s32 i;

    D_00F57A90 = func_00130920(func_0013C418(0x13B), 0, 0, 0);
    r.x = 0x78;
    r.w = 0x1A4;
    r.h = 0x16;
    if (D_0032507C != 0) {
        ovl_netgui_a_func_0019CDB0(name, func_0013C418(0xE));
    } else {
        ovl_netgui_a_func_0019CDB0(name, func_0013C418(0xD));
    }
    for (i = 0; i < 3; i++) {
        r.y = 0x2D + i * 0x16;
        func_001A7FD8(buf, 0x80, func_0013C418(i + 0x13C), name);
        D_00F57A98[i] = func_0012F8E8(D_00F57A90, &r, buf);
    }
    D_00F57AA4 = 0;
    func_0013F4D8();
}
