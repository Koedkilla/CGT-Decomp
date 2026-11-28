typedef struct {
    u8 type;
    u8 data;
} KeyEvent;

typedef struct {
    s32 unk0;
    s32 wr;
    KeyEvent ev[0x200];
} KeyQueue;

extern KeyQueue D_F7EE18;
extern s32 D_F7EE10;
extern s32 func_0033AFA8[];
extern char D_F7F600[];

void func_001A5610(s32);
void func_001AF2A0(s32);
void func_001B1028(char *);

s32 ovl_netgui_a_func_001A6540(u32 c) {
    s32 i;

    if (c >= 0x80 || func_0033AFA8[0x92] == 0) {
        return -1;
    }
    i = D_F7EE18.wr & 0x1FF;
    D_F7EE18.wr = i + 1;
    D_F7EE18.ev[i].type = 1;
    D_F7EE18.ev[i].data = c;
    func_001A5610(D_F7EE10);
    return c;
}

s32 func_001A5DB8(s32 cmd, s32 arg)
{
    if (cmd == 1) {
        func_001AF2A0(arg);
    }
    return 0;
}

s32 ovl_netgui_a_func_001A6E08(s32 c)
{
    while (*(volatile u32 *)0x1000F130 & 0x8000) {
    }
    *(volatile u8 *)0x1000F180 = c;
    return c;
}

void func_001A6E40(s32 c)
{
    s32 i;

    if (func_0033AFA8[0x93] >= 0x7E) {
        func_0033AFA8[0x93] = 0;
        D_F7F600[0x7F] = 0;
        func_001B1028(D_F7F600);
    }
    i = func_0033AFA8[0x93];
    if (c == '\n') {
        func_0033AFA8[0x93] = 0;
        D_F7F600[i] = c;
        D_F7F600[i + 1] = 0;
        func_001B1028(D_F7F600);
        return;
    }
    func_0033AFA8[0x93] = i + 1;
    D_F7F600[i] = c;
}
