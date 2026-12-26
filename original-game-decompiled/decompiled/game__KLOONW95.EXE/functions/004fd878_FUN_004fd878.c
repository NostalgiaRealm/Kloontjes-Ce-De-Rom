
/* ==== FUN_004fd878 @ 004fd878 ==== 
 * signature: undefined __stdcall FUN_004fd878(int param_1)
 * body: 004fd878-004fd96b
 */

void FUN_004fd878(int param_1)

{
  int iVar1;
  HWND pHVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  short local_8 [4];
  
  iVar1 = (&DAT_005364d0)[*(short *)(param_1 + 0x5a)];
  piVar6 = DAT_0052b1d0;
  if (DAT_0052b1cc != param_1) {
    piVar6 = *(int **)(param_1 + 0x18);
  }
  if (*(char *)(param_1 + 0x6e) == '\0') {
    *(undefined4 *)(iVar1 + 0x106) = 1;
    FUN_004d7709(piVar6);
  }
  else {
    pHVar2 = *(HWND *)(**(int **)(param_1 + 0x82) + 0x10);
    FUN_004d726a(*(undefined4 **)(param_1 + 0x76),piVar6);
    iVar4 = param_1;
    while (iVar4 = FUN_004fee79(iVar4,1,(HWND)0x0), iVar4 != 0) {
      uVar5 = FUN_004de7d0((short *)(*piVar6 + 2),(short *)(**(int **)(iVar4 + 0x72) + 2),local_8);
      if ((char)uVar5 != '\0') {
        FUN_004d7543(piVar6,*(int **)(iVar4 + 0x72),piVar6);
      }
    }
    FUN_004db0f8(pHVar2,iVar1,piVar6);
    if (DAT_0052b1cc != param_1) {
      FUN_004d726a(piVar6,DAT_0052ade4);
      FUN_004db166(iVar1,DAT_0052ade4);
      sVar3 = FUN_004d6f67(*(HDC *)(iVar1 + 10),DAT_0052ade4);
      *(undefined4 *)(iVar1 + 0x106) = 1;
      if (sVar3 != 1) {
        *(undefined4 *)(iVar1 + 0x106) = 0;
      }
    }
  }
  return;
}


