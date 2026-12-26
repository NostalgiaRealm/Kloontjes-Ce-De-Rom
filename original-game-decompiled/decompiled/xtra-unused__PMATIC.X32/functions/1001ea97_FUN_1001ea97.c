
/* ==== FUN_1001ea97 @ 1001ea97 ==== 
 * signature: undefined __fastcall FUN_1001ea97(undefined4 * param_1)
 * body: 1001ea97-1001eaea
 */

void __fastcall FUN_1001ea97(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1001eaeb;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_FUN_10031750;
  local_8 = 0;
  if (param_1[4] != 0) {
    (**(code **)(param_1[4] + 0x1c))();
  }
  local_8 = 0xffffffff;
  FUN_1001eaf5();
  *unaff_FS_OFFSET = local_10;
  return;
}


