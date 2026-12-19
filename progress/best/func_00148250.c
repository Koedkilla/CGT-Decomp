extern char func_00330398[];
extern s32 D_F5BAA0[]; extern s32 D_F5BB18[]; extern s32 D_F5BC10[];
void func_0019C8DC(void *,s32,s32); void func_00148048(void);
void func_00148250(void) {
 s32 count=*(s32 *)(func_00330398+0x364);
 s32 i;
 for(i=0;i<count;i++) {
  D_F5BB18[i]=0;
  D_F5BB18[i+30]=1;
  D_F5BAA0[i]=0;
 }
 func_0019C8DC(D_F5BC10,0,0xA00);
 *(s32 *)0xF5BC08=0;
 *(s32 *)0xF5BC0C=0;
 *(s32 *)0xF5C610=0;
 func_00148048();
}
