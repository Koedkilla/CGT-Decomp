typedef struct Elem28 {
    u8 data[0x28];
} Elem28;

typedef struct Pool54 {
    s32 capacity;
    s32 used;
    s32 overflow;
    s32 heap;
    Elem28 *base;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
} Pool54;

void *func_004BD7E0(s32 size, s32 heap);
void *func_003598D0(void *p);
void func_00548078(Pool54 *o, s32 n, void **out, s32 tag);

void *func_0054B700(Pool54 *o)
{
    void *result = NULL;

    if (o->unk18 == 1) {
        if (o->unk1C == 0) {
            result = func_003598D0(func_004BD7E0(0x28, o->heap));
        } else {
            func_00548078(o, 1, &result, 0x63);
        }
        o->unk20++;
    } else if (o->used < o->capacity && o->unk14 == 0) {
        result = &o->base[o->used++];
    } else {
        if (o->unk1C == 0) {
            result = func_003598D0(func_004BD7E0(0x28, o->heap));
        } else {
            func_00548078(o, 1, &result, 0x63);
        }
        o->overflow++;
    }
    return result;
}
