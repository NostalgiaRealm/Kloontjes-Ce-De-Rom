
/* ==== FUN_10011fc0 @ 10011fc0 ==== 
 * signature: undefined __stdcall FUN_10011fc0(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 10011fc0-10012226;10012237-10012369;1001237a-100123bc
 */

void FUN_10011fc0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  char cVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  char *pcVar10;
  undefined4 *unaff_FS_OFFSET;
  longlong lVar11;
  undefined1 local_5f4 [396];
  undefined1 local_468 [132];
  int local_3e4 [66];
  undefined1 local_2dc [372];
  undefined1 local_168 [4];
  undefined4 local_164;
  undefined4 local_160;
  int local_150 [59];
  undefined1 local_64 [28];
  undefined1 local_48 [28];
  undefined1 local_2c [12];
  int local_20;
  HANDLE local_1c;
  undefined **local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100123cd;
  *unaff_FS_OFFSET = &local_10;
  local_1c = (HANDLE)(param_1 + 4);
  FUN_100158c0(local_48,local_1c,0);
  local_8 = 0;
  FUN_1000f1e0(param_1);
  iVar3 = *(int *)(param_1 + 0xc);
  *param_2 = 0x1c;
  *param_3 = 8;
  if (iVar3 == 5) {
    FUN_10015150(local_2c,param_1 + 0x10,0);
    local_8._0_1_ = 2;
    iVar3 = FUN_1000d100(local_2c);
    if (iVar3 == -1) {
      local_14 = (int *)0x0;
      local_18 = &PTR_FUN_10020830;
      puVar4 = (undefined4 *)FUN_10018610();
      (**(code **)*puVar4)(puVar4,&DAT_10020248,&local_14);
      if (local_14 == (int *)0x0) {
        FUN_100175c0(local_2dc,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
        __CxxThrowException_8(local_2dc,&DAT_100220b8);
      }
      local_8._0_1_ = 3;
      (**(code **)(*local_14 + 0x28))(local_14,local_1c,&local_20);
      local_8._0_1_ = 2;
      FUN_10012372();
      if (local_20 == 5) {
        FUN_100158c0(local_64,local_1c,0);
        local_8._0_1_ = 4;
        iVar3 = FUN_10016450(local_64,&local_1c);
        puVar2 = PTR_s_CMuiDialogWindow_1002aff4;
        if (iVar3 != 0) {
          local_14 = (int *)0x0;
          local_18 = &PTR_FUN_10020868;
          FUN_10003150(local_3e4,DAT_1002b19c);
          pcVar5 = (char *)(**(code **)(local_3e4[0] + 4))(puVar2,4);
          uVar6 = 0xffffffff;
          pcVar10 = pcVar5;
          do {
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
            cVar1 = *pcVar10;
            pcVar10 = pcVar10 + 1;
          } while (cVar1 != '\0');
          uVar6 = ~uVar6 + 1;
          local_14 = (int *)FUN_10013c20(uVar6);
          piVar9 = local_14;
          for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
            *piVar9 = 0;
            piVar9 = piVar9 + 1;
          }
          for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
            *(undefined1 *)piVar9 = 0;
            piVar9 = (int *)((int)piVar9 + 1);
          }
          uVar7 = 0xffffffff;
          do {
            pcVar10 = pcVar5;
            if (uVar7 == 0) break;
            uVar7 = uVar7 - 1;
            pcVar10 = pcVar5 + 1;
            cVar1 = *pcVar5;
            pcVar5 = pcVar10;
          } while (cVar1 != '\0');
          uVar7 = ~uVar7;
          pcVar5 = pcVar10 + -uVar7;
          pcVar10 = (char *)((int)local_14 + 1);
          for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
            *(undefined4 *)pcVar10 = *(undefined4 *)pcVar5;
            pcVar5 = pcVar5 + 4;
            pcVar10 = pcVar10 + 4;
          }
          for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
            *pcVar10 = *pcVar5;
            pcVar5 = pcVar5 + 1;
            pcVar10 = pcVar10 + 1;
          }
          if (uVar6 < 0x100) {
            *(char *)local_14 = (char)uVar6 + -2;
          }
          else {
            *(undefined1 *)local_14 = 0xff;
          }
          local_8._0_1_ = 5;
          FUN_10017860(local_5f4,(char *)((int)local_14 + 1),(char *)0x0,0,0x80040001);
          __CxxThrowException_8(local_5f4,&DAT_10021e98);
          local_8._0_1_ = 4;
          FUN_10012227();
        }
        GetObjectA(local_1c,0x18,local_168);
        lVar11 = FUN_10011850(local_160,2);
        *param_3 = (int)lVar11;
        lVar11 = FUN_10011850(local_164,1);
        local_8._0_1_ = 2;
        *param_2 = (int)lVar11;
        FUN_1001222f();
      }
      else if (local_20 == 0xb) {
        iVar3 = FUN_100137f0(param_1,&local_1c);
        puVar2 = PTR_s_CMuiDialogWindow_1002aff4;
        if (iVar3 != 0) {
          local_14 = (int *)0x0;
          local_18 = &PTR_FUN_10020868;
          FUN_10003150(local_150,DAT_1002b19c);
          pcVar5 = (char *)(**(code **)(local_150[0] + 4))(puVar2,4);
          uVar6 = 0xffffffff;
          pcVar10 = pcVar5;
          do {
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
            cVar1 = *pcVar10;
            pcVar10 = pcVar10 + 1;
          } while (cVar1 != '\0');
          uVar6 = ~uVar6 + 1;
          local_14 = (int *)FUN_10013c20(uVar6);
          piVar9 = local_14;
          for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
            *piVar9 = 0;
            piVar9 = piVar9 + 1;
          }
          for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
            *(undefined1 *)piVar9 = 0;
            piVar9 = (int *)((int)piVar9 + 1);
          }
          uVar7 = 0xffffffff;
          do {
            pcVar10 = pcVar5;
            if (uVar7 == 0) break;
            uVar7 = uVar7 - 1;
            pcVar10 = pcVar5 + 1;
            cVar1 = *pcVar5;
            pcVar5 = pcVar10;
          } while (cVar1 != '\0');
          uVar7 = ~uVar7;
          pcVar5 = pcVar10 + -uVar7;
          pcVar10 = (char *)((int)local_14 + 1);
          for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
            *(undefined4 *)pcVar10 = *(undefined4 *)pcVar5;
            pcVar5 = pcVar5 + 4;
            pcVar10 = pcVar10 + 4;
          }
          for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
            *pcVar10 = *pcVar5;
            pcVar5 = pcVar5 + 1;
            pcVar10 = pcVar10 + 1;
          }
          if (uVar6 < 0x100) {
            *(char *)local_14 = (char)uVar6 + -2;
          }
          else {
            *(undefined1 *)local_14 = 0xff;
          }
          local_8._0_1_ = 6;
          FUN_10017860(local_468,(char *)((int)local_14 + 1),(char *)0x0,0,0x80040001);
          __CxxThrowException_8(local_468,&DAT_10021e98);
          local_8._0_1_ = 2;
          FUN_1001236a();
        }
        GetObjectA(local_1c,0x18,local_168);
        lVar11 = FUN_10011850(local_160,2);
        *param_3 = (int)lVar11;
        lVar11 = FUN_10011850(local_164,1);
        *param_2 = (int)lVar11;
        DeleteObject(local_1c);
      }
      else {
        *param_3 = 0;
        *param_2 = 0;
      }
    }
    else {
      lVar11 = FUN_10011850(0x2a,2);
      *param_3 = (int)lVar11;
      lVar11 = FUN_10011850(0x2a,1);
      *param_2 = (int)lVar11;
    }
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_100123c5();
  }
  local_8 = 0xffffffff;
  FUN_100123d7();
  *unaff_FS_OFFSET = local_10;
  return;
}


