
/* ==== FUN_10005f50 @ 10005f50 ==== 
 * signature: undefined4 __thiscall FUN_10005f50(void * this, int param_1, int param_2, int param_3)
 * body: 10005f50-10006184;10006195-10006598;100065fd-10006604;100067a0-100067a4
 */

undefined4 __thiscall FUN_10005f50(void *this,int param_1,int param_2,int param_3)

{
  undefined *puVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  char *pcVar13;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_cf8 [396];
  undefined1 local_b6c [396];
  undefined1 local_9e0 [396];
  undefined1 local_854 [396];
  undefined1 local_6c8 [396];
  undefined1 local_53c [392];
  int local_3b4;
  undefined1 local_3b0 [132];
  int aiStack_32c [65];
  undefined4 *local_228;
  undefined1 local_224 [388];
  undefined **ppuStack_a0;
  undefined4 local_9c;
  undefined1 local_98 [28];
  undefined1 local_7c [8];
  undefined1 local_74 [12];
  int local_68 [5];
  undefined4 *local_54;
  int local_50 [6];
  int local_38;
  int local_34;
  undefined **local_30;
  int *local_2c;
  undefined **local_28;
  int *local_24;
  int local_20;
  int local_1c;
  undefined4 *local_18;
  void *local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  int local_8;
  
  uStack_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10006786;
  *unaff_FS_OFFSET = &uStack_10;
  iVar12 = 0;
  local_50[1] = 0;
  local_50[0] = 0;
  local_50[3] = 0;
  local_50[2] = 0;
  local_1c = 0;
  local_50[4] = 0;
  local_68[0] = 0;
  local_68[1] = 0;
  local_68[2] = 0;
  local_68[3] = 0;
  if (((param_1 == 0) || (param_3 == 0)) || (param_2 == 0)) {
switchD_10006592_default:
    uVar7 = 0x80040001;
  }
  else {
    local_14 = this;
    if (*(int *)((int)this + 0x2c) != 0) {
      if (0 < *(int *)((int)this + 0x1c)) {
        do {
          piVar11 = *(int **)((int)local_14 + 0x2c);
          if ((iVar12 < 0) || (*piVar11 <= iVar12)) {
            FUN_10017b20(local_224,(char *)0x0,(char *)0x0,0,0x800407d8);
            __CxxThrowException_8(local_224,&DAT_10021fd0);
          }
          else {
            iVar3 = (**(code **)(**(int **)(piVar11[3] + 4) + 0x20))
                              (*(int **)(piVar11[3] + 4),piVar11[2]);
            piVar11[4] = *(int *)(iVar3 + iVar12 * 4);
            (**(code **)(**(int **)(piVar11[3] + 4) + 0x24))(*(int **)(piVar11[3] + 4),piVar11[2]);
          }
          if (piVar11[4] != 0) {
            FUN_10013d60(piVar11[4]);
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 < *(int *)((int)local_14 + 0x1c));
      }
      iVar12 = *(int *)((int)local_14 + 0x2c);
      if (iVar12 != 0) {
        if (*(int *)(iVar12 + 8) != 0) {
          piVar11 = *(int **)(*(int *)(iVar12 + 0xc) + 4);
          (**(code **)(*piVar11 + 0x14))(piVar11,*(int *)(iVar12 + 8));
          *(undefined4 *)(iVar12 + 8) = 0;
        }
        if (*(undefined4 **)(iVar12 + 0xc) != (undefined4 *)0x0) {
          (**(code **)**(undefined4 **)(iVar12 + 0xc))(1);
          *(undefined4 *)(iVar12 + 0xc) = 0;
        }
        FUN_10013d60(iVar12);
      }
      *(undefined4 *)((int)local_14 + 0x2c) = 0;
    }
    *(int *)((int)local_14 + 4) = param_1;
    *(undefined1 *)((int)local_14 + 0x24) = *(undefined1 *)(param_1 + 0x24);
    *(int *)((int)local_14 + 0x1c) = param_2;
    *(int *)((int)local_14 + 8) = param_3;
    pcVar4 = (char *)FUN_10013c20(0x14);
    local_8 = 0;
    local_9c = pcVar4;
    if (pcVar4 == (char *)0x0) {
      pcVar4 = (char *)0x0;
    }
    else {
      pcVar4[0] = '\0';
      pcVar4[1] = '\0';
      pcVar4[2] = '\0';
      pcVar4[3] = '\0';
      pcVar4[4] = '\x10';
      pcVar4[5] = '\0';
      pcVar4[6] = '\0';
      pcVar4[7] = '\0';
      pcVar4[0xc] = '\0';
      pcVar4[0xd] = '\0';
      pcVar4[0xe] = '\0';
      pcVar4[0xf] = '\0';
      puVar5 = (undefined4 *)FUN_10013c20(8);
      local_8._0_1_ = 1;
      local_228 = puVar5;
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        piVar11 = puVar5 + 1;
        *piVar11 = 0;
        *puVar5 = &PTR_FUN_10020900;
        puVar6 = (undefined4 *)FUN_10018610();
        (**(code **)*puVar6)(puVar6,&DAT_10020138,piVar11);
        if (*piVar11 == 0) {
          FUN_100175c0(local_53c,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
          __CxxThrowException_8(local_53c,&DAT_100220b8);
        }
      }
      local_8 = (uint)local_8._1_3_ << 8;
      *(undefined4 **)(pcVar4 + 0xc) = puVar5;
      iVar12 = (**(code **)(*(int *)puVar5[1] + 0x10))((int *)puVar5[1],*(int *)(pcVar4 + 4) << 2);
      *(int *)(pcVar4 + 8) = iVar12;
      if (iVar12 == 0) {
        FUN_10017f30(local_3b0,(char *)0x0,(char *)0x0,0,0x80040002);
        __CxxThrowException_8(local_3b0,&DAT_10022248);
      }
    }
    local_8 = 0xffffffff;
    local_34 = 0;
    *(char **)((int)local_14 + 0x2c) = pcVar4;
    if (0 < *(int *)((int)local_14 + 0x1c)) {
      local_20 = 0;
      do {
        local_9c = (char *)((uint)local_9c & 0xffffff);
        local_3b4 = local_20 + *(int *)((int)local_14 + 8);
        iVar12 = *(int *)(local_3b4 + 0xc);
        if (((iVar12 == 0x34) || (iVar12 == 0x35)) ||
           ((iVar12 == 0x36 || (((iVar12 == 0x37 || (iVar12 == 0x32)) || (iVar12 == 0x33)))))) {
          local_54 = (undefined4 *)0x0;
          piVar11 = *(int **)((int)local_14 + 0x2c);
          iVar12 = (**(code **)(**(int **)(piVar11[3] + 4) + 0x18))
                             (*(int **)(piVar11[3] + 4),piVar11[2]);
          if ((iVar12 <= *piVar11 * 4 + 4) &&
             (cVar2 = (**(code **)(**(int **)(piVar11[3] + 4) + 0x1c))
                                (*(int **)(piVar11[3] + 4),piVar11[2],iVar12 + piVar11[1] * 4),
             cVar2 == '\0')) {
            FUN_10017f30(local_6c8,(char *)0x0,(char *)0x0,0,0x80040002);
            __CxxThrowException_8(local_6c8,&DAT_10022248);
          }
          iVar3 = (**(code **)(**(int **)(piVar11[3] + 4) + 0x20))
                            (*(int **)(piVar11[3] + 4),piVar11[2]);
          iVar12 = *piVar11;
          puVar5 = local_54;
        }
        else {
          local_18 = (undefined4 *)FUN_10013c20(0x10);
          if (local_18 == (undefined4 *)0x0) {
            local_228 = (undefined4 *)0x0;
          }
          else {
            local_18[3] = 0;
            local_18[2] = 0;
            local_18[1] = 0;
            *local_18 = 0;
            local_228 = local_18;
          }
          local_8 = 0xffffffff;
          local_24 = (int *)0x0;
          local_28 = &PTR_FUN_10020830;
          puVar5 = (undefined4 *)FUN_10018610();
          (**(code **)*puVar5)(puVar5,&DAT_10020248,&local_24);
          if (local_24 == (int *)0x0) {
            FUN_100175c0(local_cf8,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
            __CxxThrowException_8(local_cf8,&DAT_100220b8);
          }
          local_18 = (undefined4 *)(local_3b4 + 0x10);
          local_8 = 3;
          local_50[5] = (**(code **)(*local_24 + 0x28))(local_24,local_18,&local_38);
          local_8 = 0xffffffff;
          FUN_100065bc();
          if (local_50[5] != 0) {
            FUN_100181f0(local_b6c,(char *)0x0,(char *)0x0,0,local_50[5]);
            __CxxThrowException_8(local_b6c,&DAT_10022560);
          }
          if ((local_38 == 7) || (local_38 == 10)) {
            FUN_10015150(local_74,local_18,0);
            local_8 = 5;
            iVar12 = FUN_1000d0c0(local_74,local_7c);
            if (iVar12 == 0) {
              FUN_10014f80(local_98,local_7c,0);
              local_8._0_1_ = 6;
              cVar2 = FUN_10015010();
              if (cVar2 != '\0') {
                local_9c = (char *)CONCAT13(1,(undefined3)local_9c);
              }
              local_8 = CONCAT31(local_8._1_3_,5);
              FUN_10006599();
            }
            local_8 = 0xffffffff;
            FUN_100065b4();
          }
          if ((local_9c._3_1_ == '\0') && (*(int *)(param_1 + 0xc) == 0)) {
            FUN_100123e0(*(int *)((int)local_14 + 8) + local_20);
          }
          uVar7 = *(undefined4 *)(local_3b4 + 0x2c);
          *local_228 = *(undefined4 *)(local_3b4 + 0x28);
          local_228[1] = uVar7;
          FUN_10013480(local_3b4,&local_1c);
          local_2c = (int *)0x0;
          local_30 = &PTR_FUN_10020830;
          local_228[2] = local_1c;
          puVar5 = (undefined4 *)FUN_10018610();
          (**(code **)*puVar5)(puVar5,&DAT_10020248,&local_2c);
          if (local_2c == (int *)0x0) {
            FUN_100175c0(local_9e0,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
            __CxxThrowException_8(local_9e0,&DAT_100220b8);
          }
          local_8 = 7;
          (**(code **)(*local_2c + 0x28))(local_2c,local_3b4 + 4,local_68 + 4);
          local_8 = 0xffffffff;
          FUN_100065a4();
          local_228[3] = local_68[4];
          piVar11 = *(int **)((int)local_14 + 0x2c);
          iVar12 = (**(code **)(**(int **)(piVar11[3] + 4) + 0x18))
                             (*(int **)(piVar11[3] + 4),piVar11[2]);
          if ((iVar12 <= *piVar11 * 4 + 4) &&
             (cVar2 = (**(code **)(**(int **)(piVar11[3] + 4) + 0x1c))
                                (*(int **)(piVar11[3] + 4),piVar11[2],iVar12 + piVar11[1] * 4),
             cVar2 == '\0')) {
            FUN_10017f30(local_854,(char *)0x0,(char *)0x0,0,0x80040002);
            __CxxThrowException_8(local_854,&DAT_10022248);
          }
          iVar3 = (**(code **)(**(int **)(piVar11[3] + 4) + 0x20))
                            (*(int **)(piVar11[3] + 4),piVar11[2]);
          iVar12 = *piVar11;
          puVar5 = local_228;
        }
        *(undefined4 **)(iVar3 + iVar12 * 4) = puVar5;
        *piVar11 = *piVar11 + 1;
        (**(code **)(**(int **)(piVar11[3] + 4) + 0x24))(*(int **)(piVar11[3] + 4),piVar11[2]);
        local_34 = local_34 + 1;
        local_20 = local_20 + 0x34;
      } while (local_34 < *(int *)((int)local_14 + 0x1c));
    }
    switch(*(undefined4 *)(*(int *)((int)local_14 + 4) + 0xc)) {
    case 0:
      FUN_10006800(local_14,local_50 + 4,local_50 + 3,local_50 + 2,&local_1c,local_50 + 1,local_50,1
                  );
      *(undefined4 *)(*(int *)((int)local_14 + 4) + 0xc) = 1;
      break;
    case 1:
    case 3:
      break;
    case 2:
      FUN_100069d0((int)local_14);
      break;
    default:
      goto switchD_10006592_default;
    }
    FUN_10013710(local_68);
    puVar1 = PTR_s_CMuiCore_10028868;
    if ((local_68[3] < *(int *)(*(int *)((int)local_14 + 4) + 0x1c)) ||
       (local_68[2] < *(int *)(*(int *)((int)local_14 + 4) + 0x20))) {
      local_9c = (char *)0x0;
      ppuStack_a0 = &PTR_FUN_10020868;
      FUN_10003150(aiStack_32c,DAT_1002b19c);
      pcVar4 = (char *)(**(code **)(aiStack_32c[0] + 4))(puVar1,1);
      uVar8 = 0xffffffff;
      pcVar13 = pcVar4;
      do {
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        cVar2 = *pcVar13;
        pcVar13 = pcVar13 + 1;
      } while (cVar2 != '\0');
      uVar8 = ~uVar8 + 1;
      local_9c = (char *)FUN_10013c20(uVar8);
      pcVar13 = local_9c;
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        pcVar13[0] = '\0';
        pcVar13[1] = '\0';
        pcVar13[2] = '\0';
        pcVar13[3] = '\0';
        pcVar13 = pcVar13 + 4;
      }
      for (uVar9 = uVar8 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *pcVar13 = '\0';
        pcVar13 = pcVar13 + 1;
      }
      uVar9 = 0xffffffff;
      do {
        pcVar13 = pcVar4;
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        pcVar13 = pcVar4 + 1;
        cVar2 = *pcVar4;
        pcVar4 = pcVar13;
      } while (cVar2 != '\0');
      uVar9 = ~uVar9;
      pcVar4 = pcVar13 + -uVar9;
      pcVar13 = local_9c + 1;
      for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(undefined4 *)pcVar13 = *(undefined4 *)pcVar4;
        pcVar4 = pcVar4 + 4;
        pcVar13 = pcVar13 + 4;
      }
      for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *pcVar13 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        pcVar13 = pcVar13 + 1;
      }
      if (uVar8 < 0x100) {
        *local_9c = (char)uVar8 + -2;
      }
      else {
        *local_9c = -1;
      }
      local_8 = 8;
      FUN_10017b20(local_53c,local_9c + 1,(char *)0x0,0,0x800407d8);
      __CxxThrowException_8(local_53c,&DAT_10021fd0);
      local_8 = 0xffffffff;
      FUN_1000677b();
    }
    local_9c = (char *)FUN_10013c20(0x44);
    piVar11 = (int *)0x0;
    local_8 = 9;
    if (local_9c != (void *)0x0) {
      piVar11 = FUN_1000ebf0(local_9c,*(int *)((int)local_14 + 4),local_14);
    }
    local_8 = 0xffffffff;
    *(int **)((int)local_14 + 0x10) = piVar11;
    uVar7 = (**(code **)(*piVar11 + 0x20))
                      (*(undefined4 *)((int)local_14 + 8),*(undefined4 *)((int)local_14 + 0x1c));
  }
  *unaff_FS_OFFSET = uStack_10;
  return uVar7;
}


