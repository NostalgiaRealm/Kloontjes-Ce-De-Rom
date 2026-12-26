
/* ==== FUN_1610_692c @ 1610:692c ==== 
 * signature: undefined __stdcall16far FUN_1610_692c(undefined2 * param_1)
 * body: 1610:692c-1610:6ac2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1610_692c(undefined2 *param_1)

{
  undefined4 *puVar1;
  longdouble *plVar2;
  undefined4 *puVar3;
  code *pcVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  int iVar7;
  undefined2 extraout_DX;
  undefined2 uVar8;
  undefined2 *puVar9;
  longdouble *plVar10;
  undefined4 *puVar11;
  undefined2 uVar12;
  undefined2 unaff_SS;
  longdouble lVar13;
  int local_30 [7];
  undefined4 local_22 [2];
  undefined1 local_18 [4];
  ulong local_14;
  ulong local_10;
  longdouble local_c;
  
  if (DAT_1628_10e2 == '\0') {
    local_30[0] = 0x7b2;
    local_30[1] = 1;
    local_30[2] = 1;
    local_30[3] = 0;
    local_30[4] = 0;
    local_30[5] = 0;
    local_30[6] = 0;
    FUN_1608_acb2((int *)CONCAT22(unaff_SS,&local_14),local_30,unaff_SS);
    FUN_10e0_0120((long *)CONCAT22(unaff_SS,local_18));
    do {
      FUN_10e0_0120((long *)CONCAT22(unaff_SS,&local_10));
    } while ((undefined1  [4])local_10 == local_18);
    if (local_10 < local_14) {
      local_10 = local_14;
    }
    puVar5 = FUN_1610_6ac4(local_22);
    plVar10 = &local_c;
    for (iVar7 = 2; iVar7 != 0; iVar7 = iVar7 + -1) {
      plVar2 = plVar10;
      plVar10 = (longdouble *)((int)plVar10 + 4);
      puVar1 = puVar5;
      puVar5 = puVar5 + 1;
      *(undefined4 *)plVar2 = *puVar1;
    }
    *(undefined2 *)plVar10 = *(undefined2 *)puVar5;
    *(longdouble *)0xeb70 = _DAT_1628_1fce * ((longdouble)local_10 - (longdouble)local_14) - local_c
    ;
    pcVar4 = (code *)swi(0x3d);
    (*pcVar4)();
    uVar8 = DAT_1628_2002;
    puVar11 = (undefined4 *)0xeb7a;
    puVar5 = (undefined4 *)&DAT_1628_1fd8;
    for (iVar7 = 2; iVar7 != 0; iVar7 = iVar7 + -1) {
      puVar3 = puVar11;
      puVar11 = puVar11 + 1;
      puVar1 = puVar5;
      puVar5 = puVar5 + 1;
      *puVar3 = *puVar1;
    }
    *(undefined2 *)puVar11 = *(undefined2 *)puVar5;
    DAT_1628_10e2 = '\x01';
  }
  puVar5 = FUN_1610_6ac4((undefined4 *)(local_18 + 2));
  plVar10 = &local_c;
  for (iVar7 = 2; iVar7 != 0; iVar7 = iVar7 + -1) {
    plVar2 = plVar10;
    plVar10 = (longdouble *)((int)plVar10 + 4);
    puVar1 = puVar5;
    puVar5 = puVar5 + 1;
    *(undefined4 *)plVar2 = *puVar1;
  }
  *(undefined2 *)plVar10 = *(undefined2 *)puVar5;
  lVar13 = _DAT_1628_1fe2 * (local_c + *(longdouble *)0xeb70);
  pcVar4 = (code *)swi(0x3d);
  local_c = lVar13;
  (*pcVar4)();
  local_c = *(longdouble *)0xeb7a + lVar13;
  uVar8 = extraout_DX;
  FUN_1008_0740();
  uVar6 = FUN_1008_0638();
  uVar12 = (undefined2)((ulong)param_1 >> 0x10);
  puVar9 = (undefined2 *)param_1;
  *param_1 = uVar6;
  puVar9[1] = uVar8;
  uVar6 = FUN_1008_0638();
  puVar9[2] = uVar6;
  puVar9[3] = uVar8;
  return;
}


