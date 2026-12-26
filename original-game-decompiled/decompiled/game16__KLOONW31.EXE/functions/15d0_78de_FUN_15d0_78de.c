
/* ==== FUN_15d0_78de @ 15d0:78de ==== 
 * signature: undefined2 __stdcall16far FUN_15d0_78de(undefined4 param_1)
 * body: 15d0:78de-15d0:78f2;15d0:78f4-15d0:7918;15d0:791a-15d0:793e;15d0:7940-15d0:7946
 */

undefined2 __stdcall16far FUN_15d0_78de(undefined4 param_1)

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  uVar1 = *(uint *)(iVar3 + 0xe);
  if (8 < uVar1) {
    return 0;
  }
  if (uVar1 < 5) {
    if (uVar1 < 2) {
      uVar2 = 2;
    }
    else if ((*(long *)(iVar3 + 0x20) == 0) || (uVar2 = *(ulong *)(iVar3 + 0x20), 0x10 < uVar2)) {
      return 0x10;
    }
  }
  else if ((*(long *)(iVar3 + 0x20) == 0) || (uVar2 = *(ulong *)(iVar3 + 0x20), 0x100 < uVar2)) {
    return 0x100;
  }
  return (int)uVar2;
}


