/* C++: an unsigned bit-field compared with a constant keeps its COMPONENT_REF only in C++, which is
 * what makes the masked 64-bit compares (C extracts with dsrl32 and merges 1/2 into a range test).
 * The file is built -Os -G0 (range check #909): there `extern Obj *D_0063E1D0;` is enough. */
struct Sub {
    u8 pad[0xC8];
    u32 unkC8;
    u32 flags : 30;
    u32 state : 2;
} __attribute__((aligned(8)));

class Obj {
public:
    u8 pad[0xC0];
    Sub *unkC0;
    u8 padC4[0xC];
    u8 unkD0;

    void func_00344B58(Sub *arg1);
};

extern Obj *D_0063E1D0[];
extern s32 func_00341780(Obj *);

void Obj::func_00344B58(Sub *arg1) {
    if (unkC0 != NULL) {
        Obj *m = D_0063E1D0[0];
        Sub *t = m->unkC0;
        if (t != NULL) {
            if (t->state != 1 && t->state != 2 && !(t->flags & 4)) {
                func_00341780(m);
            }
        }
    }
    unkC0 = arg1;
}
