
/* ==== FUN_10012ff0 @ 10012ff0 ==== 
 * signature: bool __stdcall FUN_10012ff0(void)
 * body: 10012ff0-1001304d
 */

bool FUN_10012ff0(void)

{
  int iVar1;
  tagMSG local_1c;
  
  iVar1 = PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
  while (iVar1 != 0) {
    TranslateMessage(&local_1c);
    DispatchMessageA(&local_1c);
    iVar1 = PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
  }
  return DAT_1003468c == 0;
}


