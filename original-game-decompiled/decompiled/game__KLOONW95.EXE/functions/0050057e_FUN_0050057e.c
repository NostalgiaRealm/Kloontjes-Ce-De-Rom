
/* ==== FUN_0050057e @ 0050057e ==== 
 * signature: int * __stdcall FUN_0050057e(int * param_1)
 * body: 0050057e-00500616
 */

int * FUN_0050057e(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  HMENU pHVar4;
  int iVar5;
  undefined8 uVar6;
  
  uVar2 = GetWindowLongA(DAT_005371b4,-0x10);
  uVar6 = FUN_00500e6e(uVar2);
  piVar1 = param_1 + 1;
  *param_1 = -(int)uVar6;
  iVar5 = -(int)((ulonglong)uVar6 >> 0x20);
  *piVar1 = iVar5;
  if (DAT_0052b360 == 1) {
    if ((uVar2 & 0xc00000) == 0xc00000) {
      iVar3 = GetSystemMetrics(4);
      *piVar1 = (iVar5 - iVar3) + 1;
    }
  }
  else if (DAT_0052b360 == 2) {
    if ((uVar2 & 0xc00000) == 0xc00000) {
      iVar3 = GetSystemMetrics(4);
      *piVar1 = (iVar5 - iVar3) + 1;
    }
    pHVar4 = GetMenu(DAT_005371b4);
    if (pHVar4 != (HMENU)0x0) {
      iVar5 = GetSystemMetrics(0xf);
      *piVar1 = *piVar1 - iVar5;
    }
  }
  return param_1;
}


