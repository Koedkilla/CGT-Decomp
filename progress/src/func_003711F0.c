typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Info_0036F410;

typedef struct {
    long pad0[0x238 / 8];               /* 8-byte alignment: the flag bits at 0x50C8 are read 64 bits at a time */
    u8 unk238[0x42C0 - 0x238];          /* 0x0238 */
    void *unk42C0;                      /* 0x42C0 */
    void *unk42C4;                      /* 0x42C4 */
    u8 pad42C8[0x42F8 - 0x42C8];
    s32 state;                          /* 0x42F8 */
    u8 pad42FC[4];
    u8 unk4300[0xD70];                  /* 0x4300 */
    u8 pad5070[0x50C8 - 0x5070];
    u32 unk50C8_0 : 2;                  /* 0x50C8 */
    u32 unk50C8_2 : 1;
    u8 flags;                           /* 0x50C9 */
    s32 unk50CC;                        /* 0x50CC */
} Obj_003711F0;

/* read with lui in the ROM: an incomplete array keeps that addressing whatever the small-data threshold is */
extern u8 D_005623E8[];
extern u8 D_006465E8[];

void *func_004C7374(void *, s32, u32);          /* memset */
s32 func_0036F4F0(void *, s32);
void func_0036DD40(void *);
void func_0036DD70(void *);
void func_0036F468(void *, s32);
void func_0036E770(void *);
void func_003751F0(void *, s32);
void func_0036BD20(void *, Obj_003711F0 *);
void func_00372CC0(void *, Obj_003711F0 *, void *, s32);
void func_003728C8(Obj_003711F0 *, s32);
void func_0036CA48(void *, void *);
void func_00372598(Obj_003711F0 *);
void func_0036F410(void *, Info_0036F410 *);

s32 func_003711F0(Obj_003711F0 *this, s32 mode, s32 arg2) {
    Info_0036F410 info;
    s32 ret;

    func_004C7374(this->unk4300, 0, 0xD70);
    this->flags &= ~0x20;
    switch (mode) {
    case 0:
        ret = func_0036F4F0(this->unk238, arg2);
        func_0036DD40(this->unk238);
        func_0036DD70(this->unk238);
        return ret < 0 ? ret : 1;
    case 1:
        this->flags |= 0xA;
        this->flags &= ~4;
        if (!(this->flags & 1)) {
            if (func_0036F4F0(this->unk238, arg2) < 0)
                return 0x80003000;
            this->state = 3;
            this->flags |= 1;
        }
        func_0036F468(this->unk238, 0);
        func_0036E770(this->unk238);
        func_003751F0(D_006465E8, 0x80);
        func_0036BD20(this->unk42C0, this);
        func_0036DD40(this->unk238);
        func_0036DD70(this->unk238);
        func_00372CC0(this->unk42C4, this, this->unk42C0, this->unk50C8_2 == 1 ? this->unk50CC : 1);
        D_005623E8[0] = 0;
        func_003728C8(this, 1);
        func_0036CA48(this->unk42C0, this->unk42C4);
        if (arg2 != 0)
            func_00372598(this);
        this->state = 4;
        info.unk0 = 1;
        info.unk4 = 0;
        info.unk8 = 0;
        func_0036F410(this->unk238, &info);
        break;
    case 2:
        this->flags |= 4;
        this->flags &= ~0xA;
        if (!(this->flags & 1)) {
            if (func_0036F4F0(this->unk238, arg2) < 0)
                return 0x80003000;
            this->state = 3;
            this->flags |= 1;
        }
        func_0036F468(this->unk238, 1);
        func_0036E770(this->unk238);
        func_0036BD20(this->unk42C0, this);
        func_0036DD70(this->unk238);
        this->state = 5;
        info.unk0 = 2;
        info.unk4 = 0;
        info.unk8 = 0;
        func_0036F410(this->unk238, &info);
        break;
    default:
        return -1;
    }
    return 0;
}
