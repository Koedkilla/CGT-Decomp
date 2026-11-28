typedef unsigned int u128 __attribute__((mode(TI)));

typedef struct {
    u8 pad0[0x18];
    s32 count; /* 0x18 */
} Info3AD;

typedef struct {
    u128 v;           /* 0x00 */
    u8 pad10[0xB0];
} Elem3AD;            /* 0xC0 */

typedef struct Obj3AD {
    u8 pad0[0x110];
    Info3AD *info;    /* 0x110 */
    u8 pad114[0x18];
    s32 flags;        /* 0x12C */
    u8 pad130[0xC];
    s32 type;         /* 0x13C */
    u8 pad140[0xC00];
    Elem3AD elems[1]; /* 0xD40 */
} Obj3AD;

typedef struct {
    u8 pad0[0x10];
    u128 vecs[1];     /* 0x10 */
} MgrVec;

extern u8 D_00653390[];
extern s32 D_00562C48[];

s32 func_003AD310(Obj3AD *);
void func_003AD3A0(Obj3AD *);
void func_003AD488(Obj3AD *);
void func_003AD668(Obj3AD *);
void func_003AD6D8(Obj3AD *);

void func_003AD2B8(Obj3AD *o) {
    MgrVec *m = (MgrVec *)D_00653390;
    u128 *dst;
    s32 i;

    i = 0;
    if (i < o->info->count) {
        dst = m->vecs;
        do {
            *dst++ = o->elems[i++].v;
        } while (i < o->info->count);
    }
}

void func_003AD210(Obj3AD *o) {
    s32 i;
    s32 n;

    n = D_00562C48[o->type];
    func_003AD2B8(o);
    for (i = 0; i < n; i++) {
        if (!(o->flags & 4)) {
            func_003AD488(o);
        }
        func_003AD3A0(o);
        func_003AD668(o);
        func_003AD6D8(o);
        if (func_003AD310(o) != 0) {
            break;
        }
    }
}
