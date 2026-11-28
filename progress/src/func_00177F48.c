typedef struct NgEdit {
    u8 pad0[0x98];
    s32 unk98;
    u8 pad9C[0xB8C - 0x9C];
    s32 unkB8C;
    u8 padB90[0xB94 - 0xB90];
    s32 unkB94;
    u8 padB98[0xD0C - 0xB98];
    s32 unkD0C;
    s32 unkD10;
} NgEdit;

void func_0017ABF0(NgEdit *);
void func_0017AE98(NgEdit *);
void func_0017B388(NgEdit *);
s32 func_0017B558(NgEdit *, s32, s32);
void func_0017B718(NgEdit *);
void func_0017B808(NgEdit *);
void func_0017B850(NgEdit *);

s32 func_00177F48(NgEdit *w) {
    if (w == NULL) {
        return 0;
    }
    if (w->unkD10 == 0) {
        if (w->unkD0C > 0) {
            func_0017B388(w);
            func_0017ABF0(w);
            func_0017B808(w);
        } else {
            if (w->unkB8C <= 0) {
                return 0;
            }
            func_0017B558(w, 0, 1);
            func_0017ABF0(w);
            func_0017B718(w);
            func_0017AE98(w);
            w->unk98 = 2;
            return 0;
        }
    } else {
        if (w->unkB94 < w->unkB8C) {
            func_0017B850(w);
        }
        if (w->unkB8C <= 0) {
            return 0;
        }
        w->unkD0C += func_0017B558(w, 1, 1);
        func_0017B718(w);
    }
    func_0017AE98(w);
    w->unk98 = 2;
    return 1;
}
