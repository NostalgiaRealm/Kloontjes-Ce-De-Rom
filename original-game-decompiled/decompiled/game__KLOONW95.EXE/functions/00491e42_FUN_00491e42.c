
/* ==== FUN_00491e42 @ 00491e42 ==== 
 * signature: undefined __stdcall FUN_00491e42(undefined4 * param_1, char param_2)
 * body: 00491e42-00491e6c
 */

void FUN_00491e42(undefined4 *param_1,char param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00491e1d(param_1);
  if (uVar1 != 0) {
    FUN_004bdbe4((uint *)(uVar1 + 0x20),8,param_2);
    FUN_004172e1(*param_1,9);
  }
  return;
}


