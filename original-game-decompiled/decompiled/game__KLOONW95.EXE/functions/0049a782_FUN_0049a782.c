
/* ==== FUN_0049a782 @ 0049a782 ==== 
 * signature: undefined4 __stdcall FUN_0049a782(void)
 * body: 0049a782-0049a855
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0049a782(void)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint wRemoveMsg;
  tagMSG local_20;
  
  wRemoveMsg = 1;
  _DAT_005295fc = 1;
  iVar2 = PeekMessageA(&local_20,(HWND)0x0,0,0,1);
  while (iVar2 != 0) {
    wRemoveMsg = wRemoveMsg | 2;
    if (local_20.message != 0x200) {
      if ((((local_20.message < 0x200) || (0x209 < local_20.message)) &&
          ((local_20.message < 0x100 || (0x108 < local_20.message)))) &&
         ((local_20.message != 0x12 && (local_20.message != 0x111)))) {
        TranslateMessage(&local_20);
        DispatchMessageA(&local_20);
      }
      else {
        FUN_0043c06e(&local_20.hwnd);
      }
    }
    iVar2 = PeekMessageA(&local_20,(HWND)0x0,0,0,wRemoveMsg);
  }
  _DAT_005295fc = 0;
  uVar1 = GetAsyncKeyState(0x1b);
  if (((uVar1 & 0x8000) == 0) &&
     ((uVar1 = GetAsyncKeyState(0x11), (uVar1 & 0x8000) == 0 ||
      (uVar1 = GetAsyncKeyState(0xbe), (uVar1 & 0x8000) == 0)))) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}


