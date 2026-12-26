
/* ==== FUN_1000adc0 @ 1000adc0 ==== 
 * signature: undefined __fastcall FUN_1000adc0(undefined4 * param_1)
 * body: 1000adc0-1000ae14
 */

void __fastcall FUN_1000adc0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000ae15;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_FUN_1002f438;
  local_8 = 0;
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))(1);
  }
  local_8 = 0xffffffff;
  FUN_1000ae1f();
  *unaff_FS_OFFSET = local_10;
  return;
}


