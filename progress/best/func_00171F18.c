typedef struct {
    s16 unk0;
    s16 unk2;
    s32 unk4;
    long unk8;
    s32 unk10;
    u8 pad14[0x14];
} Entry28;

typedef struct {
    Entry28 entries[100];
    u8 padFA0[0x2C];
    s32 head;
    s32 count;
} Queue;

extern s32 D_003318D4[];

Entry28 *func_00171F18(Queue *q, s32 arg1)
{
    Entry28 *e;

    if (q->count >= 100) {
        return NULL;
    }
    e = &q->entries[q->head];
    e->unk8 = D_003318D4[0];
    e->unk10 = 0;
    e->unk0 = arg1;
    q->head = (q->head + 1) % 100;
    q->count++;
    return e;
}
