s32 func_00164DA8(s32 *arg0,s32 value){s32 *slot=(s32 *)((u8 *)arg0+0x8c4);u32 i;if(value==0)return 0;for(i=0;i<4;i++){if(slot[i]==value){slot[i]=0;return 1;}}return 0;}
