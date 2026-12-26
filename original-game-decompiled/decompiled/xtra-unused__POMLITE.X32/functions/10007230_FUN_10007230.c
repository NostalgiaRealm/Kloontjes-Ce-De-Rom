
/* ==== FUN_10007230 @ 10007230 ==== 
 * signature: undefined __fastcall FUN_10007230(int param_1)
 * body: 10007230-10007343
 */

void __fastcall FUN_10007230(int param_1)

{
  HWND pHVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  tagRECT local_10;
  
  pHVar1 = GetDesktopWindow();
  iVar2 = FUN_10013a88(pHVar1);
  GetWindowRect(*(HWND *)(iVar2 + 0x1c),&local_10);
  FUN_100068b0(*(int *)(param_1 + 0xc));
  lVar3 = __ftol();
  lVar4 = __ftol();
  *(int *)(param_1 + 0x10) = (int)lVar3;
  *(int *)(param_1 + 0x14) = (int)lVar4;
  *(int *)(param_1 + 0x18) = ((local_10.right - *(int *)(param_1 + 0x10)) - local_10.left) / 2;
  *(int *)(param_1 + 0x1c) = ((local_10.bottom - *(int *)(param_1 + 0x14)) - local_10.top) / 2;
  return;
}


