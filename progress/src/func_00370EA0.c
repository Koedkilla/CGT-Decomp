typedef struct {
    u8 data[0xAC];
} Elem_AC;

/* a message handler and the argument it was registered with (see func_00370D70) */
typedef struct {
    void *func;
    void *arg;
} Handler;

typedef struct {
    u8 pad0[0x230];
    s32 unk230;                         /* 0x0230 */
    s32 unk234;                         /* 0x0234 */
    u8 unk238[0x42C0 - 0x238];          /* 0x0238 */
    void *unk42C0;                      /* 0x42C0 */
    void *unk42C4;                      /* 0x42C4 */
    Handler unk42C8[5];                 /* 0x42C8: handlers of message types 0x26..0x2A */
    Handler *unk42F0;                   /* 0x42F0: handlers of message types 0..0x25, allocated here */
    void *unk42F4;                      /* 0x42F4 */
    s32 state;                          /* 0x42F8 */
    u8 pad42FC[0x4300 - 0x42FC];
    Elem_AC unk4300[20];                /* 0x4300: each element's constructor clears it */
    u8 pad5070[0x50C0 - 0x5070];
    s32 unk50C0;                        /* 0x50C0 */
    s32 unk50C4;                        /* 0x50C4 */
    unsigned long unk50C8_0 : 1;        /* 0x50C8 */
    unsigned long unk50C8_1 : 1;
    unsigned long unk50C8_2 : 1;
    u8 unk50C9;                         /* 0x50C9 */
} Obj_00370F58;

void func_0054C978(void *);                     /* constructor of the part at offset 0 */
void func_0036DA20(void *);                     /* constructor of the member at 0x238 */
void *func_004C7374(void *, s32, u32);          /* memset */
void *func_004BD800(u32, s32);                  /* operator new[](size, tag) */
s32 func_00370F58(Obj_00370F58 *);              /* Init */

/* the object's constructor */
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
        this->unk42F0[j].func = NULL;
    }
    this->unk42F4 = NULL;
    func_00370F58(this);
    return this;
}
