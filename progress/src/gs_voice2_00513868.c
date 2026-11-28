extern s32 D_00832510[];
extern s32 D_00832514[];
extern s32 D_0083251C[];
extern char D_00620B60[];
extern char D_00620BA8[];

s32 func_00513F10(s32, s32, s32, s32, s32 *);
void func_003543E8(char *, s32, char *);

void gs_voice2_00513868(s32 arg0, s32 arg1)
{
    s32 destSize;

    destSize = D_0083251C[0];
    func_00513F10(D_00832510[0], arg1, D_00832514[0], arg0, &destSize);
    if (destSize != D_0083251C[0]) {
        func_003543E8(D_00620B60, 0x57, D_00620BA8);
    }
}
