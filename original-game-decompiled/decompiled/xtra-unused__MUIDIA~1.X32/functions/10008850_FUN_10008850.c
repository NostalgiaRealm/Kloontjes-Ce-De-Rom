
/* ==== FUN_10008850 @ 10008850 ==== 
 * signature: undefined4 * __fastcall FUN_10008850(undefined4 * param_1)
 * body: 10008850-1000893b
 */

undefined4 * __fastcall FUN_10008850(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_334 [396];
  undefined1 local_1a8 [392];
  int *local_20;
  undefined **local_1c;
  int *local_18;
  undefined4 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000893c;
  *unaff_FS_OFFSET = &local_10;
  local_20 = param_1 + 1;
  *param_1 = &PTR_FUN_10020b30;
  *local_20 = 0;
  local_14 = param_1;
  FUN_10018610();
  local_18 = (int *)0x0;
  local_1c = &PTR_FUN_10020b34;
  puVar1 = (undefined4 *)FUN_10018610();
  (**(code **)*puVar1)(puVar1,&DAT_100205c8,&local_18);
  if (local_18 == (int *)0x0) {
    FUN_100175c0(local_334,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
    __CxxThrowException_8(local_334,&DAT_100220b8);
  }
  local_8 = 0;
  (**(code **)(*local_18 + 0x18))(local_18,local_20);
  local_8 = 0xffffffff;
  FUN_10008946();
  if (*local_20 == 0) {
    FUN_100175c0(local_1a8,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
    __CxxThrowException_8(local_1a8,&DAT_100220b8);
  }
  *unaff_FS_OFFSET = local_10;
  return local_14;
}


