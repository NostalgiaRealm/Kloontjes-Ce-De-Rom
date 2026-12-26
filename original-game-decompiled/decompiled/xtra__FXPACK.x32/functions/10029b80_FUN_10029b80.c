
/* ==== FUN_10029b80 @ 10029b80 ==== 
 * signature: undefined4 __stdcall FUN_10029b80(void * param_1, int * param_2, int * param_3, int * param_4, int * param_5, int * param_6)
 * body: 10029b80-10029e81
 */

undefined4
FUN_10029b80(void *param_1,int *param_2,int *param_3,int *param_4,int *param_5,int *param_6)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_228 [28];
  undefined4 local_1b8 [28];
  undefined1 local_148 [64];
  undefined1 local_108 [48];
  undefined4 local_d8 [11];
  int local_ac;
  int local_70;
  int local_68 [10];
  int local_40 [10];
  undefined4 local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10029eb6;
  *unaff_FS_OFFSET = &local_10;
  local_18 = 0;
  piVar2 = param_5 + 1;
  if (param_5 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  FUN_1002e170(local_40,piVar2);
  local_8 = 0;
  FUN_1002e550((int)param_5,(int)param_2,param_6,local_40);
  if (*(int *)(*(int *)((int)param_1 + 4) + 0x848) == 2) {
    iVar3 = FUN_1002e3d0((int)param_6);
    FUN_1002e230(param_6,iVar3 + -1);
    iVar3 = FUN_1002e3e0((int)param_6);
    FUN_1002e240(param_6,iVar3 + -1);
  }
  if (2 < *(int *)(*(int *)((int)param_1 + 4) + 0x848)) {
    iVar3 = FUN_1002e3b0(param_6);
    FUN_1002e210(param_6,iVar3 + 1);
    iVar3 = FUN_1002e3c0((int)param_6);
    FUN_1002e220(param_6,iVar3 + 1);
    iVar3 = FUN_1002e3d0((int)param_6);
    FUN_1002e230(param_6,iVar3 + -2);
    iVar3 = FUN_1002e3e0((int)param_6);
    FUN_1002e240(param_6,iVar3 + -2);
  }
  FUN_1002f5c0(local_1b8,param_2,param_6);
  local_8._0_1_ = 1;
  FUN_1002e170(local_68,param_6);
  local_8._0_1_ = 2;
  piVar2 = (int *)0x0;
  if (param_2 != (int *)0x0) {
    piVar2 = param_2 + 1;
  }
  FUN_1002e300(local_68,piVar2);
  FUN_1002f5c0(local_228,param_3,local_68);
  local_8._0_1_ = 3;
  iVar3 = FUN_1002e3c0((int)local_40);
  iVar3 = -iVar3;
  iVar4 = FUN_1002e3b0(local_40);
  FUN_1002e290(param_6,-iVar4,iVar3);
  FUN_1002f5c0(local_148,param_5,param_6);
  piVar2 = param_5 + 1;
  local_8._0_1_ = 4;
  if (param_5 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  FUN_1002e250(local_108,piVar2);
  if (param_5 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = param_5 + 1;
  }
  local_14 = param_4 + 1;
  FUN_1002e320(local_14,piVar2);
  FUN_1002f5c0(local_d8,param_4,param_6);
  local_8 = CONCAT31(local_8._1_3_,5);
  FUN_1002e2e0(local_14);
  iVar3 = *(int *)((int)param_1 + 4);
  if (*(int *)(iVar3 + 0x28) == 0) {
    local_14 = *(int **)(iVar3 + 0x840);
    iVar3 = *(int *)(iVar3 + 0x844) * 2;
    if (0 < iVar3) {
      iVar4 = 0;
      while( true ) {
        pfVar5 = (float *)(*(int *)(*(int *)((int)param_1 + 4) + 0x85c) + iVar4);
        iVar4 = iVar4 + 4;
        iVar3 = iVar3 + -1;
        fVar1 = *(float *)(*(int *)(*(int *)((int)param_1 + 4) + 0x860) + -4 + iVar4) *
                (float)local_14 + *pfVar5;
        if (iVar3 == 0) break;
        *pfVar5 = fVar1;
      }
      *pfVar5 = fVar1;
    }
    piVar2 = (int *)(*(int *)((int)param_1 + 4) + 0x24);
    *piVar2 = *piVar2 + 1;
    iVar3 = *(int *)((int)param_1 + 4);
    if ((*(int *)(iVar3 + 0x20) <= *(int *)(iVar3 + 0x24)) && (*(int *)(iVar3 + 0x1c) == 1)) {
      *(undefined4 *)(iVar3 + 0x28) = 1;
    }
  }
  iVar4 = FUN_1002e400((int)(param_3 + 1));
  iVar3 = param_3[0xe];
  puVar6 = (undefined4 *)(**(code **)(*param_3 + 4))(&local_18);
  for (uVar7 = (uint)(iVar4 * iVar3) >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  for (uVar7 = iVar4 * iVar3 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined1 *)puVar6 = 0;
    puVar6 = (undefined4 *)((int)puVar6 + 1);
  }
  if (local_ac < 3) {
    if (local_70 == 0x10) {
      FUN_1002b2b0(param_1,local_1b8,local_228,local_d8);
    }
    else {
      FUN_1002c030(param_1,local_1b8,local_228,local_d8);
    }
  }
  else {
    FUN_1002a790(param_1,local_1b8,local_228,local_d8);
  }
  local_8._0_1_ = 4;
  local_14 = (int *)local_18;
  FUN_10029e82();
  local_8._0_1_ = 3;
  FUN_10029e8d();
  local_8._0_1_ = 2;
  FUN_10029e98();
  local_8._0_1_ = 1;
  FUN_10029ea3();
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_10029eab();
  local_8 = 0xffffffff;
  FUN_10029ec0();
  *unaff_FS_OFFSET = local_10;
  return local_14;
}


