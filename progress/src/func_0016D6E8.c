typedef struct NgSess {
    u8 pad0[0x98];
    s32 unk98;          /* 0x98 */
    u8 pad9C[0x504 - 0x9C];
    s32 unk504;         /* 0x504 */
    s32 unk508;         /* 0x508 */
    s32 unk50C;         /* 0x50C */
    s32 unk510;         /* 0x510 */
    u8 pad514[0x518 - 0x514];
    u8 unk518[0x618 - 0x518]; /* 0x518 */
    s32 unk618;         /* 0x618 */
} NgSess;

void func_0016CE78(NgSess *);
void func_00190B10(void *);
s32 func_00190B30(void *);
s32 func_00190BB8(void *, s32, s32);

void func_0016D6E8(NgSess *s, s32 mode) {
    s->unk504 = mode;
    switch (mode) {
    case 1:
        s->unk508 = 0;
        s->unk50C = 0xFF;
        func_00190B10(s->unk518);
        s->unk510 = 0;
        break;
    case 2:
    case 3:
        s->unk50C = 0;
        s->unk508 = 0xFF;
        func_00190B10(s->unk518);
        if (mode == 3) {
            s->unk510 = 1;
        } else {
            s->unk510 = 0;
        }
        break;
    case 0:
    default:
        if (s->unk510 != 0) {
            func_0016CE78(s);
        }
        break;
    }
}

void func_0016D7A8(NgSess *s) {
    if (s->unk504 != 0) {
        if (func_00190B30(s->unk518) != 0) {
            s->unk504 = 0;
        }
        s->unk618 = func_00190BB8(s->unk518, s->unk508, s->unk50C);
        s->unk98 = 2;
    }
}
