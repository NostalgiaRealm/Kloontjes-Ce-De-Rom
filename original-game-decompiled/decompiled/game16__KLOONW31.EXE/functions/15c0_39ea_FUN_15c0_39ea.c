
/* ==== FUN_15c0_39ea @ 15c0:39ea ==== 
 * signature: undefined2 __stdcall16far FUN_15c0_39ea(undefined4 * param_1, undefined4 param_2)
 * body: 15c0:39ea-15c0:3a16;15c0:3a18-15c0:3ad8;15c0:3ada-15c0:3aec
 */

undefined2 __stdcall16far FUN_15c0_39ea(undefined4 *param_1,undefined4 param_2)

{
  long *plVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = (int)param_2;
  iVar7 = (int)((ulong)param_2 >> 0x10);
  if (*(long *)((int)*param_1 + 0x18) == -1) {
    *(bool *)(iVar6 + 0x28) = *(long *)((int)DAT_1628_2592 + 0x72) == *(long *)0x465c;
    FUN_11a0_03ee((undefined4 *)*(undefined4 *)((int)*param_1 + 0x14));
    *(undefined4 *)(iVar6 + 0x14) = 0;
    *(undefined4 *)(iVar6 + 0x10) = 0;
    *(undefined4 *)(iVar6 + 0x1c) = DAT_1628_2592;
    DAT_1628_2592._0_2_ = 0x467c;
    DAT_1628_2592._2_2_ = (uint *)&UINT_1628_1620;
    *(undefined4 *)(iVar6 + 0x24) = *(undefined4 *)0x7864;
    uVar5 = DAT_1628_1bd2;
    *(undefined4 *)0x7864 = *(undefined4 *)((int)DAT_1628_2592 + 0x82);
    *(undefined4 *)(iVar6 + 0x20) = *(undefined4 *)0x465c;
    uVar5 = DAT_1628_1bd2;
    puVar2 = (undefined4 *)*(undefined4 *)((int)DAT_1628_2592 + 0x72);
    *(undefined2 *)0x465c = (undefined4 *)puVar2;
    *(undefined2 *)0x465e = (int)((ulong)puVar2 >> 0x10);
    uVar3 = DAT_1628_1bd2;
    *(undefined4 *)0x4660 = *puVar2;
    iVar6 = *(int *)0x7864;
    uVar5 = *(undefined2 *)0x7866;
    puVar4 = (undefined4 *)(iVar6 + 0x10);
    *(undefined4 *)0x7850 = *puVar4;
    *(undefined4 *)0x7854 = *(undefined4 *)(iVar6 + 0x14);
    plVar1 = (long *)((int)*param_1 + 0x28);
    *plVar1 = *plVar1 + 1;
    return (int)CONCAT31((uint3)(byte)((uint)puVar4 >> 8),1);
  }
  uVar5 = FUN_15c0_38ca((int *)param_1,(int)((ulong)param_1 >> 0x10),iVar6,iVar7);
  return uVar5;
}


