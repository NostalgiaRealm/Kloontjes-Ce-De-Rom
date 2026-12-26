
/* ==== FUN_10013c20 @ 10013c20 ==== 
 * signature: int __cdecl FUN_10013c20(undefined4 param_1)
 * body: 10013c20-10013cf3
 */

int __cdecl FUN_10013c20(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1a4 [392];
  int local_1c;
  undefined **local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10013cf4;
  *unaff_FS_OFFSET = &local_10;
  local_14 = (int *)0x0;
  local_18 = &PTR_FUN_10020c98;
  puVar1 = (undefined4 *)FUN_10018610();
  (**(code **)*puVar1)(puVar1,&DAT_10020108,&local_14);
  if (local_14 == (int *)0x0) {
    FUN_100175c0(local_1a4,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
    __CxxThrowException_8(local_1a4,&DAT_100220b8);
  }
  local_8 = 0;
  local_1c = (**(code **)(*local_14 + 0xc))(local_14,param_1);
  local_8 = 0xffffffff;
  FUN_10013cfe();
  if (local_1c == 0) {
    FUN_10017f30(local_1a4,(char *)0x0,(char *)0x0,0,0x80040002);
    __CxxThrowException_8(local_1a4,&DAT_10022248);
    local_1c = 0;
  }
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}


