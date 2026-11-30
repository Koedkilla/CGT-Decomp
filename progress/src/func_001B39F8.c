/* identical to func_001B39B0 (matched), with its names changed by decompdecomp */
typedef int s128 __attribute__((mode(TI)));

typedef struct Obj1064 {
    u8 pad0[0x1064];
    u8 *unk1064;
} Obj1064;

typedef struct Obj278 {
    u8 pad0[0x10];
    s128 unk10;
    u8 pad20[0x254];
    s32 unk274;
    s32 unk278;
} Obj278;

s32 func_001B3CD0(u8 *sub);
void func_001B3270(u8 *sub, Obj1064 *owner);
void func_001B3B70(void *obj);

s32 func_001B39F8(Obj1064 *this) {
    u8 *p = this->unk1064;

    if (p != NULL) {
        if (p + 0x10 != NULL) {
            return func_001B3CD0(p + 0x10);
        }
    }
    return 0;
}

void func_001B3978(Obj1064 *this) {
    u8 *p = this->unk1064;

    if (p != NULL) {
        if (p + 0x10 != NULL) {
            func_001B3270(p + 0x10, this);
        }
    }
}

void *func_001B3AD0(void *this) {
    s32 i = 17;

    while (--i != -1) {
    }
    func_001B3B70(this);
    return this;
}

s32 func_001B3DA0(Obj278 *this, s128 *out) {
    if (this->unk274 == 0) {
        return 0;
    }
    if (this->unk278 != 0) {
        *out = this->unk10;
        return 1;
    }
    return 0;
}
