
/* ==== FUN_1000ad00 @ 1000ad00 ==== 
 * signature: bool __stdcall FUN_1000ad00(void)
 * body: 1000ad00-1000ad5d
 */

bool FUN_1000ad00(void)

{
  int iVar1;
  tagMSG local_1c;
  
  iVar1 = PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
  while (iVar1 != 0) {
    TranslateMessage(&local_1c);
    DispatchMessageA(&local_1c);
    iVar1 = PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
  }
  return DAT_1002a318 == 0;
}


