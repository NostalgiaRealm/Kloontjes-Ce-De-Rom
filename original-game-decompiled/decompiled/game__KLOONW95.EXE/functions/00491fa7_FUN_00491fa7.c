
/* ==== FUN_00491fa7 @ 00491fa7 ==== 
 * signature: undefined __stdcall FUN_00491fa7(undefined4 * param_1, char param_2)
 * body: 00491fa7-00491fd1
 */

void FUN_00491fa7(undefined4 *param_1,char param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00491e1d(param_1);
  if (uVar1 != 0) {
    FUN_004bdbe4((uint *)(uVar1 + 0x20),10,param_2);
    FUN_004172e1(*param_1,9);
  }
  return;
}


