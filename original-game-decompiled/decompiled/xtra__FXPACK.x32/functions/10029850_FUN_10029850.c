
/* ==== FUN_10029850 @ 10029850 ==== 
 * signature: undefined4 __stdcall FUN_10029850(undefined4 * param_1, int * param_2, int * param_3, int * param_4, int * param_5)
 * body: 10029850-10029b13
 */

undefined4 FUN_10029850(undefined4 *param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  undefined4 *unaff_FS_OFFSET;
  int iStack00000024;
  undefined4 local_18c [28];
  undefined1 local_11c [64];
  undefined1 local_dc [48];
  undefined4 local_ac [11];
  int local_80;
  undefined4 local_44;
  int local_3c [10];
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10029b35;
  *unaff_FS_OFFSET = &local_10;
  piVar2 = param_5 + 1;
  if (param_5 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  FUN_1002e170(local_3c,piVar2);
  local_8 = 0;
  iStack00000024 = FUN_1002e550((int)param_5,(int)param_2,param_4,local_3c);
  if (*(int *)(param_1[1] + 0x848) == 2) {
    iVar3 = FUN_1002e3d0((int)param_4);
    FUN_1002e230(param_4,iVar3 + -1);
    iVar3 = FUN_1002e3e0((int)param_4);
    FUN_1002e240(param_4,iVar3 + -1);
  }
  if (2 < *(int *)(param_1[1] + 0x848)) {
    iVar3 = FUN_1002e3b0(param_4);
    FUN_1002e210(param_4,iVar3 + 1);
    iVar3 = FUN_1002e3c0((int)param_4);
    FUN_1002e220(param_4,iVar3 + 1);
    iVar3 = FUN_1002e3d0((int)param_4);
    FUN_1002e230(param_4,iVar3 + -2);
    iVar3 = FUN_1002e3e0((int)param_4);
    FUN_1002e240(param_4,iVar3 + -2);
  }
  FUN_1002f5c0(local_18c,param_2,param_4);
  local_8._0_1_ = 1;
  iVar3 = FUN_1002e3c0((int)local_3c);
  iVar3 = -iVar3;
  iVar4 = FUN_1002e3b0(local_3c);
  FUN_1002e290(param_4,-iVar4,iVar3);
  FUN_1002f5c0(local_11c,param_5,param_4);
  piVar2 = param_5 + 1;
  local_8._0_1_ = 2;
  if (param_5 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  FUN_1002e250(local_dc,piVar2);
  if (param_5 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = param_5 + 1;
  }
  local_14 = param_3 + 1;
  FUN_1002e320(local_14,piVar2);
  FUN_1002f5c0(local_ac,param_3,param_4);
  local_8 = CONCAT31(local_8._1_3_,3);
  FUN_1002e2e0(local_14);
  if (iStack00000024 != 0) {
    iVar3 = param_1[1];
    if (*(int *)(iVar3 + 0x28) == 0) {
      local_14 = *(int **)(iVar3 + 0x840);
      iVar3 = *(int *)(iVar3 + 0x844) * 2;
      if (0 < iVar3) {
        iVar4 = 0;
        while( true ) {
          pfVar5 = (float *)(*(int *)(param_1[1] + 0x85c) + iVar4);
          iVar4 = iVar4 + 4;
          iVar3 = iVar3 + -1;
          fVar1 = *(float *)(*(int *)(param_1[1] + 0x860) + -4 + iVar4) * (float)local_14 + *pfVar5;
          if (iVar3 == 0) break;
          *pfVar5 = fVar1;
        }
        *pfVar5 = fVar1;
      }
      *(int *)(param_1[1] + 0x24) = *(int *)(param_1[1] + 0x24) + 1;
      iVar3 = param_1[1];
      if ((*(int *)(iVar3 + 0x20) <= *(int *)(iVar3 + 0x24)) && (*(int *)(iVar3 + 0x1c) == 1)) {
        *(undefined4 *)(iVar3 + 0x28) = 1;
      }
    }
    switch(local_44) {
    case 8:
      if (local_80 < 3) {
        FUN_1002bba0(param_1,local_18c,local_ac);
      }
      else {
        FUN_1002b710(param_1,local_18c,local_ac);
      }
      break;
    case 0x10:
      if (local_80 < 3) {
        FUN_1002af40(param_1,local_18c,local_ac);
      }
      else {
        FUN_1002abe0(param_1,local_18c,local_ac);
      }
      break;
    case 0x18:
    case 0x20:
      FUN_1002a3f0(param_1,local_18c,local_ac);
    }
  }
  local_8._0_1_ = 2;
  FUN_10029b14();
  local_8._0_1_ = 1;
  FUN_10029b1f();
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_10029b2a();
  local_8 = 0xffffffff;
  FUN_10029b3f();
  *unaff_FS_OFFSET = local_10;
  return 0;
}


