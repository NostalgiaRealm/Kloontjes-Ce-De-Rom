
/* ==== FUN_10016a20 @ 10016a20 ==== 
 * signature: int __stdcall FUN_10016a20(undefined4 param_1, undefined4 param_2)
 * body: 10016a20-10016b4d
 */

int FUN_10016a20(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1a8 [392];
  int local_20;
  undefined4 local_1c;
  undefined **local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10016b56;
  *unaff_FS_OFFSET = &local_10;
  local_14 = (int *)0x0;
  local_18 = &PTR_FUN_10020830;
  puVar1 = (undefined4 *)FUN_10018610();
  (**(code **)*puVar1)(puVar1,&DAT_10020248,&local_14);
  if (local_14 == (int *)0x0) {
    FUN_100175c0(local_1a8,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
    __CxxThrowException_8(local_1a8,&DAT_100220b8);
  }
  local_8 = 0;
  local_20 = (**(code **)(*local_14 + 0x20))(local_14,s_Integer_1002b10c,&local_1c);
  local_8 = 0xffffffff;
  FUN_10016b60();
  if (local_20 == 0) {
    local_14 = (int *)0x0;
    local_18 = &PTR_FUN_10020b34;
    puVar1 = (undefined4 *)FUN_10018610();
    (**(code **)*puVar1)(puVar1,&DAT_100205c8,&local_14);
    if (local_14 == (int *)0x0) {
      FUN_100175c0(local_1a8,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
      __CxxThrowException_8(local_1a8,&DAT_100220b8);
    }
    local_8 = 1;
    local_20 = (**(code **)(*local_14 + 0x14))(local_14,local_1c,1,param_1,param_2);
    local_8 = 0xffffffff;
    FUN_10016b4e();
  }
  *unaff_FS_OFFSET = local_10;
  return local_20;
}


