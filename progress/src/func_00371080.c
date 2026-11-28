typedef struct {
    u8 data[0xAC];
} Elem_AC;

typedef struct {
    s32 unk0;
    s32 unk4;
} Pair8;

typedef struct {
    u8 pad0[0x230];
    s32 unk230;                         /* 0x0230 */
    s32 unk234;                         /* 0x0234 */
    u8 unk238[0x42C0 - 0x238];          /* 0x0238 */
    void *unk42C0;                      /* 0x42C0 */
    void *unk42C4;                      /* 0x42C4 */
    u8 pad42C8[0x42F0 - 0x42C8];
    Pair8 *unk42F0;                     /* 0x42F0 */
    void *unk42F4;                      /* 0x42F4 */
    s32 state;                          /* 0x42F8 */
    u8 pad42FC[0x4300 - 0x42FC];
    Elem_AC unk4300[20];                /* 0x4300 */
    u8 pad5070[0x50C0 - 0x5070];
    s32 unk50C0;                        /* 0x50C0 */
    s32 unk50C4;                        /* 0x50C4 */
    unsigned long unk50C8_0 : 1;        /* 0x50C8 */
    unsigned long unk50C8_1 : 1;
    unsigned long unk50C8_2 : 1;
    u8 unk50C9;                         /* 0x50C9 */
} Obj_00370F58;

typedef struct {
    u32 unk0_0 : 1;                     /* 0x00 */
    u32 unk0_1 : 1;
    s32 unk4;                           /* 0x04 */
    s32 unk8;                           /* 0x08 */
    u8 padC[0x1C - 0xC];
    u8 unk1C[0x10];                     /* 0x1C */
    u8 unk2C[0x10];                     /* 0x2C */
} Obj_00370C30;

void func_0054C978(void *);
void func_0036DA20(void *);
void *func_004C7374(void *, s32, u32);          /* memset */
void *func_004BD800(u32, s32);                  /* operator new[](size, tag) */
s32 func_00370F58(Obj_00370F58 *);
s32 func_004F6638(void *, s32, void *, s32 *);
s32 func_00345878(void);
void func_0036F2D8(void *);
void func_0036E500(void *);
void func_0036E468(void *);
void func_0036E140(void *);
void func_0036E138(void *);
void func_003725B0(Obj_00370F58 *);
extern s32 D_005623EC[];

Obj_00370F58 *func_00370EA0(Obj_00370F58 *this) {
    Elem_AC *p;
    s32 i;
    u32 j;

    func_0054C978(this);
    func_0036DA20(this->unk238);
    p = this->unk4300;
    i = 19;
    do {
        func_004C7374(p, 0, 0xAC);
        p++;
    } while (--i != -1);
    this->unk50C0 = 0;
    this->unk42C0 = NULL;
    this->unk42C4 = NULL;
    this->unk42F0 = func_004BD800(0x130, 0x84);
    for (j = 0; j < 38; j++) {
        this->unk42F0[j].unk0 = 0;
    }
    this->unk42F4 = NULL;
    func_00370F58(this);
    return this;
}

s32 func_00370CD0(Obj_00370C30 *this) {
    s32 len = 4;

    return func_004F6638(this->unk1C, 0xA, &this->unk8, &len) == 0;
}

void func_00371080(Obj_00370F58 *this) {
    if (this->unk50C4 == 1) {
        D_005623EC[0] = func_00345878();
        func_0036F2D8(this->unk238);
        func_0036E500(this->unk238);
        func_0036E468(this->unk238);
        func_0036E140(this->unk238);
        func_0036E138(this->unk238);
        func_003725B0(this);
    }
}

s32 func_00370C30(Obj_00370C30 *this) {
    s32 len = 4;
    s32 ret;

    this->unk0_1 = 0;
    ret = func_004F6638(this->unk1C, 8, &this->unk4, &len);
    if (ret == 0) {
        this->unk0_1 = 1;
    } else if (ret == -0x1E) {
        if (func_004F6638(this->unk2C, 8, &this->unk4, &len) == 0) {
            this->unk0_1 = 1;
        }
    }
    return this->unk0_1;
}
