
/* ==== FUN_10012c70 @ 10012c70 ==== 
 * signature: undefined __fastcall FUN_10012c70(int param_1)
 * body: 10012c70-10012d20
 */

void __fastcall FUN_10012c70(int param_1)

{
  HWND pHVar1;
  int iVar2;
  tagRECT local_20;
  tagRECT local_10;
  
  pHVar1 = GetDesktopWindow();
  iVar2 = FUN_1001ca58(pHVar1);
  GetWindowRect(*(HWND *)(iVar2 + 0x1c),&local_20);
  GetWindowRect(*(HWND *)(param_1 + 0x1c),&local_10);
  if ((DAT_1002a0e8 == 0x7fffffff) && (DAT_1002a0ec == 0x7fffffff)) {
    SetWindowPos(*(HWND *)(param_1 + 0x1c),(HWND)0x0,
                 (((local_10.left - local_10.right) - local_20.left) + local_20.right) / 2,
                 (((local_10.top - local_10.bottom) - local_20.top) + local_20.bottom) / 2,0,0,0x1d)
    ;
    return;
  }
  SetWindowPos(*(HWND *)(param_1 + 0x1c),(HWND)0x0,DAT_1002a0e8,DAT_1002a0ec,0,0,0x1d);
  return;
}


