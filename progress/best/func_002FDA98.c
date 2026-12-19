/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

M2C_UNK func_00358850(s32);                         /* extern */
M2C_UNK func_003E6F90(void *, M2C_UNK);             /* extern */
M2C_UNK func_003EA670(void *, M2C_UNK);             /* extern */
M2C_UNK func_003ED8D8(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_003EE220(s32, M2C_UNK, u32);           /* extern */
M2C_UNK func_003EF940(s32, s32);                    /* extern */
M2C_UNK func_00417CD0(s32);                         /* extern */
M2C_UNK func_00418108(s32 *);                       /* extern */
extern u32 D_0055F80C;
extern void *D_0055F930;
extern s32 *D_0055F960;
extern s32 *D_0055F964;
extern s32 D_0055F97C;
extern s32 D_0055FA48;

void func_002FDA98(void *arg0) {
    s32 *temp_4;

    M2C_FIELD(arg0, s32 *, 0xBC) = (s32) (M2C_FIELD(arg0, s32 *, 0xBC) & ~(1 << D_0055FA48));
    func_003EF940(M2C_FIELD(D_0055F930, s32 *, 0x14), D_0055F97C);
    func_003EE220(M2C_FIELD(D_0055F930, s32 *, 0x14), 0x22, D_0055F80C);
    if (M2C_FIELD(D_0055F930, s32 *, 0x1A4) != 1) {
        M2C_FIELD(D_0055F930, s32 *, 0x1A4) = 1;
        func_003ED8D8(M2C_FIELD(D_0055F930, s32 *, 0x14), 5, 1);
    }
    func_003E6F90(D_0055F930, 1);
    temp_4 = M2C_FIELD(arg0, s32 **, 0xB8);
    if (temp_4 != NULL) {
        func_00418108(temp_4);
    }
    if (D_0055F964 != NULL) {
        func_00418108(D_0055F964);
        *D_0055F964 = 1;
    }
    if (D_0055F960 != NULL) {
        func_00418108(D_0055F960);
    }
    func_00418108(M2C_FIELD(arg0, s32 **, 0xB4));
    func_00417CD0(M2C_FIELD(arg0, s32 *, 0xB0));
    func_003EA670(D_0055F930, 0);
    func_00358850(M2C_FIELD(arg0, s32 *, 0x2DC));
}
