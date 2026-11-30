extern s32 D_00330720;
extern s32 D_00330724;
extern s32 D_00330728;
extern char D_0037C300[];
extern char D_0037C318[];
extern char D_0037C330[];

/* Picks one of three fixed strings (copied inline, NUL included) and its
 * matching word; the strings are the overlay's own literals at D_0037C300.. */
void func_0015FF70(char *dst, s32 *out, s32 type) {
    switch (type) {
    case 1:
        *out = D_00330720;
        __builtin_memcpy(dst, D_0037C300, 0x17);
        break;
    case 2:
        *out = D_00330724;
        __builtin_memcpy(dst, D_0037C318, 0x17);
        break;
    case 3:
        *out = D_00330728;
        __builtin_memcpy(dst, D_0037C330, 0x19);
        break;
    }
}
