
/* ==== thunk_FUN_10003f70 @ 100011a4 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10003f70(short * param_1, int param_2, int * param_3, int param_4)
 * body: 100011a4-100011a8
 * thunk to: FUN_10003f70
 */

undefined4 thunk_FUN_10003f70(short *param_1,int param_2,int *param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_10077010;
  pcStack_10 = FUN_10023934;
  *unaff_FS_OFFSET = &uStack_14;
  uVar1 = FUN_10023728(0,0);
  FUN_10023728(uVar1 | 0x80007,0x8001f);
  uStack_8 = 0;
  uVar2 = thunk_FUN_1000dd20(param_1,param_2,param_3,param_4);
  uStack_8 = 0xffffffff;
  if (DAT_1002d000 != 0) {
    FUN_100236c4();
    DAT_1002d000 = 0;
  }
  *unaff_FS_OFFSET = uStack_14;
  return uVar2;
}


