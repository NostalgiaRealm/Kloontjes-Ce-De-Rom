
/* ==== FUN_1000adc0 @ 1000adc0 ==== 
 * signature: undefined4 * __fastcall FUN_1000adc0(undefined4 * param_1)
 * body: 1000adc0-1000ae1c
 */

undefined4 * __fastcall FUN_1000adc0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000ae25;
  *unaff_FS_OFFSET = &local_10;
  FUN_100135a4(param_1);
  *param_1 = &PTR_FUN_100253a8;
  *unaff_FS_OFFSET = local_10;
  *param_1 = &PTR_FUN_10026a00;
  param_1[0xc] = 0;
  return param_1;
}


