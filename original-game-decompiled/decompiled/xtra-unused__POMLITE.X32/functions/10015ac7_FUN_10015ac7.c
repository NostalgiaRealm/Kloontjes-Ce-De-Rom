
/* ==== FUN_10015ac7 @ 10015ac7 ==== 
 * signature: undefined __fastcall FUN_10015ac7(undefined4 * param_1)
 * body: 10015ac7-10015b1a
 */

void __fastcall FUN_10015ac7(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10015b1b;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_FUN_10027378;
  local_8 = 0;
  if (param_1[4] != 0) {
    (**(code **)(param_1[4] + 0x1c))();
  }
  local_8 = 0xffffffff;
  FUN_10015b25();
  *unaff_FS_OFFSET = local_10;
  return;
}


