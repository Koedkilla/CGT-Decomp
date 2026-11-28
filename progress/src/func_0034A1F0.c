typedef struct Elem {
    u8 data[0x20];
} Elem;

typedef struct Obj {
    /* 0x00 */ u8 pad0[0x7C];
    /* 0x7C */ s32 count;
    /* 0x80 */ Elem *arrays[2];
    /* 0x88 */ s32 unk88;
    /* 0x8C */ void *unk8C;
} Obj;

extern s32 D_005616C0;

void *func_00422438(void *p);

void *func_0034A1F0(Obj *this) {
    void *ret;

    if (D_005616C0 == 0) {
        ret = this->unk8C;
    } else {
        ret = func_00422438(this->unk8C);
    }
    return ret;
}
