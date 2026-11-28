typedef struct Elem54D {
    u8 data[0x120];
} Elem54D;

typedef struct Pool54D {
    s32 unk0;       /* capacity of the preallocated block */
    s32 unk4;       /* elements handed out from the block */
    s32 unk8;       /* heap allocations made after the block ran out */
    s32 unkC;       /* heap id for operator new */
    Elem54D *unk10; /* preallocated elements */
    s32 unk14;
    s32 unk18;      /* 1 = always allocate from the heap */
    s32 unk1C;      /* nonzero = allocate through func_00545408 */
    s32 unk20;      /* heap allocations made in mode 1 */
} Pool54D;

void *func_004BD7E0(s32 size, s32 heap);
void *func_00544BC0(void *);
void func_00545408(Pool54D *, s32, Elem54D **, s32);

/* pool allocator: returns the next 0x120-byte element */
Elem54D *func_0054D5C8(Pool54D *this) {
    Elem54D *result = NULL;
    Elem54D *p;

    if (this->unk18 == 1) {
        if (this->unk1C == 0) {
            p = func_004BD7E0(0x120, this->unkC);
            func_00544BC0(p->data + 0x20);
            result = p;
        } else {
            func_00545408(this, 1, &result, 0x63);
        }
        this->unk20++;
    } else if (this->unk4 < this->unk0 && this->unk14 == 0) {
        result = &this->unk10[this->unk4++];
    } else {
        if (this->unk1C == 0) {
            p = func_004BD7E0(0x120, this->unkC);
            func_00544BC0(p->data + 0x20);
            result = p;
        } else {
            func_00545408(this, 1, &result, 0x63);
        }
        this->unk8++;
    }
    return result;
}
