
/* ==== FUN_1000a790 @ 1000a790 ==== 
 * signature: undefined __fastcall FUN_1000a790(undefined4 * param_1)
 * body: 1000a790-1000a7ed
 */

void __fastcall FUN_1000a790(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  uint local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000a7f9;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_FUN_10026890;
  local_8 = 1;
  if ((int *)param_1[0x17] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x17] + 4))(1);
  }
  local_8 = local_8 & 0xffffff00;
  FUN_1000a7ee();
  local_8 = 0xffffffff;
  FUN_1000a803();
  *unaff_FS_OFFSET = local_10;
  return;
}


