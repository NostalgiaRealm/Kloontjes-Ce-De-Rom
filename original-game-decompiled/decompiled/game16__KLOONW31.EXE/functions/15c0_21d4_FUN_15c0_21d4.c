
/* ==== FUN_15c0_21d4 @ 15c0:21d4 ==== 
 * signature: uint __stdcall16far FUN_15c0_21d4(undefined4 * param_1, undefined2 param_2)
 * body: 15c0:21d4-15c0:21fc;15c0:21fe-15c0:2204
 */

uint __stdcall16far FUN_15c0_21d4(undefined4 *param_1,undefined2 param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  undefined2 uVar4;
  
  piVar1 = (int *)*param_1;
  uVar4 = (undefined2)((ulong)piVar1 >> 0x10);
  if (*piVar1 == 0) {
    uVar3 = ((int *)piVar1)[0x1c] | ((int *)piVar1)[0x1b];
    uVar2 = 0;
    if (uVar3 != 0) {
      return CONCAT11((char)(uVar3 >> 8),1);
    }
  }
  else {
    uVar2 = *piVar1 - 1;
  }
  return uVar2 & 0xff00;
}


