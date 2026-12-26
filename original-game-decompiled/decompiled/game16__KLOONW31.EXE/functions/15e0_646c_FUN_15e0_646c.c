
/* ==== FUN_15e0_646c @ 15e0:646c ==== 
 * signature: uint __stdcall16far FUN_15e0_646c(undefined4 * param_1, uint param_2, ulong param_3, undefined4 * param_4, uint param_5)
 * body: 15e0:646c-15e0:64c5
 */

uint __stdcall16far
FUN_15e0_646c(undefined4 *param_1,uint param_2,ulong param_3,undefined4 *param_4,uint param_5)

{
  undefined4 uVar1;
  uint uVar2;
  ulong uVar3;
  
  uVar2 = param_5 | (uint)param_4;
  uVar3 = (ulong)uVar2;
  if (((uVar2 != 0) && (-1 < (long)param_3)) &&
     (uVar3 = param_3, (long)param_3 < *(long *)((int)*param_4 + 8))) {
    uVar3 = (ulong)(param_2 | (uint)param_1);
    if ((param_2 | (uint)param_1) != 0) {
      uVar1 = *(undefined4 *)((int)*param_4 + (int)param_3 * 0x11e + 0x12e);
      *param_1 = uVar1;
      return (uint)CONCAT31((int3)((ulong)uVar1 >> 8),1);
    }
  }
  return (uint)uVar3 & 0xff00;
}


