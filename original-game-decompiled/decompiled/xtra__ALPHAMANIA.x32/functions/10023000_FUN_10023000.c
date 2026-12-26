
/* ==== FUN_10023000 @ 10023000 ==== 
 * signature: int * * __stdcall FUN_10023000(int * param_1, undefined4 * param_2)
 * body: 10023000-100232d0
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffbc : 0x1002309b */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int ** FUN_10023000(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int *unaff_EDI;
  int **ppiVar4;
  int **ppiVar5;
  int *piVar6;
  int **ppiVar7;
  int **ppiVar8;
  char *pcVar9;
  int *piStack_98;
  int *piStack_94;
  undefined4 **ppuStack_90;
  undefined *puStack_8c;
  int **ppiStack_88;
  int *piStack_84;
  int **ppiStack_80;
  int *piStack_7c;
  undefined1 *puStack_78;
  undefined4 *puStack_60;
  undefined *puStack_5c;
  int **ppiStack_58;
  int *local_44;
  int local_40 [16];
  
  local_40[2] = 0;
  local_40[1] = 0;
  local_40[0] = 0;
  ppiStack_58 = &local_44;
  local_40[3] = 0;
  local_40[4] = 0;
  local_44 = (int *)0x0;
  puStack_5c = &DAT_10033268;
  puStack_60 = param_2;
  pcVar1 = *(code **)*param_2;
  iVar3 = (*pcVar1)();
  *param_1 = iVar3;
  if (iVar3 != 0) {
    return (int **)0x0;
  }
  iVar3 = (*pcVar1)();
  *param_1 = iVar3;
  if (iVar3 != 0) {
    return (int **)0x0;
  }
  puStack_78 = (undefined1 *)0x1002307a;
  iVar3 = (**(code **)(*unaff_EDI + 0x18))();
  *param_1 = iVar3;
  if (iVar3 != 0) {
    return (int **)0x0;
  }
  puStack_78 = &stack0xffffffb4;
  piStack_7c = (int *)s_activeCast_1003570c;
  piStack_84 = (int *)0x100230a0;
  ppiStack_80 = &local_44;
  iVar3 = (*(code *)local_44[8])();
  *param_1 = iVar3;
  if (iVar3 != 0) {
    return (int **)0x0;
  }
  piStack_84 = local_40 + 3;
  ppiStack_88 = ppiStack_58;
  puStack_8c = &DAT_10033598;
  ppuStack_90 = (undefined4 **)0x100230c6;
  iVar3 = (*pcRamac401b84)();
  *param_1 = iVar3;
  if (iVar3 != 0) {
    return (int **)0x0;
  }
  ppuStack_90 = &puStack_60;
  piStack_94 = local_40;
  piStack_98 = piStack_7c;
  iVar3 = (**(code **)(*piStack_7c + 0x34))();
  *param_1 = iVar3;
  if (iVar3 != 0) {
    return (int **)0x0;
  }
  ppiVar5 = &piStack_84;
  iVar3 = (*(code *)(*ppiStack_80)[10])(ppiStack_80,param_2);
  piVar2 = local_44;
  *param_1 = iVar3;
  if (iVar3 != 0) {
    return (int **)0x0;
  }
  if (*local_44 == 0) {
    pcVar9 = s_selection_10035700;
    iVar3 = (**(code **)(*piStack_94 + 0x20))(piStack_94,s_selection_10035700,&stack0xffffff8c);
    *param_1 = iVar3;
    if (iVar3 != 0) {
      return (int **)0x0;
    }
    ppiVar8 = ppiStack_80;
    iVar3 = (*(code *)piStack_84[3])(ppiVar5,ppiStack_80,&stack0xffffff8c);
    *param_1 = iVar3;
    if (iVar3 != 0) {
      return (int **)0x0;
    }
    iVar3 = FUN_10023510(param_2);
    *param_1 = iVar3;
    if (iVar3 != 0) {
      return (int **)0x0;
    }
    iVar3 = FUN_10023510(param_2);
    *param_1 = iVar3;
    if (iVar3 != 0) {
      return (int **)0x0;
    }
    piVar6 = piVar2;
    iVar3 = (**(code **)(*(int *)pcVar9 + 0x34))(pcVar9,&puStack_78);
    *param_1 = iVar3;
    if (iVar3 != 0) {
      return (int **)0x0;
    }
    *piVar2 = *piVar2 + -1;
    (*(code *)(*ppiVar8)[0xc])(ppiVar8,&piStack_94);
    (**(code **)(*piVar6 + 0x30))(piVar6,&piStack_94);
    (**(code **)(*(int *)pcVar9 + 0x30))(pcVar9,&piStack_94);
  }
  ppiVar8 = &piStack_84;
  iVar3 = (*(code *)(*ppuStack_90)[10])(ppuStack_90,*piVar2);
  *param_1 = iVar3;
  if (iVar3 != 0) {
    return (int **)0x0;
  }
  *piVar2 = (int)ppuStack_90;
  ppiVar7 = ppiVar5;
  ppiVar4 = ppiStack_58;
  iVar3 = (*(code *)piStack_84[0xe])(ppiVar5,ppuStack_90);
  *param_1 = iVar3;
  if (iVar3 != 0) {
    return (int **)0x0;
  }
  iVar3 = (*(code *)(*ppiVar8)[0xd])(ppiVar8,ppiVar5,&piStack_98);
  *param_1 = iVar3;
  if (iVar3 != 0) {
    return (int **)0x0;
  }
  ppiVar8 = ppiVar4;
  (*(code *)(*ppiVar4)[2])();
  (*(code *)(*ppiVar8)[2])(ppiVar8);
  (*(code *)(*ppiVar8)[2])(ppiVar8);
  (*(code *)(*ppiVar5)[0xc])(ppiVar5,&ppiStack_88);
  (*(code *)(*ppiVar4)[2])(ppiVar4);
  return ppiVar7;
}


