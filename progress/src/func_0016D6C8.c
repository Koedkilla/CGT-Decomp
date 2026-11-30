typedef struct NgSess {
    u8 pad0[0x98];
    s32 unk98;          /* 0x98 */
    u8 pad9C[0x618 - 0x9C];
    s32 unk618;         /* 0x618 */
} NgSess;

void func_0016D6C8(NgSess *s, s32 v) {
    s->unk618 = v;
    s->unk98 = 2;
}
