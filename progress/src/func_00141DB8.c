extern s32 D_00F597C0[];
extern s32 D_00F597C8[];
extern s32 D_0032E484;
extern s32 D_00325084;
extern char D_003250A0[];
extern s32 D_00F59808;
void func_0012B890(s32, char *);
void func_0015B8D0(void);

void func_00141DB8(s32 arg0, long arg1)
{
    s32 i = (s32)arg1;
    char *s;

    if (D_0032E484 != 1) {
        s = D_003250A0;
        D_00325084 = D_00F597C8[i];
        func_0012B890(D_00F597C0[i], s + 0x30);
        D_00F59808 = i;
        func_0015B8D0();
    }
}
