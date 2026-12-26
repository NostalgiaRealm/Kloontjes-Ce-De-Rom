
/* ==== FUN_10015fc0 @ 10015fc0 ==== 
 * signature: int __stdcall FUN_10015fc0(undefined4 param_1, undefined4 param_2)
 * body: 10015fc0-10016081
 */

int FUN_10015fc0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1b0 [392];
  int local_28;
  undefined4 local_24 [2];
  void *local_1c;
  undefined **local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10016082;
  *unaff_FS_OFFSET = &local_10;
  local_14 = (int *)0x0;
  local_18 = &PTR_FUN_10020830;
  puVar1 = (undefined4 *)FUN_10018610();
  (**(code **)*puVar1)(puVar1,&DAT_10020248,&local_14);
  if (local_14 == (int *)0x0) {
    FUN_100175c0(local_1b0,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
    __CxxThrowException_8(local_1b0,&DAT_100220b8);
  }
  local_8 = 0;
  local_28 = (**(code **)(*local_14 + 0x60))(local_14,param_1,param_2,local_24);
  local_8 = 0xffffffff;
  FUN_1001608c();
  if (local_28 == 0) {
    FUN_10015a60(local_1c,local_24);
  }
  *unaff_FS_OFFSET = local_10;
  return local_28;
}


