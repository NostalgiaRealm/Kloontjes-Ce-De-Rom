
/* ==== FUN_10012a90 @ 10012a90 ==== 
 * signature: undefined __fastcall FUN_10012a90(undefined4 * param_1)
 * body: 10012a90-10012aed
 */

void __fastcall FUN_10012a90(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  uint local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10012af9;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_FUN_10030c68;
  local_8 = 1;
  if ((int *)param_1[0x17] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x17] + 4))(1);
  }
  local_8 = local_8 & 0xffffff00;
  FUN_10012aee();
  local_8 = 0xffffffff;
  FUN_10012b03();
  *unaff_FS_OFFSET = local_10;
  return;
}


