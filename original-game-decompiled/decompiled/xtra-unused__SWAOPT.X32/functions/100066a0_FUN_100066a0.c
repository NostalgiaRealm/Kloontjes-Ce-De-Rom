
/* ==== FUN_100066a0 @ 100066a0 ==== 
 * signature: undefined __fastcall FUN_100066a0(undefined4 * param_1)
 * body: 100066a0-100066f3
 */

void __fastcall FUN_100066a0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100066f4;
  *param_1 = &PTR_FUN_10014df8;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  if (param_1[3] != 0) {
    FUN_100059f0(param_1[3]);
  }
  local_8 = 0xffffffff;
  FUN_100066fe();
  *unaff_FS_OFFSET = local_10;
  return;
}


