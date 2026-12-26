
/* ==== FUN_15d0_4a6e @ 15d0:4a6e ==== 
 * signature: undefined __stdcall16far FUN_15d0_4a6e(int param_1, int param_2, undefined2 * param_3, undefined2 param_4)
 * body: 15d0:4a6e-15d0:4b00;15d0:4b02-15d0:4b06;15d0:4b08-15d0:4b29
 */

void __stdcall16far FUN_15d0_4a6e(int param_1,int param_2,undefined2 *param_3,undefined2 param_4)

{
  int iVar1;
  uint uVar2;
  
  if (param_2 == 0) {
    param_2 = 1;
  }
  if (param_1 == 0) {
    param_1 = 1;
  }
  param_3[6] = param_2;
  param_3[10] = param_1;
  iVar1 = FUN_15d0_4a52(param_2);
  param_3[7] = iVar1;
  iVar1 = FUN_15d0_4a52(param_1);
  param_3[0xb] = iVar1;
  param_3[4] = *(undefined2 *)(param_3[7] * 2 + 0x3414);
  param_3[8] = *(undefined2 *)(param_3[0xb] * 2 + 0x3414);
  param_3[9] = 0;
  param_3[5] = 0;
  *param_3 = 1;
  param_3[1] = 0;
  uVar2 = param_3[7] + param_3[0xb];
  if (uVar2 < 2) {
    uVar2 = 2;
  }
  *(undefined4 *)(param_3 + 2) = *(undefined4 *)(uVar2 * 4 + 0x3390);
  return;
}


