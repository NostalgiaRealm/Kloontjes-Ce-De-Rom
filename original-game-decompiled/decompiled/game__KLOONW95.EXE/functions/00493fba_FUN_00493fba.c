
/* ==== FUN_00493fba @ 00493fba ==== 
 * signature: undefined __stdcall FUN_00493fba(int * param_1)
 * body: 00493fba-004940eb
 */

void FUN_00493fba(int *param_1)

{
  uint *puVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int local_18;
  int local_10;
  
  uVar4 = FUN_0043af68((int)param_1);
  if ((char)uVar4 == '\0') {
    FUN_0043a3e2((int)param_1);
    FUN_0043b1d1(param_1);
    piVar8 = param_1 + 6;
    piVar9 = param_1 + 0x3ea;
    for (iVar7 = 0x2f4; iVar7 != 0; iVar7 = iVar7 + -1) {
      *piVar9 = *piVar8;
      piVar8 = piVar8 + 1;
      piVar9 = piVar9 + 1;
    }
    if (*(char *)((int)param_1 + 0x5f2b) != '\0') {
      puVar1 = (uint *)param_1[3];
      sVar2 = *(short *)((int)param_1 + 0x5f1a) + (short)param_1[0x17c7];
      local_18 = FUN_004e6f9e((int *)puVar1);
      local_10 = 1;
      if (0 < local_18) {
        do {
          iVar7 = FUN_004e6fb7((int *)puVar1,local_10);
          iVar5 = FUN_004e7594((int *)puVar1,iVar7);
          iVar6 = FUN_004e75b6((int *)puVar1,iVar7);
          if (sVar2 + -1 <= iVar6) {
            if ((sVar2 - iVar5 == 1) && (iVar6 == iVar5)) {
              FUN_004e712e(puVar1,iVar7);
              local_18 = local_18 + -1;
              local_10 = local_10 + -1;
            }
            else {
              if (sVar2 + -1 < iVar5) {
                sVar3 = FUN_004e7558((int *)puVar1,iVar7);
                FUN_004e7621((int *)puVar1,iVar7,iVar5 + -1,sVar3);
              }
              FUN_004e76f5(puVar1,iVar7,iVar6 + -1);
            }
          }
          local_10 = local_10 + 1;
        } while (local_10 <= local_18);
      }
      FUN_00437631(sVar2 + -1,1,0);
      *(short *)(param_1 + 0x17c7) = (short)param_1[0x17c7] + -1;
    }
  }
  else {
    FUN_004940f8((int)param_1);
  }
  *(byte *)(param_1 + 0x17c8) = *(byte *)(param_1 + 0x17c8) | 4;
  *(undefined1 *)((int)param_1 + 0x5f2b) = 1;
  *(undefined1 *)(param_1 + 0x17cb) = 1;
  return;
}


