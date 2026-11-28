typedef struct {
    u8 pad0[0x234];
    s32 unk234;                         /* 0x0234 */
    u8 unk238[0x1C24 - 0x238];          /* 0x0238 */
    u8 unk1C24[0x42C0 - 0x1C24];        /* 0x1C24 */
    void *unk42C0;                      /* 0x42C0 */
    void *unk42C4;                      /* 0x42C4 */
    u8 pad42C8[0x42F8 - 0x42C8];
    s32 state;                          /* 0x42F8 */
    u8 pad42FC[0x50C9 - 0x42FC];
    u8 flags;                           /* 0x50C9: 0x01, 0x02, 0x04, 0x08, 0x20 used (see func_003711F0) */
} Obj_003710F8;

void func_0036F7D8(void *);
void func_0036F948(void *);
s32 func_00371950(Obj_003710F8 *);
void func_004C4BA0(void *);
s32 func_00373308(void *);
s32 func_0036BDD0(void *);

/* an inline getter in the original: its result is compared with 1, not tested as a mask */
static inline s32 Obj_003710F8_Flag8(Obj_003710F8 *this) {
    return (this->flags >> 3) & 1;
}

s32 func_003710F8(Obj_003710F8 *this) {
    s32 ret;

    if (this->state == 4 || this->state == 5) {
        func_0036F7D8(this->unk238);
        func_0036F948(this->unk238);
    }
    if (this->unk234 == 1 && Obj_003710F8_Flag8(this) == 1) {
        if (!func_00371950(this))
            this->unk234 = 0;
    }
    func_004C4BA0(this->unk1C24);
    ret = 0;
    switch (this->state) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 6:
        break;
    case 4:
        if (this->unk42C4 != NULL) {
            ret = func_00373308(this->unk42C4);
            if (ret < 0)
                return ret;
        }
    case 5:
        if (this->unk42C0 != NULL)
            ret = func_0036BDD0(this->unk42C0);
        break;
    }
    return ret;
}
