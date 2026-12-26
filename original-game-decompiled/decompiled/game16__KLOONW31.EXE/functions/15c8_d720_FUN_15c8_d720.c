
/* ==== FUN_15c8_d720 @ 15c8:d720 ==== 
 * signature: long __stdcall16far FUN_15c8_d720(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, long param_4, int param_5, undefined2 param_6)
 * body: 15c8:d720-15c8:d754;15c8:d756-15c8:d7ce;15c8:d7d0-15c8:d80e
 */

long __stdcall16far
FUN_15c8_d720(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,long param_4,int param_5,
             undefined2 param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined2 extraout_DX;
  undefined4 *puVar7;
  undefined2 uVar8;
  long lVar9;
  
  FUN_15d0_0248(param_5,param_6);
  uVar8 = extraout_DX;
  iVar5 = FUN_15d0_05ea(4,param_4,param_5,param_6);
  if (iVar5 == 0) {
    puVar6 = (undefined4 *)FUN_15d0_00b6(param_4,param_5,param_6);
    *param_1 = *puVar6;
    FUN_15d0_027e(param_5,param_6);
    piVar4 = (int *)*(undefined4 *)(param_5 + 0x9c);
    iVar5 = *(int *)((int)param_4 * 10 + *piVar4 + 4);
    if (*(int *)(param_5 + 0x96) <= iVar5) {
      lVar9 = FUN_1608_1108(0xd0);
      return lVar9;
    }
    piVar4 = (int *)*(undefined4 *)(param_5 + 0x98);
    iVar3 = ((int *)piVar4)[1];
    puVar6 = (undefined4 *)(*piVar4 + iVar5 * 0x1a);
    uVar8 = (undefined2)((ulong)param_3 >> 0x10);
    puVar7 = (undefined4 *)param_3;
    for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
      puVar2 = puVar7;
      puVar7 = puVar7 + 1;
      puVar1 = puVar6;
      puVar6 = puVar6 + 1;
      *puVar2 = *puVar1;
    }
    *(undefined2 *)puVar7 = *(undefined2 *)puVar6;
    *param_2 = *param_3;
    iVar5 = 0;
  }
  else {
    FUN_15d0_027e(param_5,param_6);
  }
  return (long)iVar5;
}


