
/* ==== FUN_10009240 @ 10009240 ==== 
 * signature: undefined4 __stdcall FUN_10009240(int param_1)
 * body: 10009240-10009a50
 */

undefined4 FUN_10009240(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int unaff_ESI;
  int *piVar11;
  int unaff_EDI;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1ba8 [396];
  undefined1 local_1a1c [396];
  undefined1 local_1890 [396];
  undefined1 local_1704 [396];
  undefined1 local_1578 [396];
  undefined1 local_13ec [396];
  undefined1 local_1260 [396];
  undefined1 local_10d4 [396];
  undefined1 local_f48 [396];
  undefined1 local_dbc [396];
  undefined1 local_c30 [396];
  undefined1 local_aa4 [396];
  undefined1 local_918 [396];
  undefined1 local_78c [396];
  undefined1 local_600 [396];
  undefined1 local_474 [396];
  undefined1 local_2e8 [396];
  int local_15c;
  undefined4 local_158;
  int local_154;
  undefined4 *local_150;
  undefined4 local_14c [13];
  undefined4 local_118 [13];
  undefined1 local_e4 [12];
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 uStackY_8c;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10009aa5;
  *unaff_FS_OFFSET = &local_10;
  FUN_10019480();
  local_d0 = 0;
  local_cc = 0;
  local_c8 = 0;
  local_c4 = 0;
  local_c0 = 0;
  local_bc = 0;
  local_d8 = 0;
  local_d4 = 0;
  local_15c = 0;
  local_158 = 4;
  local_150 = (undefined4 *)0x0;
  puVar2 = (undefined4 *)FUN_10013c20(8);
  local_8 = 0;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[1] = 0;
    *puVar2 = &PTR_FUN_10020900;
    puVar3 = (undefined4 *)FUN_10018610();
    (**(code **)*puVar3)();
    if (puVar2[1] == 0) {
      FUN_100175c0(local_1ba8,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
      __CxxThrowException_8(local_1ba8,&DAT_100220b8);
    }
  }
  local_8 = 0xffffffff;
  local_150 = puVar2;
  local_154 = (**(code **)(*(int *)puVar2[1] + 0x10))();
  if (local_154 == 0) {
    FUN_10017f30(local_1a1c,(char *)0x0,(char *)0x0,0,0x80040002);
    __CxxThrowException_8(local_1a1c,&DAT_10022248);
  }
  local_8 = 2;
  piVar11 = (int *)(unaff_ESI + 0x14);
  if (((*piVar11 == 0) || (*(int *)(unaff_ESI + 0xc) == 0)) || (*(int *)(unaff_ESI + 0x1c) == 0)) {
    FUN_10017860(local_1890,s_Bad_state_1002a4a8,(char *)0x0,0,0x80040001);
    __CxxThrowException_8(local_1890,&DAT_10021e98);
  }
  if (*(int *)(param_1 + 0x14) < 2) {
    FUN_10017b20(local_1704,s_too_few_args_1002a498,(char *)0x0,0,0x800407d8);
    __CxxThrowException_8(local_1704,&DAT_10021fd0);
  }
  else {
    local_d0 = *(undefined4 *)(*(int *)(param_1 + 0x18) + 8);
    local_cc = *(undefined4 *)(*(int *)(param_1 + 0x18) + 0xc);
  }
  puVar2 = &local_d0;
  iVar4 = (**(code **)(**(int **)(*piVar11 + 4) + 0x28))();
  if ((iVar4 != 0) || (puVar2 != (undefined4 *)0xa)) {
    FUN_100181f0(local_1578,(char *)0x0,(char *)0x0,0,0x800407ef);
    __CxxThrowException_8(local_1578,&DAT_10022560);
  }
  FUN_10015150(local_e4,&local_d0,0);
  local_8 = CONCAT31(local_8._1_3_,3);
  iVar4 = FUN_10015270(local_e4,0x42,&local_c8);
  if (iVar4 != 0) {
    FUN_100181f0(local_13ec,(char *)0x0,(char *)0x0,0,0x800407ef);
    __CxxThrowException_8(local_13ec,&DAT_10022560);
  }
  iVar4 = (**(code **)(**(int **)(*piVar11 + 4) + 0x28))();
  if ((iVar4 != 0) || (puVar2 != (undefined4 *)0xa)) {
    FUN_100181f0(local_1260,(char *)0x0,(char *)0x0,0,0x800407ef);
    __CxxThrowException_8(local_1260,&DAT_10022560);
  }
  piVar5 = (int *)(unaff_ESI + 0x1c);
  iVar4 = (**(code **)(**(int **)(*piVar5 + 4) + 0x14))();
  if (iVar4 != 0xc) {
    FUN_10017b20(local_10d4,(char *)0x0,(char *)0x0,0,0x800407d8);
    __CxxThrowException_8(local_10d4,&DAT_10021fd0);
  }
  iVar4 = FUN_1000c1a0(&local_c8,*(undefined4 **)(unaff_ESI + 0x20));
  if (iVar4 != 0) {
    FUN_100175c0(local_f48,s_listParseWindow_error_1002a480,(char *)0x0,0,0x80040014);
    __CxxThrowException_8(local_f48,&DAT_100220b8);
  }
  iVar4 = FUN_10015270(local_e4,0x43,&local_c0);
  if (iVar4 != 0) {
    FUN_100181f0(local_dbc,(char *)0x0,(char *)0x0,0,0x800407ef);
    __CxxThrowException_8(local_dbc,&DAT_10022560);
  }
  iVar4 = (**(code **)(**(int **)(*piVar11 + 4) + 0x28))();
  if ((iVar4 != 0) || (puVar2 != (undefined4 *)0x7)) {
    FUN_100181f0(local_c30,(char *)0x0,(char *)0x0,0,0x800407ef);
    __CxxThrowException_8(local_c30,&DAT_10022560);
  }
  piVar11 = (int *)(unaff_ESI + 8);
  iVar4 = (**(code **)(**(int **)(*piVar5 + 4) + 0x14))();
  *piVar11 = iVar4;
  if (iVar4 == 0) {
    FUN_10017b20(local_aa4,(char *)0x0,(char *)0x0,0,0x800407d8);
    __CxxThrowException_8(local_aa4,&DAT_10021fd0);
  }
  do {
    iVar4 = (**(code **)(**(int **)(*piVar5 + 4) + 0x18))();
    puVar2 = local_118;
    for (iVar7 = 0xd; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    if (iVar4 == 0) {
      iVar4 = FUN_1000c500((int)&local_d8,local_118,1);
    }
    if (iVar4 == 0) {
      iVar7 = (**(code **)(*(int *)local_150[1] + 0x18))();
      if ((iVar7 <= (local_15c + 1) * 0x34) &&
         (cVar1 = (**(code **)(*(int *)local_150[1] + 0x1c))(), cVar1 == '\0')) {
        FUN_10017f30(local_918,(char *)0x0,(char *)0x0,0,0x80040002);
        __CxxThrowException_8(local_918,&DAT_10022248);
      }
      iVar7 = (**(code **)(*(int *)local_150[1] + 0x20))();
      puVar2 = local_118;
      puVar3 = (undefined4 *)(iVar7 + local_15c * 0x34);
      for (iVar8 = 0xd; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
      local_15c = local_15c + 1;
      (**(code **)(*(int *)local_150[1] + 0x24))();
    }
    unaff_EDI = unaff_EDI + 1;
  } while ((unaff_EDI <= *piVar11) && (iVar4 == 0));
  if (iVar4 != 0) {
    FUN_100175c0(local_78c,(char *)0x0,(char *)0x0,0,0x80040014);
    __CxxThrowException_8(local_78c,&DAT_100220b8);
  }
  *piVar11 = local_15c;
  piVar5 = (int *)(unaff_ESI + 0x24);
  iVar4 = FUN_10013c20(*piVar11 * 0x34);
  *piVar5 = iVar4;
  puVar2 = (undefined4 *)*piVar5;
  for (uVar9 = (uint)(*piVar11 * 0x34) >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  iVar4 = 0;
  if (0 < *piVar11) {
    iVar7 = 0;
    do {
      if ((iVar7 < 0) || (local_15c <= iVar4)) {
        FUN_10017b20(local_600,(char *)0x0,(char *)0x0,0,0x800407d8);
        __CxxThrowException_8(local_600,&DAT_10021fd0);
      }
      else {
        iVar8 = (**(code **)(*(int *)local_150[1] + 0x20))();
        puVar2 = (undefined4 *)(iVar7 + iVar8);
        puVar3 = local_14c;
        for (iVar10 = 0xd; iVar10 != 0; iVar10 = iVar10 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
        (**(code **)(*(int *)local_150[1] + 0x24))();
      }
      puVar2 = local_14c;
      puVar3 = (undefined4 *)(*piVar5 + iVar7);
      for (iVar8 = 0xd; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
      iVar7 = iVar7 + 0x34;
      iVar4 = iVar4 + 1;
    } while (iVar4 < *piVar11);
  }
  puVar2 = (undefined4 *)(unaff_ESI + 0xc);
  iVar4 = (**(code **)(*(int *)*puVar2 + 0xc))();
  if (iVar4 != 0) {
    FUN_100175c0(local_474,(char *)0x0,(char *)0x0,0,0x80040014);
    __CxxThrowException_8(local_474,&DAT_100220b8);
  }
  iVar4 = (**(code **)(*(int *)*puVar2 + 0x18))();
  if (iVar4 != 0) {
    uStackY_8c = 0x100099e0;
    FUN_100175c0(local_2e8,(char *)0x0,(char *)0x0,0,0x80040014);
    __CxxThrowException_8(local_2e8,&DAT_100220b8);
  }
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_10009a51();
  local_8 = 1;
  (**(code **)(**(int **)(*(int *)(unaff_ESI + 0x14) + 4) + 0x30))();
  uStackY_8c = 0x10009a2c;
  uVar6 = (**(code **)(**(int **)(*(int *)(unaff_ESI + 0x14) + 4) + 0x30))();
  local_8 = 0xffffffff;
  uStackY_8c = 0x10009a3b;
  FUN_10009aaf();
  *unaff_FS_OFFSET = local_10;
  return uVar6;
}


