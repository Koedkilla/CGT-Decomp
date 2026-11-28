extern s32 D_00330700;
extern s32 D_0033072C;
s32 func_0015FF00(void);
void func_0012BBF8(void);

s32 func_00156360(void)
{
    if (func_0015FF00() != 0) {
        return 0;
    }
    switch (D_00330700) {
    case 0:
    case 1:
    case 2:
        break;
    case 3:
        func_0012BBF8();
        break;
    }
    D_0033072C = -1;
    return 0;
}
