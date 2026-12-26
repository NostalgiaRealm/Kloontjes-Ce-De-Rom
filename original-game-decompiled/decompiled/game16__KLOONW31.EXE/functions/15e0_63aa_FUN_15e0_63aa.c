
/* ==== FUN_15e0_63aa @ 15e0:63aa ==== 
 * signature: uint __stdcall16far FUN_15e0_63aa(undefined4 * param_1, undefined2 * param_2, int param_3, ulong param_4, int * param_5, uint param_6)
 * body: 15e0:63aa-15e0:641e;15e0:6420-15e0:6429
 */

uint __stdcall16far
FUN_15e0_63aa(undefined4 *param_1,undefined2 *param_2,int param_3,ulong param_4,int *param_5,
             uint param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  ulong uVar7;
  undefined4 *puVar8;
  
  uVar4 = param_6 | (uint)param_5;
  uVar7 = (ulong)uVar4;
  if (((uVar4 == 0) || ((long)param_4 < 0)) ||
     (uVar7 = param_4, *(long *)((int)*(undefined4 *)param_5 + 8) <= (long)param_4)) {
    uVar4 = (uint)uVar7 & 0xff00;
  }
  else {
    iVar3 = param_5[1];
    iVar5 = *param_5 + (int)param_4 * 0x11e;
    if (param_3 != 0 || param_2 != (undefined2 *)0x0) {
      *param_2 = *(undefined2 *)(iVar5 + 0x14);
    }
    puVar6 = (undefined4 *)0x0;
    if (param_1 != (undefined4 *)0x0) {
      puVar6 = (undefined4 *)(iVar5 + 0x16);
      puVar8 = puVar6;
      for (iVar5 = 0x46; iVar5 != 0; iVar5 = iVar5 + -1) {
        puVar2 = (undefined4 *)param_1;
        param_1._0_2_ = (undefined4 *)param_1 + 1;
        puVar1 = puVar8;
        puVar8 = puVar8 + 1;
        *puVar2 = *puVar1;
      }
    }
    uVar4 = (uint)CONCAT31((uint3)(byte)((uint)puVar6 >> 8),1);
  }
  return uVar4;
}


