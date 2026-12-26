
/* ==== FUN_00428972 @ 00428972 ==== 
 * signature: undefined __stdcall FUN_00428972(char * param_1, undefined4 * param_2)
 * body: 00428972-00428b42
 */

void FUN_00428972(char *param_1,undefined4 *param_2)

{
  short *psVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  int iVar5;
  HDC pHVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 unaff_EBP;
  short sVar7;
  undefined4 local_1c;
  undefined *local_18;
  undefined4 local_14;
  undefined4 local_10;
  int *local_c;
  undefined1 local_5;
  undefined3 uStack_4;
  undefined1 uStack_1;
  
  uStack_4 = (undefined3)unaff_EBP;
  uStack_1 = (undefined1)((uint)unaff_EBP >> 0x18);
  local_14 = *param_2;
  local_10 = param_2[1];
  FUN_004dc5bc(&local_18);
  FUN_004be0ef(0xffff);
  if (DAT_005317f8 != '\0') {
    local_1c = FUN_00429985();
    FUN_0042998d(DAT_00531744);
  }
  sVar7 = 1;
  DAT_0052e600 = 0;
  if (DAT_005317f8 != '\0') {
    sVar7 = *(short *)(**(int **)(*DAT_00531744 + 0x16) + 0x20);
  }
  uVar4 = FUN_004becee(0);
  _local_5 = CONCAT31(uStack_4,uVar4);
  FUN_004287ea(param_1);
  if (param_1[1] == '\0') {
    if (*param_1 == '\0') {
      piVar2 = (int *)(param_1 + 0x12);
      FUN_004dd934((short *)&local_14,-local_14._2_2_,-(short)local_14);
      DAT_0052e600 = FUN_004bce3e(&local_14,extraout_EDX_00,piVar2,&local_14,sVar7,1);
      if (DAT_0052e600 == 0) {
        local_c = *(int **)(param_1 + 0x16);
        iVar5 = FUN_004cad8b((uint *)*local_c,&local_14,0x36);
        if (iVar5 != 0) {
          pHVar6 = FUN_004dd977(local_c,2);
          if (pHVar6 != (HDC)0x0) {
            FUN_00428870((int)param_1,&local_14);
            iVar5 = *(int *)(param_1 + 6);
            local_c = *(int **)(iVar5 + 2);
            FUN_004358b4(iVar5,(undefined2 *)(iVar5 + 0x10));
            FUN_004bce15(piVar2,0);
            FUN_004bcf13((int)piVar2);
            FUN_004bdbb1((int *)&local_c);
            goto LAB_00428ae0;
          }
        }
        FUN_004bcf5f(piVar2);
        DAT_0052e600 = -0x29;
      }
    }
    else {
      FUN_004288de(extraout_ECX,extraout_EDX,(int)param_1,(short *)&local_14,sVar7);
      if (DAT_0052e600 != 0) goto LAB_00428af0;
      psVar1 = (short *)(*(int *)(param_1 + 6) + 0x10);
      FUN_004dd934(psVar1,-*(short *)(*(int *)(param_1 + 6) + 0x12),-*psVar1);
      FUN_004358b4(*(int *)(param_1 + 6),(undefined2 *)(*(int *)(param_1 + 6) + 0x10));
    }
  }
LAB_00428ae0:
  if (DAT_0052e600 == 0) {
    FUN_004288a9(param_1);
  }
LAB_00428af0:
  DAT_0052e5f3 = '\x01' - (sVar7 == 1);
  FUN_004be122(0xffff);
  FUN_004becee((char)_local_5);
  if (DAT_005317f8 != '\0') {
    FUN_0042998d(local_1c);
  }
  FUN_004debdf(local_18);
  uVar3 = param_2[1];
  *(undefined4 *)(param_1 + 0x90) = *param_2;
  *(undefined4 *)(param_1 + 0x94) = uVar3;
  return;
}


