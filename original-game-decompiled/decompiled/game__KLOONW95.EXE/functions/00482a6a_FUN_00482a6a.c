
/* ==== FUN_00482a6a @ 00482a6a ==== 
 * signature: undefined4 __stdcall FUN_00482a6a(uint * param_1)
 * body: 00482a6a-00482b5d
 */

uint FUN_00482a6a(uint *param_1)

{
  short sVar1;
  int *piVar2;
  int *piVar3;
  uint in_EAX;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  if (param_1 == (uint *)0x0) {
    uVar4 = in_EAX & 0xffffff00;
  }
  else {
    uVar6 = *param_1;
    uVar4 = *(int *)(uVar6 + 4) - 1;
    *(uint *)(uVar6 + 4) = uVar4;
    piVar3 = DAT_005349a2;
    if ((int)uVar4 < 1) {
      sVar1 = *(short *)(uVar6 + 0x14);
      if (*(uint **)(uVar6 + 0x1e) != (uint *)0x0) {
        FUN_004724ef(*(uint **)(uVar6 + 0x1e));
        uVar6 = *param_1;
      }
      if (*(uint **)(uVar6 + 0x22) != (uint *)0x0) {
        FUN_00481971(*(uint **)(uVar6 + 0x22));
        uVar6 = *param_1;
      }
      if ((*(byte *)(uVar6 + 0x26) & 1) != 0) {
        FUN_00502f5f(*(uint **)(uVar6 + 0x1a));
        uVar6 = *param_1;
      }
      if (-1 < *(short *)(uVar6 + 0x18)) {
        FUN_004799fb(*(int **)(sVar1 * 0x16 + 0x22 + *piVar3),*(short *)(uVar6 + 0x18));
        uVar6 = *param_1;
      }
      if ((*(byte *)(uVar6 + 0x26) & 2) != 0) {
        FUN_00482846((int *)param_1,'\0');
        uVar6 = *param_1;
      }
      piVar2 = *(int **)(sVar1 * 0x16 + 0x1e + *piVar3);
      if ((*(byte *)(uVar6 + 0x27) & 1) != 0) {
        FUN_00482a16(piVar2,*(short *)(*param_1 + 0x12));
        uVar6 = *param_1;
      }
      FUN_004826be(piVar2,*(short *)(uVar6 + 0x12));
      FUN_00502f5f(param_1);
      if ((*(byte *)(*piVar2 + 0x26) & 8) != 0) {
        FUN_004827fa(piVar2);
      }
      *(short *)(*piVar2 + 0x24) = *(short *)(*piVar2 + 0x24) + -1;
      iVar5 = *piVar2;
      if ((*(short *)(iVar5 + 0x24) < 1) && ((*(byte *)(iVar5 + 0x26) & 2) != 0)) {
        iVar5 = FUN_00482da3(piVar3,sVar1);
      }
      uVar4 = CONCAT31((int3)((uint)iVar5 >> 8),1);
    }
    else {
      uVar4 = uVar4 & 0xffffff00;
    }
  }
  return uVar4;
}


