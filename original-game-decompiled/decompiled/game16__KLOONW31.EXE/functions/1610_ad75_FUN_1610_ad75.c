
/* ==== FUN_1610_ad75 @ 1610:ad75 ==== 
 * signature: undefined __stdcall16far FUN_1610_ad75(int * param_1, undefined2 * param_2, undefined2 param_3, int param_4, int param_5, int * param_6)
 * body: 1610:ad75-1610:b41f
 */

void __stdcall16far
FUN_1610_ad75(int *param_1,undefined2 *param_2,undefined2 param_3,int param_4,int param_5,
             int *param_6)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  long local_e2;
  double *pdVar9;
  undefined2 *puVar10;
  double local_94;
  undefined4 local_8c;
  uint local_88;
  double local_86;
  double local_7e;
  double local_76;
  double local_6e;
  double local_66;
  undefined4 local_5e;
  undefined4 local_5a;
  double local_56;
  undefined4 local_4e;
  undefined4 local_4a;
  double local_46;
  double local_3e;
  undefined4 local_36;
  undefined2 local_32;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  undefined4 local_10;
  double local_c;
  
  local_e2 = (long)param_5;
  local_56 = (double)local_e2 / DAT_1628_201c;
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  local_e2 = (long)param_4;
  local_7e = (double)local_e2 / DAT_1628_201c;
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  uVar6 = (undefined2)((ulong)param_6 >> 0x10);
  piVar4 = (int *)param_6;
  local_e2 = (long)piVar4[3];
  local_3e = (double)local_e2 - local_56;
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  local_e2 = (long)piVar4[1];
  local_28 = (double)local_e2 + local_56;
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  local_e2 = (long)piVar4[2];
  local_6e = (double)local_e2 - local_7e;
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  local_e2 = (long)piVar4[1];
  local_76 = (double)local_e2 + local_56;
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  local_e2 = (long)*param_6;
  local_18 = (double)local_e2 + local_7e;
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  local_e2 = (long)piVar4[3];
  local_20 = (double)local_e2 - local_56;
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  local_e2 = (long)*param_6;
  local_66 = (double)local_e2 + local_7e;
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  uVar7 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
  if ((*(int *)((int)DAT_1628_0f7e + 0x34) * 2 < param_5) &&
     (*(int *)((int)DAT_1628_0f7e + 0x32) * 2 < param_4)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (!bVar2) {
    pcVar1 = (code *)swi(0x3d);
    (*pcVar1)();
    pcVar1 = (code *)swi(0x3d);
    (*pcVar1)();
  }
  local_32 = 0x18;
  local_10 = (undefined2 *)CONCAT22(param_3,param_2);
  local_8c = (undefined2 *)CONCAT22(param_3,param_2 + 0x30);
  local_36 = (undefined2 *)CONCAT22(param_3,param_2 + 0x60);
  local_5e = (int *)CONCAT22(param_3,param_2 + 0xc2);
  local_5a = (undefined2 *)CONCAT22(param_3,param_2 + 0xf2);
  local_4e = (undefined2 *)CONCAT22(param_3,param_2 + 0x122);
  local_4a = (undefined2 *)CONCAT22(param_3,param_2 + 0x152);
  local_88 = 0;
  while( true ) {
    pdVar9 = (double *)CONCAT22(unaff_SS,&local_30);
    FUN_11e8_0358(pdVar9,(double *)CONCAT22(unaff_SS,&local_94),local_88);
    local_46 = local_56 * local_94;
    local_c = local_56 * local_30;
    local_86 = local_7e * local_30;
    uVar7 = FUN_1008_0638();
    *local_10 = uVar7;
    uVar7 = FUN_1008_0638();
    uVar8 = (undefined2)((ulong)local_10 >> 0x10);
    ((undefined2 *)local_10)[1] = uVar7;
    local_10 = (undefined2 *)CONCAT22(uVar8,(undefined2 *)local_10 + 2);
    uVar7 = FUN_1008_0638();
    *local_8c = uVar7;
    uVar7 = FUN_1008_0638();
    uVar8 = (undefined2)((ulong)local_8c >> 0x10);
    ((undefined2 *)local_8c)[1] = uVar7;
    local_8c = (undefined2 *)CONCAT22(uVar8,(undefined2 *)local_8c + 2);
    uVar7 = FUN_1008_0638();
    *local_36 = uVar7;
    uVar7 = FUN_1008_0638();
    uVar8 = (undefined2)((ulong)local_36 >> 0x10);
    ((undefined2 *)local_36)[1] = uVar7;
    local_36 = (undefined2 *)CONCAT22(uVar8,(undefined2 *)local_36 + 2);
    uVar7 = FUN_1008_0638();
    *(undefined2 *)pdVar9 = uVar7;
    uVar7 = FUN_1008_0638();
    uVar8 = (undefined2)((ulong)pdVar9 >> 0x10);
    *(undefined2 *)((int)(double *)pdVar9 + 2) = uVar7;
    puVar10 = (undefined2 *)CONCAT22(uVar8,(undefined2 *)((int)(double *)pdVar9 + 4));
    if (!bVar2) {
      iVar3 = FUN_1008_0638();
      *local_5e = iVar3;
      iVar3 = FUN_1008_0638();
      ((int *)local_5e)[1] = iVar3;
      uVar7 = FUN_1008_0638();
      *local_5a = uVar7;
      uVar7 = FUN_1008_0638();
      ((undefined2 *)local_5a)[1] = uVar7;
      uVar7 = FUN_1008_0638();
      *local_4e = uVar7;
      uVar7 = FUN_1008_0638();
      ((undefined2 *)local_4e)[1] = uVar7;
      uVar7 = FUN_1008_0638();
      *local_4a = uVar7;
      uVar7 = FUN_1008_0638();
      uVar8 = (undefined2)((ulong)local_4a >> 0x10);
      ((undefined2 *)local_4a)[1] = uVar7;
      local_5e = (int *)CONCAT22(local_5e._2_2_,(int *)local_5e + 2);
      local_5a = (undefined2 *)CONCAT22(local_5a._2_2_,(undefined2 *)local_5a + 2);
      local_4e = (undefined2 *)CONCAT22(local_4e._2_2_,(undefined2 *)local_4e + 2);
      local_4a = (undefined2 *)CONCAT22(uVar8,(undefined2 *)local_4a + 2);
    }
    if (local_88 == 0x5a) break;
    local_88 = local_88 + 4;
    if (0x5a < (int)local_88) {
      local_88 = 0x5a;
    }
  }
  uVar7 = FUN_1008_0638();
  *puVar10 = uVar7;
  uVar7 = FUN_1008_0638();
  ((undefined2 *)puVar10)[1] = uVar7;
  *param_1 = (int)(undefined2 *)puVar10 + (4 - (int)param_2) >> 2;
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  if (bVar2) {
    *local_5e = piVar4[3] - *(int *)((int)DAT_1628_0f7e + 0x34);
    uVar8 = (undefined2)((ulong)local_5e >> 0x10);
    piVar5 = (int *)local_5e;
    piVar5[1] = piVar4[2] - *(int *)((int)DAT_1628_0f7e + 0x32);
    piVar5[2] = piVar4[1] + *(int *)((int)DAT_1628_0f7e + 0x34);
    piVar5[3] = piVar4[2] - *(int *)((int)DAT_1628_0f7e + 0x32);
    piVar5[4] = piVar4[1] + *(int *)((int)DAT_1628_0f7e + 0x34);
    piVar5[5] = *param_6 + *(int *)((int)DAT_1628_0f7e + 0x32);
    piVar5[6] = piVar4[3] - *(int *)((int)DAT_1628_0f7e + 0x34);
    piVar5[7] = *param_6 + *(int *)((int)DAT_1628_0f7e + 0x32);
    piVar5[8] = piVar4[3] - *(int *)((int)DAT_1628_0f7e + 0x34);
    piVar5[9] = piVar4[2] - *(int *)((int)DAT_1628_0f7e + 0x32);
    ((int *)param_1)[1] = 5;
  }
  else {
    uVar6 = FUN_1008_0638();
    *local_4a = uVar6;
    uVar6 = FUN_1008_0638();
    ((undefined2 *)local_4a)[1] = uVar6;
    ((int *)param_1)[1] = *param_1;
  }
  return;
}


