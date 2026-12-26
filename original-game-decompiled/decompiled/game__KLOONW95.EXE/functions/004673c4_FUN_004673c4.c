
/* ==== FUN_004673c4 @ 004673c4 ==== 
 * signature: undefined __stdcall FUN_004673c4(uint * param_1, int * param_2, short param_3, int * param_4, char param_5, char param_6)
 * body: 004673c4-00467570
 */

void FUN_004673c4(uint *param_1,int *param_2,short param_3,int *param_4,char param_5,char param_6)

{
  char cVar1;
  SIZE_T SVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  undefined2 *puVar7;
  short local_11c [62];
  undefined4 local_a0 [8];
  code *local_80;
  code *local_74;
  undefined4 local_50 [8];
  code *local_30;
  code *local_24;
  uint local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined2 uStack_10;
  undefined4 local_c;
  int *local_8;
  
  local_c = *(undefined4 *)(*param_1 + 2);
  local_8 = *(int **)(*param_1 + 6);
  _memset(param_2,0,0x12);
  FUN_004a82a9((int)param_1);
  FUN_004a7d82((int)param_1);
  FUN_004671f3(param_2,&local_c,param_3,param_4,local_11c,'\x01');
  if (DAT_0052e600 == 0) {
    uVar6 = 1;
    SVar2 = FUN_00503542(*param_2);
    cVar1 = FUN_004bed73(SVar2,uVar6);
    if (cVar1 != '\0') {
      FUN_004be055(param_2);
      if (param_3 < 2) {
        local_1c = *(uint *)(DAT_0052cec2 + 2);
        uStack_18 = *(undefined4 *)(DAT_0052cec2 + 6);
        uStack_14 = *(undefined4 *)(DAT_0052cec2 + 10);
        uStack_10 = *(undefined2 *)(DAT_0052cec2 + 0xe);
        cVar1 = FUN_004dee16((uint *)(param_2 + 1));
        piVar5 = local_8;
        if (cVar1 == '\0') {
          FUN_004dee16(&local_1c);
          goto LAB_00467480;
        }
      }
      else {
        iVar3 = FUN_004ac9b2();
        piVar5 = *(int **)(iVar3 + 2);
        FUN_004de965((int *)param_2[1]);
      }
      puVar7 = (undefined2 *)((int)param_2 + 10);
      iVar3 = FUN_004ac9b2();
      FUN_004358b4(iVar3,puVar7);
      if (param_3 < 2) {
        FUN_004ded34(local_50);
        DAT_005340d0 = local_30;
        if (param_5 != '\0') {
          local_24 = FUN_004eb1ec;
        }
        local_30 = FUN_004672f5;
        iVar3 = FUN_004ac9b2();
        puVar4 = local_50;
      }
      else {
        FUN_004ded0e(local_a0);
        DAT_005340d0 = local_80;
        if (param_5 != '\0') {
          local_74 = FUN_004eb1ec;
        }
        local_80 = FUN_004672f5;
        iVar3 = FUN_004ac9b2();
        puVar4 = local_a0;
      }
      *(undefined4 **)(iVar3 + 0x68) = puVar4;
      DAT_005340d8 = 0x40;
      if (param_6 == '\0') {
        DAT_005340d8 = 0;
      }
      FUN_00467181((int *)param_1,(short *)&local_c);
      if (param_3 < 2) {
        FUN_004dee16(&local_1c);
      }
      else {
        FUN_004de965(piVar5);
      }
      FUN_004be07f();
      goto LAB_00467554;
    }
LAB_00467480:
    DAT_0052e600 = -0x6c;
  }
  FUN_004be082(param_2);
LAB_00467554:
  FUN_0050351c(param_1);
  FUN_004672b4(local_11c);
  return;
}


