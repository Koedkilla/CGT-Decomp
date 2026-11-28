/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

s32 func_002F8448(s32, s32);                        /* extern */
M2C_UNK func_003153D0(s32, s32);                    /* extern */
M2C_UNK func_004BD898(void *);                      /* extern */
M2C_UNK func_004C5FB8(M2C_UNK *);                   /* extern */
extern void *D_0055F908;
extern s32 D_0055F980;
extern M2C_UNK D_00601A98;

void func_00311BB0(void) {
    s32 temp_2;
    void *temp_16;

    if (D_0055F908 != NULL) {
        do {
            temp_2 = func_002F8448(D_0055F980, M2C_FIELD(D_0055F908, s32 *, 4));
            func_003153D0(M2C_FIELD(D_0055F908, s32 *, 0), temp_2);
            if (temp_2 == 0) {
                func_004C5FB8(&D_00601A98);
            }
            temp_16 = M2C_FIELD(D_0055F908, void **, 8);
            if (D_0055F908 != NULL) {
                func_004BD898(D_0055F908);
                D_0055F908 = NULL;
            }
            D_0055F908 = temp_16;
        } while (temp_16 != NULL);
    }
}
