
/* ==== FUN_004a2111 @ 004a2111 ==== 
 * signature: undefined __stdcall FUN_004a2111(int param_1, int * param_2)
 * body: 004a2111-004a21d9
 */

void FUN_004a2111(int param_1,int *param_2)

{
  int *piVar1;
  short sVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  short sVar7;
  ushort uVar8;
  undefined4 local_8;
  
  uVar8 = *(ushort *)(*param_2 + 6);
  sVar2 = 1;
  piVar1 = *(int **)(param_1 + 4);
  do {
    iVar6 = (int)sVar2;
    sVar2 = sVar2 + 1;
    *(undefined4 *)(*piVar1 + 0x32 + iVar6 * 4) = 0;
  } while (sVar2 < 7);
  *(undefined2 *)(*piVar1 + 0x4e) = 0;
  if (*(short *)(param_1 + 0xe) == 0) {
    piVar3 = (int *)FUN_00429985();
    uVar4 = FUN_004a20d8(piVar3,uVar8);
    *(uint *)(*piVar1 + 0x36) = uVar4;
    if (uVar4 != 0) {
      *(undefined2 *)(*piVar1 + 0x4e) = 1;
    }
  }
  else {
    local_8 = (uint)uVar8;
    sVar7 = 1;
    piVar3 = (int *)FUN_004292f7();
    sVar2 = *(short *)(param_1 + 0xe);
    uVar4 = local_8;
    while (piVar3 != (int *)0x0) {
      local_8._2_1_ = (byte)(uVar4 >> 0x10);
      if ((((int)sVar2 & 1 << (local_8._2_1_ & 0x1f)) != 0) &&
         (uVar5 = FUN_004a20d8(piVar3,(short)uVar4), uVar5 != 0)) {
        iVar6 = (int)sVar7;
        sVar7 = sVar7 + 1;
        *(uint *)(*piVar1 + 0x32 + iVar6 * 4) = uVar5;
      }
      local_8._2_2_ = (short)(uVar4 >> 0x10);
      local_8 = CONCAT22(local_8._2_2_ + 1,(short)uVar4);
      piVar3 = (int *)FUN_00429307(piVar3);
      uVar4 = local_8;
    }
    *(short *)(*piVar1 + 0x4e) = sVar7 + -1;
  }
  return;
}


