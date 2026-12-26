
/* ==== FUN_100130b0 @ 100130b0 ==== 
 * signature: undefined4 * __fastcall FUN_100130b0(undefined4 * param_1)
 * body: 100130b0-1001310c
 */

undefined4 * __fastcall FUN_100130b0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10013115;
  *unaff_FS_OFFSET = &local_10;
  FUN_1001c574(param_1);
  *param_1 = &PTR_FUN_1002e3e0;
  *unaff_FS_OFFSET = local_10;
  *param_1 = &PTR_FUN_10030dd8;
  param_1[0xc] = 0;
  return param_1;
}


