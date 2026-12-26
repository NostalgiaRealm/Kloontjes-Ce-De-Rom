
/* ==== FUN_15c0_1eba @ 15c0:1eba ==== 
 * signature: uint __stdcall16far FUN_15c0_1eba(undefined4 * param_1, undefined2 param_2)
 * body: 15c0:1eba-15c0:1ed8;15c0:1eda-15c0:1eea;15c0:1eec-15c0:1ef9
 */

uint __stdcall16far FUN_15c0_1eba(undefined4 *param_1,undefined2 param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  undefined2 uVar4;
  
  piVar1 = (int *)*param_1;
  uVar4 = (undefined2)((ulong)piVar1 >> 0x10);
  piVar3 = (int *)piVar1;
  if (*piVar1 == 0) {
    uVar2 = 0;
    if ((piVar3[0x1e] | piVar3[0x1d]) != 0) {
      return CONCAT11((char)((uint)(piVar3[0x1e] | piVar3[0x1d]) >> 8),1);
    }
  }
  else {
    uVar2 = *piVar1 - 1;
    if (uVar2 == 0) {
      return (uint)(*(char *)((int)piVar3 + 0xb) == '\0');
    }
  }
  return uVar2 & 0xff00;
}


