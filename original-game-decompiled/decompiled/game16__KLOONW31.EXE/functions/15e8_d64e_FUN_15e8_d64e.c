
/* ==== FUN_15e8_d64e @ 15e8:d64e ==== 
 * signature: undefined __stdcall16far FUN_15e8_d64e(uint * param_1)
 * body: 15e8:d64e-15e8:d686
 */

void __stdcall16far FUN_15e8_d64e(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = ((uint *)param_1)[1];
  uVar2 = *param_1 & 0xfff0;
  *param_1 = *param_1 & 0xf | uVar2 * 0x20;
  ((uint *)param_1)[1] =
       ((((uVar1 * 2 + (uint)CARRY2(uVar2,uVar2)) * 2 + (uint)CARRY2(uVar2 * 2,uVar2 * 2)) * 2 +
        (uint)CARRY2(uVar2 * 4,uVar2 * 4)) * 2 + (uint)CARRY2(uVar2 * 8,uVar2 * 8)) * 2 +
       (uint)CARRY2(uVar2 * 0x10,uVar2 * 0x10);
  return;
}


