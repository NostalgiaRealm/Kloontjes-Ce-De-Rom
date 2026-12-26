
/* ==== FUN_004da3f9 @ 004da3f9 ==== 
 * signature: undefined __stdcall FUN_004da3f9(void)
 * body: 004da3f9-004da4dd
 */

void FUN_004da3f9(void)

{
  short sVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  
  sVar1 = *(short *)(DAT_005365d0 + 0x32);
  sVar2 = *(short *)(DAT_005365d0 + 0x30);
  piVar3 = *(int **)(DAT_005365d0 + 100);
  iVar4 = FUN_004a7e53((int)piVar3);
  *(short *)(DAT_0052adb4 + 0x100) = (short)(iVar4 + -10 >> 2);
  if ((iVar4 + 4U & 0x8000) == 0) {
    uVar5 = FUN_004a7e79(piVar3,iVar4 + 4U);
    if ((char)uVar5 != '\0') {
      *(short *)*piVar3 = *(short *)*piVar3 + 4;
      *(short *)(*piVar3 + 0xc + *(short *)(DAT_0052adb4 + 0x100) * 4) = sVar1;
      *(short *)(*piVar3 + 10 + *(short *)(DAT_0052adb4 + 0x100) * 4) = sVar2;
      iVar4 = *piVar3;
      if (*(short *)(DAT_0052adb4 + 0x100) == 0) {
        *(short *)(iVar4 + 8) = sVar1;
        *(undefined2 *)(*piVar3 + 4) = *(undefined2 *)(*piVar3 + 8);
        *(short *)(*piVar3 + 6) = sVar2;
        *(undefined2 *)(*piVar3 + 2) = *(undefined2 *)(*piVar3 + 6);
      }
      else {
        if (sVar1 < *(short *)(iVar4 + 4)) {
          *(short *)(iVar4 + 4) = sVar1;
        }
        else if (*(short *)(iVar4 + 8) < sVar1) {
          *(short *)(iVar4 + 8) = sVar1;
        }
        iVar4 = *piVar3;
        if (sVar2 < *(short *)(iVar4 + 2)) {
          *(short *)(iVar4 + 2) = sVar2;
        }
        else if (*(short *)(iVar4 + 6) < sVar2) {
          *(short *)(iVar4 + 6) = sVar2;
        }
      }
      *(short *)(DAT_0052adb4 + 0x100) = *(short *)(DAT_0052adb4 + 0x100) + 1;
    }
  }
  return;
}


