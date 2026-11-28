typedef struct {
    u8 pad0[0x230];
    s32 unk230;                         /* 0x0230 */
    s32 unk234;                         /* 0x0234 */
    u8 unk238[0x42C0 - 0x238];          /* 0x0238 */
    void *unk42C0;                      /* 0x42C0 */
    void *unk42C4;                      /* 0x42C4 */
    u8 pad42C8[0x42F4 - 0x42C8];
    void *unk42F4;                      /* 0x42F4 */
    s32 state;                          /* 0x42F8 */
    u8 pad42FC[0x50C4 - 0x42FC];
    s32 unk50C4;                        /* 0x50C4 */
    unsigned long unk50C8_0 : 1;        /* 0x50C8: flag bits, read and written 64 bits at a time */
    unsigned long unk50C8_1 : 1;
    unsigned long unk50C8_2 : 1;
    u8 unk50C9;                         /* 0x50C9 */
} Obj_00370F58;

/* read with lui in the ROM: an incomplete array keeps that addressing whatever the small-data threshold is */
extern u8 D_005623E8[];

void func_003715D8(Obj_00370F58 *);
void func_00371608(Obj_00370F58 *);
void *func_004C7374(void *, s32, u32);          /* memset */
void *func_004BD7E0(u32, s32);                  /* operator new(size, tag) */
void *func_0036BCA8(void *);                    /* constructor */
void *func_00372C80(void *);                    /* constructor */
void func_0054C9A8(void *);
void func_0036DD30(void *, void *, void *);
void func_00370D58(void);

/* an inline setter in the original: the value is loaded before the address */
static inline void Set_005623E8(s32 value) {
    D_005623E8[0] = value;
}

s32 func_00370F58(Obj_00370F58 *this) {
    void *p;

    this->state = 1;
    this->unk50C9 = 0;
    func_003715D8(this);
    func_00371608(this);
    this->unk230 = 0;
    this->unk234 = 0;
    func_004C7374(this, 0, 0x230);
    this->unk42C0 = func_0036BCA8(func_004BD7E0(0x138, 0x84));
    this->unk42C4 = func_00372C80(func_004BD7E0(0x20DC, 0x84));
    p = func_004BD7E0(8, 0x84);
    func_0054C9A8(p);
    this->unk42F4 = p;
    if (this->unk42C0 == NULL || this->unk42C4 == NULL)
        return 0x80003000;
    func_0036DD30(this->unk238, (char *)func_00370D58 + 0x18, this);
    this->unk50C4 = 1;
    Set_005623E8(0xFF);
    this->unk50C8_2 = 0;
    return 0;
}
