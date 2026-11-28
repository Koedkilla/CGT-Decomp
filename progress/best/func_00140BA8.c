typedef struct {
    char unk0[0x30];
    char unk30[0x10];
} S_003250A0;

extern s32 D_0032E44C;
extern s32 D_00325084;
extern S_003250A0 D_003250A0;
extern s32 D_00F5978C;
extern s32 D_00F57B00[];
extern s32 D_00F57B10[];

void func_0012B890(s32, char *);
void func_0015B8D0(void);

/* really 0x140BA8-0x140C30: "func_00140C08" is this function's tail */
void func_00140BA8(s32 arg0, long arg1) {
    s32 idx = arg1;

    if (D_0032E44C != 1) {
        S_003250A0 *p = &D_003250A0;

        D_00325084 = D_00F57B10[idx];
        func_0012B890(D_00F57B00[idx], p->unk30);
        D_00F5978C = idx;
        func_0015B8D0();
    }
}
