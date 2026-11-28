typedef struct {
    u8 pad0[0xC];
    u32 colA;       /* 0x0C */
    u32 colB;       /* 0x10 */
    u8 pad14[4];
} ColorEnt; /* 0x18 */

extern s32 D_0055F930[];
extern s32 D_0055F97C[];
extern s32 D_00561678[];
extern char D_005F2058[];   /* "C04_INT_RET.img" */
extern s32 D_006233CC[];
extern ColorEnt D_00833660[4];

s32 func_004BD7E0(s32 a, s32 b);
s32 func_00347AE8(s32 a);
s32 func_003F6A60(s32 a, s32 b, s32 c, s32 d);
void func_003F6DF8(s32 h, char *name, s32 a, s32 b, s32 c, s32 d);

void func_001B0358(void)
{
    s32 *ph = D_006233CC;
    s32 a;
    ColorEnt *e;

    a = func_004BD7E0(0x70, 0x4B);
    *ph = func_003F6A60(a, D_0055F930[0], D_0055F97C[0], func_00347AE8(D_00561678[0]));
    func_003F6DF8(*ph, D_005F2058, 0x1006, 0, 0xFF, 0xFF);
    e = D_00833660;
    do {
        e->colA = 0xFFFFFF;
        e->colB = 0x80FFFFFF;
        e++;
    } while (e < D_00833660 + 4);
}
