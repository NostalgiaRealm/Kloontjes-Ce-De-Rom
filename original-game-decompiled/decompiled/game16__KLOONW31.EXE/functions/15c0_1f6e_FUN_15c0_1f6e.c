
/* ==== FUN_15c0_1f6e @ 15c0:1f6e ==== 
 * signature: uint __stdcall16far FUN_15c0_1f6e(undefined4 * param_1, undefined2 param_2)
 * body: 15c0:1f6e-15c0:1f98;15c0:1f9a-15c0:1faa
 */

uint __stdcall16far FUN_15c0_1f6e(undefined4 *param_1,undefined2 param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined2 uVar5;
  
  piVar1 = (int *)*param_1;
  uVar5 = (undefined2)((ulong)piVar1 >> 0x10);
  piVar4 = (int *)piVar1;
  if (*piVar1 == 0) {
    uVar3 = piVar4[0x2a] | piVar4[0x29];
  }
  else {
    iVar2 = *piVar1 + -1;
    if (iVar2 != 0) goto LAB_15c0_1f92;
    uVar3 = piVar4[0x23] | piVar4[0x22];
  }
  iVar2 = 0;
  if (uVar3 != 0) {
    return uVar3 & 0xff00;
  }
LAB_15c0_1f92:
  return CONCAT11((char)((uint)iVar2 >> 8),1);
}


