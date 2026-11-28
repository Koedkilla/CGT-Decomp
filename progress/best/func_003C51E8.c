extern s32 (*D_00563E54[])(s32);

s32 func_003C56D8(void);
s32 func_003C5700(void);
s32 func_003C5728(void);
s32 func_003C5750(void);
s32 func_003C5778(void);
s32 func_003C57A0(void);
s32 func_003C57C8(void);
s32 func_003C57F0(void);
s32 func_003C5818(void);
s32 func_003C5840(void);
s32 func_003C5868(void);
s32 func_003C5890(void);

s32 func_003C51E8(s32 id)
{
    s32 ret = 0;

    if (D_00563E54[0] != NULL) {
        ret = D_00563E54[0](id);
    }
    if (ret == 0) {
        switch (id) {
        case 2:
            ret = func_003C56D8();
            break;
        case 3:
            ret = func_003C5700();
            break;
        case 4:
            ret = func_003C5728();
            break;
        case 5:
            ret = func_003C5750();
            break;
        case 6:
            ret = func_003C5778();
            break;
        case 7:
            ret = func_003C57A0();
            break;
        case 8:
            ret = func_003C57C8();
            break;
        case 9:
            ret = func_003C57F0();
            break;
        case 10:
            ret = func_003C5818();
            break;
        case 11:
            ret = func_003C5840();
            break;
        case 12:
            ret = func_003C5868();
            break;
        case 13:
            ret = func_003C5890();
            break;
        }
    }
    return ret;
}
