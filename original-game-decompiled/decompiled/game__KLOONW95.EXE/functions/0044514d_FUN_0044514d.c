
/* ==== FUN_0044514d @ 0044514d ==== 
 * signature: undefined __stdcall FUN_0044514d(int param_1, int param_2, undefined4 * param_3)
 * body: 0044514d-004452c8
 */

void FUN_0044514d(int param_1,int param_2,undefined4 *param_3)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int local_23c [70];
  int local_124 [4];
  byte local_112 [262];
  undefined4 local_c;
  int local_8;
  
  if (param_1 == 0xa5) {
    if (param_2 != 0) {
      FUN_0045582c(0x800407d6,0xa5);
      return;
    }
    piVar3 = &DAT_00531922;
    piVar4 = local_124;
    for (iVar2 = 0x46; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar4 = *piVar3;
      piVar3 = piVar3 + 1;
      piVar4 = piVar4 + 1;
    }
    pbVar1 = (byte *)FUN_004b9e57(local_124);
    iVar2 = FUN_0044acc5(pbVar1,&local_8);
  }
  else if (param_1 == 0x109) {
    if (param_2 != 0) {
      FUN_0045582c(0x800407d6,0x109);
      return;
    }
    FUN_004b9500(&DAT_00531922,local_112,0x104);
    iVar2 = FUN_0044acc5(local_112,&local_8);
  }
  else {
    if (param_1 == 0x275) {
      if (param_2 != 0) {
        FUN_0045582c(0x800407d6,0x275);
        return;
      }
      FUN_004452c9(&local_c);
      FUN_00455c27(local_c,param_3);
      return;
    }
    if (param_1 != 0x286) {
      FUN_0045582c(0x800407d5,param_1);
      return;
    }
    if (param_2 != 0) {
      FUN_0045582c(0x800407d6,0x286);
      return;
    }
    piVar3 = &DAT_00531922;
    piVar4 = local_23c;
    for (iVar2 = 0x46; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar4 = *piVar3;
      piVar3 = piVar3 + 1;
      piVar4 = piVar4 + 1;
    }
    FUN_004b9f92(local_23c);
    FUN_004b9500(local_23c,local_112,0x104);
    iVar2 = FUN_0044acc5(local_112,&local_8);
  }
  if (iVar2 == 0) {
    FUN_00455c85(local_8,param_3);
  }
  return;
}


