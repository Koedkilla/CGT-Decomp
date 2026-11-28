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

/* picks the function for a kind (2..13) and returns what it returns; 0 for any other kind */
s32 func_003C50E8(s32 kind) {
    switch (kind) {
    case 2:
        return func_003C56D8();
    case 3:
        return func_003C5700();
    case 4:
        return func_003C5728();
    case 5:
        return func_003C5750();
    case 6:
        return func_003C5778();
    case 7:
        return func_003C57A0();
    case 8:
        return func_003C57C8();
    case 9:
        return func_003C57F0();
    case 10:
        return func_003C5818();
    case 11:
        return func_003C5840();
    case 12:
        return func_003C5868();
    case 13:
        return func_003C5890();
    default:
        return 0;
    }
}
