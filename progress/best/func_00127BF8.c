/* machine draft (m2c), tried by autopilot */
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

M2C_UNK func_00127D48();                            /* extern */
M2C_UNK func_00127ED0(u32);                         /* extern */
M2C_UNK func_00128510(void *);                      /* extern */
M2C_UNK func_00128610();                            /* extern */
M2C_UNK func_00128658();                            /* extern */
M2C_UNK func_00128768(u32);                         /* extern */
M2C_UNK func_001287E8(u32);                         /* extern */
M2C_UNK func_00128868(u32);                         /* extern */
M2C_UNK func_001288E8(u32);                         /* extern */

s32 func_00127BF8(s32 arg1, void *arg2) {
    u32 temp_5;

    if (arg1 != 0x15) {
        if (arg1 < 0x16) {
            switch (arg1) {                         /* switch 1; irregular */
            case 5:                                 /* switch 1 */
                func_00128610();
                goto block_25;
            case 4:                                 /* switch 1 */
                temp_5 = M2C_FIELD(arg2, u32 *, 0x10);
                if (temp_5 != 0x7281C0F6) {
                    if (temp_5 <= 0x7281C0F6U) {
                        switch (temp_5) {           /* switch 3; irregular */
                        case 0x2448D5F6:            /* switch 3 */
                            func_00127ED0(temp_5);
                            goto block_25;
                        case 0x5C40214B:            /* switch 3 */
                            func_00128768(temp_5);
                            goto block_25;
                        default:                    /* switch 3 */
                            return 0;
                        }
                    } else {
                        switch (temp_5) {           /* switch 4; irregular */
                        case 0x846586AC:            /* switch 4 */
                            func_00128868(temp_5);
                            goto block_25;
                        case 0xAF45C791:            /* switch 4 */
                            func_001288E8(temp_5);
                            goto block_25;
                        default:                    /* switch 4 */
                            return 0;
                        }
                    }
                } else {
                    func_001287E8(temp_5);
                    goto block_25;
                }
                break;
            default:                                /* switch 1 */
                return 0;
            }
        } else {
            switch (arg1) {                         /* switch 2; irregular */
            case 0x1D:                              /* switch 2 */
                func_00127D48();
                goto block_25;
            case 0x1F8:                             /* switch 2 */
                func_00128658();
                goto block_25;
            default:                                /* switch 2 */
                return 0;
            }
        }
    } else {
        func_00128510(arg2);
block_25:
        return 1;
    }
}
