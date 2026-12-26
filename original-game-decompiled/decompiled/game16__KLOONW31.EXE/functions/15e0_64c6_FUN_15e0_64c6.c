
/* ==== FUN_15e0_64c6 @ 15e0:64c6 ==== 
 * signature: uint __stdcall16far FUN_15e0_64c6(undefined2 param_1, undefined2 param_2, ulong param_3, undefined4 * param_4, uint param_5)
 * body: 15e0:64c6-15e0:650e;15e0:6510-15e0:6516
 */

uint __stdcall16far
FUN_15e0_64c6(undefined2 param_1,undefined2 param_2,ulong param_3,undefined4 *param_4,uint param_5)

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar1 = param_5 | (uint)param_4;
  uVar2 = (ulong)uVar1;
  if (((uVar1 != 0) && (-1 < (long)param_3)) &&
     (uVar2 = param_3, (long)param_3 < *(long *)((int)*param_4 + 8))) {
    uVar4 = (undefined2)((ulong)*param_4 >> 0x10);
    iVar3 = (int)*param_4 + (int)param_3 * 0x11e;
    *(undefined2 *)(iVar3 + 0x12e) = param_1;
    *(undefined2 *)(iVar3 + 0x130) = param_2;
    return (uint)CONCAT31((uint3)(byte)((uint)param_1 >> 8),1);
  }
  return (uint)uVar2 & 0xff00;
}


