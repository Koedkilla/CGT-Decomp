s32 D_006236BC;
s32 D_006236C0;
u8 *D_006236C4;
s32 D_006236C8;
s32 D_006236CC;
s32 D_00623900;
extern u8 D_00380000[];
extern u8 D_00380080[];
extern s32 D_0037FF00[2];

s32 func_001058E8(void);
void func_0011CB40(void *a, void *b);
s32 func_001251C8(s32 id, s32 arg1);
void func_00105D78(s32 arg0);

void func_00100030(void)
{
    D_006236C8 = 0;
    D_006236CC = 0;
    D_00623900 = 0;
    D_006236BC = func_001058E8();
    D_006236C4 = D_00380080;
    D_006236C0 = 0;
    func_0011CB40(D_00380000, D_00380080);
    D_0037FF00[0] = func_001251C8(D_006236BC, 0);
    func_00105D78(0);
}
