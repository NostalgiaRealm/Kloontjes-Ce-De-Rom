
/* ==== FUN_100085e0 @ 100085e0 ==== 
 * signature: undefined4 __stdcall FUN_100085e0(int * param_1)
 * body: 100085e0-10008b8f
 */

undefined4 FUN_100085e0(int *param_1)

{
  byte bVar1;
  char cVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  HGLOBAL pvVar3;
  undefined3 extraout_var_03;
  int *piVar4;
  undefined3 extraout_var_04;
  undefined3 extraout_var_05;
  undefined3 extraout_var_06;
  undefined3 extraout_var_07;
  undefined4 uVar5;
  undefined3 extraout_var_09;
  undefined3 extraout_var_10;
  int unaff_EBX;
  uint uVar6;
  int *unaff_EBP;
  bool bVar7;
  int iVar8;
  int yTop;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined4 *puStack_d4;
  undefined *puStack_d0;
  int *piStack_cc;
  int *piStack_b8;
  int iStack_b4;
  int local_b0;
  int local_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  tagRECT tStack_80;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  LONG LStack_3c;
  LONG LStack_38;
  LONG LStack_34;
  LONG LStack_30;
  undefined4 *puStack_4;
  undefined3 extraout_var_08;
  
  local_b0 = 0;
  piStack_cc = &local_ac;
  puStack_d0 = &DAT_1001f1d0;
  puStack_d4 = *(undefined4 **)(param_1[1] + 8);
  (**(code **)*puStack_d4)();
  iVar8 = param_1[1];
  iStack_a0 = *(int *)(iVar8 + 0x2c);
  iStack_9c = *(int *)(iVar8 + 0x30);
  yTop = *(int *)(iVar8 + 0x28);
  iStack_98 = *(int *)(iVar8 + 0x34);
  iStack_a4 = yTop;
  switch(*puStack_4) {
  case 1:
    if (*(char *)(iVar8 + 0x51) == '\x01') {
      uVar6 = (uint)*(byte *)(iVar8 + 0x52);
      cVar2 = FUN_10008c00(uVar6);
      pvVar3 = (HGLOBAL)FUN_100094d0((undefined4 *)(*(int *)(iVar8 + 0x20) + 8),
                                     CONCAT31(extraout_var,cVar2));
      if (pvVar3 == (HGLOBAL)0x0) {
        piVar4 = &iStack_68;
        piVar9 = (int *)&stack0xffffff40;
        cVar2 = FUN_10008c00(uVar6);
        FUN_1000c6e0((int *)(*(int *)(param_1[1] + 0x20) + 8),CONCAT31(extraout_var_00,cVar2),piVar9
                     ,piVar4);
        iVar8 = iStack_a0;
        iVar10 = iStack_98;
        iVar11 = iStack_9c;
      }
      else {
        iVar8 = param_1[1];
        iStack_b4 = *(int *)(iVar8 + 0x3c);
        local_b0 = *(int *)(iVar8 + 0x40);
        local_ac = *(int *)(iVar8 + 0x44);
        iStack_a8 = *(int *)(iVar8 + 0x48);
        FUN_10009b50(pvVar3,&iStack_64);
        if (((local_b0 == 0) && (iStack_a8 == 0)) && ((local_ac == 0 && (iStack_b4 == 0)))) {
          iStack_b4 = iStack_a0;
          iStack_a8 = iStack_9c;
          local_ac = iStack_98;
          local_b0 = yTop;
        }
        piVar4 = (int *)FUN_1000c7e0(&iStack_a4,iStack_60,iStack_5c,&iStack_b4);
        iStack_90 = *piVar4;
        yTop = piVar4[1];
        iStack_88 = piVar4[2];
        iStack_84 = piVar4[3];
        iVar8 = iStack_90;
        iVar10 = iStack_88;
        iVar11 = iStack_84;
        iStack_8c = yTop;
      }
      SetRect(&tStack_80,iVar8,yTop,iVar10,iVar11);
      uStack_70 = puStack_4[2];
      uStack_6c = puStack_4[3];
      LStack_3c = tStack_80.top;
      LStack_34 = tStack_80.bottom;
      LStack_38 = tStack_80.left;
      LStack_30 = tStack_80.right;
      (**(code **)(*param_1 + 0x28))(param_1,&LStack_3c,&uStack_70,&iStack_94);
      if ((*(char *)(param_1[1] + 0x51) == '\x01') && (iStack_94 == 1)) {
        *(undefined1 *)(param_1[1] + 0x18) = 1;
        cVar2 = FUN_10008be0(uVar6);
        *(uint *)(param_1[1] + 0x1c) = CONCAT31(extraout_var_01,cVar2);
        (**(code **)(**(int **)(param_1[1] + 0x38) + 0xc))(*(int **)(param_1[1] + 0x38));
      }
    }
    break;
  case 3:
    if (*(char *)(iVar8 + 0x51) == '\x01') {
      uVar6 = (uint)*(byte *)(iVar8 + 0x52);
      cVar2 = FUN_10008c00(uVar6);
      pvVar3 = (HGLOBAL)FUN_100094d0((undefined4 *)(*(int *)(iVar8 + 0x20) + 8),
                                     CONCAT31(extraout_var_02,cVar2));
      if (pvVar3 == (HGLOBAL)0x0) {
        piVar4 = &iStack_68;
        piVar9 = (int *)&stack0xffffff40;
        cVar2 = FUN_10008c00(uVar6);
        FUN_1000c6e0((int *)(*(int *)(param_1[1] + 0x20) + 8),CONCAT31(extraout_var_03,cVar2),piVar9
                     ,piVar4);
        iVar8 = iStack_a0;
        iVar10 = iStack_98;
        iVar11 = iStack_9c;
      }
      else {
        iVar8 = param_1[1];
        iStack_b4 = *(int *)(iVar8 + 0x3c);
        local_b0 = *(int *)(iVar8 + 0x40);
        local_ac = *(int *)(iVar8 + 0x44);
        iStack_a8 = *(int *)(iVar8 + 0x48);
        FUN_10009b50(pvVar3,&iStack_64);
        if ((((local_b0 == 0) && (iStack_a8 == 0)) && (local_ac == 0)) && (iStack_b4 == 0)) {
          iStack_b4 = iStack_a0;
          iStack_a8 = iStack_9c;
          local_ac = iStack_98;
          local_b0 = yTop;
        }
        piVar4 = (int *)FUN_1000c7e0(&iStack_a4,iStack_60,iStack_5c,&iStack_b4);
        iStack_90 = *piVar4;
        yTop = piVar4[1];
        iStack_88 = piVar4[2];
        iStack_84 = piVar4[3];
        iVar8 = iStack_90;
        iVar10 = iStack_88;
        iVar11 = iStack_84;
        iStack_8c = yTop;
      }
      SetRect(&tStack_80,iVar8,yTop,iVar10,iVar11);
      uStack_70 = puStack_4[2];
      uStack_6c = puStack_4[3];
      LStack_3c = tStack_80.top;
      LStack_34 = tStack_80.bottom;
      LStack_38 = tStack_80.left;
      LStack_30 = tStack_80.right;
      (**(code **)(*param_1 + 0x28))(param_1,&LStack_3c,&uStack_70,&iStack_94);
      if (iStack_a4 == 1) {
        iVar8 = param_1[1];
        if (*(char *)(iVar8 + 0x50) != '\0') {
          bVar7 = *(char *)(iVar8 + 0x52) == '\0';
          puStack_d4 = (undefined4 *)((uint)bVar7 << 0x18);
          *(bool *)(iVar8 + 0x52) = bVar7;
        }
        *(undefined1 *)(param_1[1] + 0x18) = 0;
        cVar2 = FUN_10008c00((uint)puStack_d4 >> 0x18);
        *(uint *)(param_1[1] + 0x1c) = CONCAT31(extraout_var_04,cVar2);
        (**(code **)(**(int **)(param_1[1] + 0x38) + 0xc))(*(int **)(param_1[1] + 0x38));
        (**(code **)**(undefined4 **)(param_1[1] + 0x38))
                  (*(undefined4 **)(param_1[1] + 0x38),&DAT_1001f520,&puStack_d0);
        if (unaff_EBX != 0) {
          piVar4 = piStack_b8;
          (**(code **)(*piStack_b8 + 0x20))(piStack_b8,s_buttonClicked_10024600,&iStack_a4);
          (**(code **)(*unaff_EBP + 0x14))(unaff_EBP,local_b0,0,0,0,&iStack_9c);
          (**(code **)(*piVar4 + 8))(piVar4);
        }
      }
      else {
        *(undefined1 *)(param_1[1] + 0x18) = 0;
        cVar2 = FUN_10008c00(uVar6);
        *(uint *)(param_1[1] + 0x1c) = CONCAT31(extraout_var_05,cVar2);
        (**(code **)(**(int **)(param_1[1] + 0x38) + 0xc))(*(int **)(param_1[1] + 0x38));
      }
    }
    break;
  case 4:
    if (*(char *)(iVar8 + 0x51) == '\x01') {
      *(undefined1 *)(iVar8 + 0x18) = 0;
      cVar2 = FUN_10008bc0((uint)*(byte *)(iVar8 + 0x52));
      *(uint *)(param_1[1] + 0x1c) = CONCAT31(extraout_var_06,cVar2);
      (**(code **)(**(int **)(param_1[1] + 0x38) + 0xc))(*(int **)(param_1[1] + 0x38));
    }
    break;
  case 0x17:
    bVar1 = *(byte *)(iVar8 + 0x52);
    if ((*(char *)(iVar8 + 0x18) == '\0') && (*(char *)(iVar8 + 0x51) == '\x01')) {
      cVar2 = FUN_10008c00((uint)bVar1);
      if (CONCAT31(extraout_var_07,cVar2) != *(int *)(iVar8 + 0x1c)) {
        cVar2 = FUN_10008c00((uint)bVar1);
        uVar5 = CONCAT31(extraout_var_08,cVar2);
LAB_10008b3f:
        *(undefined4 *)(param_1[1] + 0x1c) = uVar5;
        (**(code **)(**(int **)(param_1[1] + 0x38) + 0xc))(*(int **)(param_1[1] + 0x38));
      }
LAB_10008b54:
      *param_1 = 1;
      goto LAB_10008b70;
    }
    break;
  case 0x18:
    bVar1 = *(byte *)(iVar8 + 0x52);
    if ((*(char *)(iVar8 + 0x18) == '\0') && (*(char *)(iVar8 + 0x51) == '\x01')) {
      cVar2 = FUN_10008bc0((uint)bVar1);
      if (CONCAT31(extraout_var_09,cVar2) != *(int *)(iVar8 + 0x1c)) {
        cVar2 = FUN_10008bc0((uint)bVar1);
        uVar5 = CONCAT31(extraout_var_10,cVar2);
        goto LAB_10008b3f;
      }
      goto LAB_10008b54;
    }
  }
  *param_1 = 0;
LAB_10008b70:
  if (piStack_b8 != (int *)0x0) {
    (**(code **)(*piStack_b8 + 8))(piStack_b8);
  }
  return 0;
}


