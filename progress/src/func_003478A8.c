typedef struct {
    s32 unk0;
    s32 id;         /* 0x04 */
    u8 pad8[0x90 - 0x8];
} Elem347;          /* size 0x90 */

typedef struct {
    s32 count;      /* 0x00 */
    s32 unk4;
    s32 unk8;
    Elem347 *arr;   /* 0x0C */
} Table347;

Elem347 *func_003478A8(Table347 *t, s32 id)
{
    s32 i;
    s32 n = t->count;
    for (i = 0; i < n; i++) {
        if (t->arr[i].id == id) {
            return &t->arr[i];
        }
    }
    return NULL;
}

s32 func_003478F0(Table347 *t, s32 id)
{
    s32 i;
    s32 n = t->count;
    for (i = 0; i < n; i++) {
        if (t->arr[i].id == id) {
            return i;
        }
    }
    return -1;
}
