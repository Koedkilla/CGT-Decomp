typedef struct NgItem {
    s32 type;
    s32 unk4;
    u32 flags;
    u8 padC[5];
    u8 unk11;
} NgItem;

typedef struct NgSlots {
    u8 pad0[0x14];
    s32 val[10];
    NgItem *item[10];
} NgSlots;

void func_00100728(NgSlots *s, s32 *val, NgItem **item);

void func_00101010(NgSlots *s, NgItem *it)
{
    if (it->flags & 1) {
        switch (it->type) {
        case 1:
            if (s->item[0] == it) func_00100728(s, &s->val[0], &s->item[0]);
            break;
        case 0:
            if (s->item[1] == it) func_00100728(s, &s->val[1], &s->item[1]);
            break;
        case 2:
            if (s->item[2] == it) func_00100728(s, &s->val[2], &s->item[2]);
            break;
        case 8:
            if (s->item[3] == it) func_00100728(s, &s->val[3], &s->item[3]);
            break;
        case 3:
            if (s->item[4] == it) func_00100728(s, &s->val[4], &s->item[4]);
            break;
        case 6:
            if (s->item[5] == it) func_00100728(s, &s->val[5], &s->item[5]);
            break;
        case 7:
            if (s->item[6] == it) func_00100728(s, &s->val[6], &s->item[6]);
            break;
        case 11:
            if (s->item[7] == it) func_00100728(s, &s->val[7], &s->item[7]);
            break;
        case 9:
            if (s->item[8] == it) func_00100728(s, &s->val[8], &s->item[8]);
            break;
        }
    } else {
        switch (it->type) {
        case 1:
            if (s->item[0] == NULL) { s->item[0] = it; s->val[0] = it->unk11; }
            break;
        case 0:
            if (s->item[1] == NULL) { s->item[1] = it; s->val[1] = it->unk11; }
            break;
        case 2:
            if (s->item[2] == NULL) { s->item[2] = it; s->val[2] = it->unk11; }
            break;
        case 8:
            if (s->item[3] == NULL) { s->item[3] = it; s->val[3] = it->unk11; }
            break;
        case 3:
            if (s->item[4] == NULL) { s->item[4] = it; s->val[4] = it->unk11; }
            break;
        case 6:
            if (s->item[5] == NULL) { s->item[5] = it; s->val[5] = it->unk11; }
            break;
        case 11:
            if (s->item[7] == NULL) { s->item[7] = it; s->val[7] = it->unk11; }
            break;
        case 9:
            if (s->item[8] == NULL) { s->item[8] = it; s->val[8] = it->unk11; }
            break;
        }
    }
}
