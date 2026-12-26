
/* ==== FUN_00500617 @ 00500617 ==== 
 * signature: int * __stdcall FUN_00500617(int * param_1)
 * body: 00500617-005006b7
 */

int * FUN_00500617(int *param_1)

{
  uint uVar1;
  int iVar2;
  HMENU pHVar3;
  undefined8 uVar4;
  int local_c;
  int local_8;
  
  uVar1 = GetWindowLongA(DAT_005371b4,-0x10);
  uVar4 = FUN_00500e6e(uVar1);
  iVar2 = GetSystemMetrics(0);
  local_c = (int)uVar4;
  *param_1 = iVar2 + local_c * 2;
  iVar2 = GetSystemMetrics(1);
  local_8 = (int)((ulonglong)uVar4 >> 0x20);
  param_1[1] = iVar2 + local_8 * 2;
  if (DAT_0052b360 == 1) {
    if ((uVar1 & 0xc00000) != 0xc00000) {
      return param_1;
    }
    iVar2 = GetSystemMetrics(4);
    iVar2 = iVar2 + -1;
  }
  else {
    if (DAT_0052b360 != 2) {
      return param_1;
    }
    if ((uVar1 & 0xc00000) == 0xc00000) {
      iVar2 = GetSystemMetrics(4);
      param_1[1] = param_1[1] + iVar2 + -1;
    }
    pHVar3 = GetMenu(DAT_005371b4);
    if (pHVar3 == (HMENU)0x0) {
      return param_1;
    }
    iVar2 = GetSystemMetrics(0xf);
  }
  param_1[1] = param_1[1] + iVar2;
  return param_1;
}


