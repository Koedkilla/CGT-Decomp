typedef struct Obj16B380 { u8 pad0[0xAC]; s32 unkAC; s32 unkB0; s32 unkB4; } Obj16B380;
extern char func_003313A0[];
s32 func_0016AFC8(char *a, char *b);
void func_0016F030(char *a, Obj16B380 *b);
void func_0016B380(Obj16B380 *arg0, char *arg1)
{
    char *s;
    if (arg1 != NULL) {
        s = *(char **)(func_003313A0 + 0x248);
        arg0->unkAC = 1;
        arg0->unkB0 = 0;
        if (func_0016AFC8(arg1, s) == 0) {
            arg0->unkB4 = 1;
        } else {
            arg0->unkB4 = 0;
            func_0016F030(arg1, arg0);
        }
    }
}
