
/* ==== FUN_1000e010 @ 1000e010 ==== 
 * signature: int __stdcall FUN_1000e010(undefined4 * param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 * param_5, undefined4 param_6, undefined4 param_7, char * param_8, int * param_9, int * param_10)
 * body: 1000e010-1000e3d2
 */

int FUN_1000e010(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
                undefined4 *param_5,undefined4 param_6,undefined4 param_7,char *param_8,int *param_9
                ,int *param_10)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  LPVOID pvVar4;
  UINT UVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  int *local_38;
  int *local_34;
  int *local_30;
  undefined4 uStack_2c;
  SIZE_T local_28;
  undefined4 uStack_24;
  STGMEDIUM local_20;
  undefined2 auStack_14 [2];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar2 = *(int **)(param_1[1] + 8);
  local_28 = *(SIZE_T *)(param_1[1] + 0xc);
  local_38 = (int *)0x0;
  local_34 = (int *)0x0;
  local_20.tymed = 0;
  local_20.u.hBitmap = (HBITMAP)0x0;
  local_20.pUnkForRelease = (IUnknown *)0x0;
  local_30 = (int *)0x0;
  iVar3 = FUN_100087c0(param_10,&DAT_1001b438);
  if (iVar3 != 0) {
    if (*(char *)(param_1 + 0x55) != '\0') {
      iVar3 = -0x7ffbed34;
      goto LAB_1000e382;
    }
    *(undefined1 *)(param_1 + 0x55) = 1;
    if ((param_9 != (int *)0x0) && (-1 < param_4)) {
      if (*(int *)(param_1[1] + 0x28) == 0) {
        *(int *)(param_1[1] + 0x28) = (int)param_9;
        (**(code **)(*param_9 + 4))(param_9);
        iVar3 = FUN_10006700(piVar2,1,param_2,(int *)(param_1[1] + 0x2c));
        if ((iVar3 == 0) &&
           (iVar3 = (**(code **)*param_1)(param_1,&DAT_1001b3c8,&local_38), iVar3 == 0)) {
          pcVar9 = (char *)(param_1 + 5);
          if (*pcVar9 != '\0') {
            uVar7 = 0xffffffff;
            pcVar8 = pcVar9;
            do {
              if (uVar7 == 0) break;
              uVar7 = uVar7 - 1;
              cVar1 = *pcVar8;
              pcVar8 = pcVar8 + 1;
            } while (cVar1 != '\0');
            iVar3 = FUN_1000d530(piVar2,local_28,local_38,PTR_s_MoaWinLeggerCF_AppName_1001c204,
                                 ~uVar7,(undefined4 *)pcVar9);
            if (iVar3 != 0) goto LAB_1000e382;
          }
          pcVar9 = (char *)(param_1 + 0x15);
          if (*pcVar9 != '\0') {
            uVar7 = 0xffffffff;
            pcVar8 = pcVar9;
            do {
              if (uVar7 == 0) break;
              uVar7 = uVar7 - 1;
              cVar1 = *pcVar8;
              pcVar8 = pcVar8 + 1;
            } while (cVar1 != '\0');
            iVar3 = FUN_1000d530(piVar2,local_28,local_38,PTR_s_MoaWinLeggerCF_MediaName_1001c208,
                                 ~uVar7,(undefined4 *)pcVar9);
            if (iVar3 != 0) goto LAB_1000e382;
          }
          if ((param_8 != (char *)0x0) && (*param_8 != '\0')) {
            uVar7 = 0xffffffff;
            pcVar9 = param_8;
            do {
              if (uVar7 == 0) break;
              uVar7 = uVar7 - 1;
              cVar1 = *pcVar9;
              pcVar9 = pcVar9 + 1;
            } while (cVar1 != '\0');
            iVar3 = FUN_1000d530(piVar2,local_28,local_38,
                                 PTR_s_MoaWinLeggerCF_TempFileNameBase_1001c20c,~uVar7,
                                 (undefined4 *)param_8);
            if (iVar3 != 0) goto LAB_1000e382;
          }
          iVar3 = FUN_1000d530(piVar2,local_28,local_38,PTR_s_MoaWinLeggerCF_NumFormats_1001c210,4,
                               &param_4);
          if ((iVar3 == 0) &&
             ((((param_5 == (undefined4 *)0x0 || (param_4 < 1)) ||
               (iVar3 = FUN_1000d530(piVar2,local_28,local_38,
                                     PTR_s_MoaWinLeggerCF_FormatsWeWant_1001c214,param_4 * 2,param_5
                                    ), iVar3 == 0)) &&
              (iVar3 = FUN_1000d530(piVar2,local_28,local_38,
                                    PTR_s_MoaWinLeggerCF_LegOptions_1001c218,4,&param_3), iVar3 == 0
              )))) {
            if (param_1[4] != 0) {
              iVar3 = (**(code **)(*piVar2 + 0xc))(piVar2,&DAT_1001b4a8,&DAT_1001b558,&local_34);
              if ((iVar3 != 0) ||
                 (iVar3 = (**(code **)(*local_34 + 0x10))(local_34,param_1[4],&local_28), iVar3 != 0
                 )) goto LAB_1000e382;
              local_20.u.hGlobal = GlobalAlloc(0x2002,local_28);
              if (local_20.u.hBitmap == (HBITMAP)0x0) {
                iVar3 = -0x7ffbfffe;
                goto LAB_1000e382;
              }
              local_20.tymed = 1;
              local_20.pUnkForRelease = (IUnknown *)0x0;
              pvVar4 = GlobalLock(local_20.u.hGlobal);
              iVar3 = (**(code **)(*local_34 + 0x14))(local_34,param_1[4],pvVar4);
              if (iVar3 != 0) goto LAB_1000e382;
              GlobalUnlock(local_20.u.hGlobal);
              UVar5 = RegisterClipboardFormatA(PTR_s_MoaWinLeggerCF_SelectorDict_1001c21c);
              uStack_c = 1;
              uStack_4 = 1;
              uStack_10 = 0;
              uStack_8 = 0xffffffff;
              auStack_14[0] = (short)UVar5;
              iVar3 = (**(code **)(*local_38 + 0x1c))(local_38,auStack_14,&local_20,1);
              if (iVar3 != 0) goto LAB_1000e382;
              local_20.tymed = 0;
              local_20.u.hBitmap = (HBITMAP)0x0;
              local_20.pUnkForRelease = (IUnknown *)0x0;
            }
            local_28 = 0;
            uStack_24 = 0;
            uStack_2c = 0;
            iVar3 = FUN_1000dd70(param_1,&local_30);
            if ((iVar3 == 0) &&
               (iVar6 = (**(code **)(*local_30 + 0x18))
                                  (local_30,local_38,0,local_28,uStack_24,&uStack_2c), iVar3 = 0,
               iVar6 != 0)) {
              iVar3 = iVar6;
            }
          }
        }
      }
      else {
        iVar3 = -0x7ffbed34;
      }
      goto LAB_1000e382;
    }
  }
  iVar3 = -0x7ffbffff;
LAB_1000e382:
  FUN_1000b580(piVar2,*(undefined4 *)(param_1[1] + 0xc),&local_20);
  if (local_30 != (int *)0x0) {
    (**(code **)(*local_30 + 8))(local_30);
  }
  if (local_34 != (int *)0x0) {
    (**(code **)(*local_34 + 8))(local_34);
  }
  if (local_38 != (int *)0x0) {
    (**(code **)(*local_38 + 8))(local_38);
  }
  return iVar3;
}


