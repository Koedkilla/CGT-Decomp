typedef struct Payload12 {
    s32 value;
    u16 mode;
    u16 pad;
    s32 zero;
} Payload12;

typedef struct Obj1064 {
    u8 pad0[0xC];
    s32 valueC;
    u8 pad10[0x14];
    u16 mode24;
    u16 pad26;
    s32 state28;
    u8 pad2C[4];
    void (*callback30)(void *);
    u8 pad34[0x1030];
    u8 *sub1064;
} Obj1064;

typedef struct Interface {
    u8 pad0[0xC];
    void (*notify)(s32, Payload12 *);
} Interface;

extern Interface *D_00551AC8[];
extern s32 D_008336C0[4];
s32 func_001B3DA0(u8 *);

s32 func_001B3A38(Obj1064 *this) {
    u8 *p = this->sub1064;
    if (p != 0) {
        if (p + 0x10 != 0) {
            return func_001B3DA0(p + 0x10);
        }
    }
    return 0;
}

void func_001B30F8(s32 unused, Obj1064 *this) {
    if (this != 0) {
        if (D_00551AC8[0] != 0) {
            Payload12 payload;
            payload.value = this->valueC;
            payload.mode = this->mode24;
            payload.zero = 0;
            D_00551AC8[0]->notify(0x71, &payload);
        }
        this->state28 = 4;
        if (this->callback30 != 0) {
            this->callback30(this);
        }
        this->state28 = 6;
    }
}

void func_001B3068(s32 unused, Obj1064 *this, s32 selector) {
    if (this != 0) {
        if (D_00551AC8[0] != 0) {
            Payload12 payload;
            payload.value = this->valueC;
            payload.mode = this->mode24;
            if (selector == 1) {
                payload.zero = 2;
            } else {
                payload.zero = 1;
            }
            D_00551AC8[0]->notify(0x71, &payload);
        }
        this->state28 = 5;
        if (this->callback30 != 0) {
            this->callback30(this);
        }
        this->state28 = 6;
    }
}

void func_001B3008(void) {
    s32 i = 3;
    s32 *p = &D_008336C0[0];
    p += i;
    do {
        *p = 0;
        p--;
        i--;
    } while (i >= 0);
}
