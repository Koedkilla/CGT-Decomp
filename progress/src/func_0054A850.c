/* identical to func_0054A570 (matched), with its names changed by decompdecomp */
typedef struct Elem0C {
    u8 data[0xC];
} Elem0C;

typedef struct Pool0C {
    s32 capacity;
    s32 used;
    s32 overflow;
    s32 heap;
    Elem0C *base;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
} Pool0C;

void *func_004BD7E0(s32 size, s32 heap);
void *func_00546998(void *p);
void func_005469D0(Pool0C *o, s32 n, void **out, s32 tag);

void *func_0054A850(Pool0C *o)
{
    void *result = NULL;

    if (o->unk18 == 1) {
        if (o->unk1C == 0) {
            result = func_00546998(func_004BD7E0(0xC, o->heap));
        } else {
            func_005469D0(o, 1, &result, 0x63);
        }
        o->unk20++;
    } else if (o->used < o->capacity && o->unk14 == 0) {
        result = &o->base[o->used++];
    } else {
        if (o->unk1C == 0) {
            result = func_00546998(func_004BD7E0(0xC, o->heap));
        } else {
            func_005469D0(o, 1, &result, 0x63);
        }
        o->overflow++;
    }
    return result;
}
