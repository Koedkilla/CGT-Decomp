/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_00251D28(s32, s32 *);                  /* extern */
M2C_UNK func_0026AA28(void *, M2C_UNK);             /* extern */
extern s32 D_005560B8;
extern s32 D_00556484;
extern void *D_0055F98C;

void func_0026F7E8(void *arg0) {
    void *temp_2;

    M2C_FIELD(M2C_FIELD(arg0, void **, 0xFC), s32 *, 0x98) = (s32) M2C_FIELD(arg0, s32 *, 0x100);
    M2C_FIELD(arg0, s32 *, 0x114) = 3;
    temp_2 = M2C_FIELD(arg0, void **, 0x108);
    M2C_FIELD(temp_2, f32 *, 0x80) = (f32) (M2C_FIELD(temp_2, f32 *, 0x84) + M2C_FIELD(temp_2, f32 *, 0x2C));
    func_00251D28(D_005560B8, &D_005560B8);
    M2C_FIELD(arg0, s32 *, 0x110) = (s32) M2C_FIELD(D_0055F98C, s32 *, 0x14);
    if (D_00556484 == 1) {
        func_0026AA28(arg0, 0);
        return;
    }
    func_0026AA28(arg0, 1);
}
