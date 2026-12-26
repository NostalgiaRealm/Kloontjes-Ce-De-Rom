
/* ==== FUN_00493800 @ 00493800 ==== 
 * signature: undefined __stdcall FUN_00493800(uint * param_1, char param_2)
 * body: 00493800-0049382b
 */

void FUN_00493800(uint *param_1,char param_2)

{
  int iVar1;
  
  iVar1 = FUN_0041708d(*param_1);
  if (iVar1 != 0) {
    FUN_004bdbe4((uint *)(iVar1 + 0x20),4,param_2);
    FUN_004172e1(*param_1,9);
  }
  return;
}


