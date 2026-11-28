typedef struct {
    s32 type;
} Item_00101698;

typedef struct {
    u8 pad0[0x14];
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    Item_00101698 *unk3C;
    Item_00101698 *unk40;
    Item_00101698 *unk44;
    Item_00101698 *unk48;
    Item_00101698 *unk4C;
    Item_00101698 *unk50;
    Item_00101698 *unk54;
    Item_00101698 *unk58;
    Item_00101698 *unk5C;
} Owner_00101698;

void func_00101698(Owner_00101698 *p, Item_00101698 *it, u8 val)
{
    if (it == NULL) {
        return;
    }
    switch (it->type) {
    case 1:
        if (p->unk3C == it) {
            p->unk14 = val;
        }
        break;
    case 0:
        if (p->unk40 == it) {
            p->unk18 = val;
        }
        break;
    case 2:
        if (p->unk44 == it) {
            p->unk1C = val;
        }
        break;
    case 8:
        if (p->unk48 == it) {
            p->unk20 = val;
        }
        break;
    case 3:
        if (p->unk4C == NULL) {
            p->unk24 = val;
        }
        break;
    case 6:
        if (p->unk50 == it) {
            p->unk28 = val;
        }
        break;
    case 11:
        if (p->unk58 == it) {
            p->unk30 = val;
        }
        break;
    case 9:
        if (p->unk5C == it) {
            p->unk34 = val;
        }
        break;
    }
}
