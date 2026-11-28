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

extern char D_006046F8[];   /* "%s" */
extern char D_00604708[];   /* "ENDGARDEN" */

void *func_004BD800(u32 size, s32 arg1);      /* operator new[] */
void func_004BD8B8(void *p);                  /* operator delete[] */
void func_004BD898(void *p);                  /* operator delete */
s32 func_004C6520(void *stream, const char *fmt, ...);   /* fscanf */
s32 func_004C76FC(const char *a, const char *b);         /* strcmp */

/* new Elem[count]: allocation, then the (empty) constructor run over every element */
#define NEW_ELEMS(count) ({ \
    Elem *p_ = func_004BD800((count) << 5, 0x18); \
    s32 i_ = (count) - 1; \
    if (i_ != -1) { \
        do { \
        } while (--i_ != -1); \
    } \
    p_; \
})

void func_0034A0F0(Obj *this, s32 count, s32 idx) {
    this->count = count;
    this->arrays[idx] = NEW_ELEMS(count);
}

/* destructor: in_chrg bit 0 = delete this */
void func_0034A050(Obj *this, s32 in_chrg) {
    u32 i;

    for (i = 0; i < 2; i++) {
        if (this->arrays[i] != NULL) {
            func_004BD8B8(this->arrays[i]);
            this->arrays[i] = NULL;
        }
    }
    if (this->unk8C != NULL) {
        func_004BD8B8(this->unk8C);
        this->unk8C = NULL;
    }
    if (in_chrg & 1) {
        func_004BD898(this);
    }
}

s32 func_00349DC8(void *this, void *stream) {
    char buf[512];

    buf[0] = 0;
    while (func_004C76FC(buf, D_00604708) != 0) {
        func_004C6520(stream, D_006046F8, buf);
    }
    return 1;
}
