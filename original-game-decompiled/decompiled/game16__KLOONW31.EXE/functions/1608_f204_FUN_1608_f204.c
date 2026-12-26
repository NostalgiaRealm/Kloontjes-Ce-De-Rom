
/* ==== FUN_1608_f204 @ 1608:f204 ==== 
 * signature: undefined __stdcall16far FUN_1608_f204(undefined4 * param_1, undefined4 param_2)
 * body: 1608:f204-1608:f2e6
 */

void __stdcall16far FUN_1608_f204(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  long *plVar3;
  undefined2 uVar4;
  int iVar5;
  long *plVar6;
  undefined4 *puVar7;
  long *plVar8;
  undefined2 uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined2 uVar12;
  long *plVar13;
  long lVar14;
  ulong *puVar15;
  
  if (param_1 != (undefined4 *)0x0) {
    uVar12 = (undefined2)((ulong)param_2 >> 0x10);
    iVar10 = (int)param_2;
    plVar13 = (long *)FUN_1618_1e92(0,0,(int *)*(undefined4 *)(iVar10 + 8));
    if (0xf8f < *plVar13 - *(long *)(iVar10 + 4)) {
      puVar15 = param_1;
      lVar14 = FUN_1068_03d0(param_1);
      FUN_1078_02d4(1,lVar14 + 0xbf2,(ulong *)puVar15,(int)((ulong)puVar15 >> 0x10));
      iVar5 = FUN_1088_020c();
      if (iVar5 == 0) {
        uVar4 = *(undefined2 *)((int)(undefined4 *)param_1 + 2);
        uVar9 = (undefined2)((ulong)*param_1 >> 0x10);
        plVar6 = (long *)((int)*param_1 + (int)lVar14);
        puVar7 = (undefined4 *)(iVar10 + 0xfa8);
        puVar11 = (undefined4 *)((int)plVar6 + 0x22);
        for (iVar5 = 0x2f4; iVar5 != 0; iVar5 = iVar5 + -1) {
          puVar2 = puVar11;
          puVar11 = puVar11 + 1;
          puVar1 = puVar7;
          puVar7 = puVar7 + 1;
          *puVar2 = *puVar1;
        }
        *(long *)CONCAT22(uVar9,plVar6) = (long)*(int *)(iVar10 + 0x5f1a);
        plVar6[1] = *(long *)(iVar10 + 4);
        *(undefined2 *)(plVar6 + 8) = *(undefined2 *)(iVar10 + 0x5f1e);
        plVar8 = (long *)(iVar10 + 12000);
        plVar6 = plVar6 + 2;
        for (iVar10 = 6; iVar10 != 0; iVar10 = iVar10 + -1) {
          plVar3 = plVar6;
          plVar6 = plVar6 + 1;
          plVar13 = plVar8;
          plVar8 = plVar8 + 1;
          *plVar3 = *plVar13;
        }
      }
    }
  }
  return;
}


