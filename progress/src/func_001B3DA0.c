typedef int s128 __attribute__((mode(TI)));

typedef struct Sub10 Sub10;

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

s32 func_001B3BC8(Sub10 *sub);
void func_001B3270(Sub10 *sub, Obj1064 *owner);
void func_001B3B70(void *obj);

static inline Sub10 *Obj1064_GetSub(Obj1064 *this) {
    return this->unk1064 != NULL ? (Sub10 *)(this->unk1064 + 0x10) : NULL;
}

s32 func_001B39B0(Obj1064 *this) {
    Sub10 *sub = Obj1064_GetSub(this);

    if (sub != NULL) {
        return func_001B3BC8(sub);
    }
    return 0;
}

void func_001B3978(Obj1064 *this) {
    Sub10 *sub = Obj1064_GetSub(this);

    if (sub != NULL) {
        func_001B3270(sub, this);
    }
}

void *func_001B3AD0(void *this) {
    s32 i;

    for (i = 16; i != -1; i--) {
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
