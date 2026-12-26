
/* ==== FUN_10003e90 @ 10003e90 ==== 
 * signature: undefined4 __stdcall FUN_10003e90(short * param_1, int * param_2, int param_3)
 * body: 10003e90-10003ef1
 */

undefined4 FUN_10003e90(short *param_1,int *param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_10077000;
  pcStack_10 = FUN_10023934;
  *unaff_FS_OFFSET = &local_14;
  uVar1 = FUN_10023728(0,0);
  FUN_10023728(uVar1 | 0x80007,0x8001f);
  local_8 = 0;
  uVar2 = thunk_FUN_1000dd00(param_1,param_2,param_3);
  local_8 = 0xffffffff;
  if (DAT_1002d000 != 0) {
    FUN_100236c4();
    DAT_1002d000 = 0;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}


