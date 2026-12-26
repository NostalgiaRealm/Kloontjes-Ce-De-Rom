
/* ==== FUN_004fdf3e @ 004fdf3e ==== 
 * signature: undefined __stdcall FUN_004fdf3e(int param_1)
 * body: 004fdf3e-004fe03a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004fdf3e(int param_1)

{
  int iVar1;
  bool bVar2;
  short sVar3;
  uint *puVar4;
  bool bVar5;
  short local_6;
  
  bVar2 = false;
  bVar5 = DAT_0052adb8 == DAT_0052a358;
  iVar1 = (&DAT_005364d0)[*(short *)(param_1 + 0x5a)];
  *(undefined4 *)(iVar1 + 0x106) = 0;
  puVar4 = DAT_0052ade4;
  if (bVar5) {
    puVar4 = (uint *)FUN_004d7612();
    sVar3 = *(short *)(iVar1 + 0x22);
    if ((sVar3 != 0) && (DAT_00527ec8 == 0)) {
      bVar2 = true;
      *(undefined2 *)(iVar1 + 0x22) = 0;
      local_6 = sVar3;
    }
  }
  FUN_004d731d(*(int **)(param_1 + 0x1c),*(int **)(param_1 + 0x18),(int *)puVar4);
  FUN_004db166(iVar1,(int *)puVar4);
  if (bVar2) {
    *(short *)(iVar1 + 0x22) = local_6;
  }
  if (*(int *)(iVar1 + 0x174) != 0) {
    FUN_004d761e((int *)puVar4,*(short *)(iVar1 + 0x178),*(short *)(iVar1 + 0x17a));
  }
  if ((bVar5) && ((_DAT_005369e0 != 0 || (_DAT_005369e4 != 0)))) {
    FUN_004daf59((int *)puVar4);
  }
  sVar3 = FUN_004d6f67(*(HDC *)(iVar1 + 10),(int *)puVar4);
  if ((sVar3 == 1) && (*(int *)(iVar1 + 10) != DAT_0052ad98)) {
    *(undefined4 *)(iVar1 + 0x106) = 1;
  }
  if (bVar5) {
    FUN_004d7559(puVar4);
  }
  return;
}


