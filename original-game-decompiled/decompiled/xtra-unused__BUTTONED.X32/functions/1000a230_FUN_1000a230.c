
/* ==== FUN_1000a230 @ 1000a230 ==== 
 * signature: undefined4 __cdecl FUN_1000a230(HWND param_1, undefined4 param_2, int param_3)
 * body: 1000a230-1000a374
 */

undefined4 __cdecl FUN_1000a230(HWND param_1,undefined4 param_2,int param_3)

{
  HINSTANCE pHVar1;
  HFONT ho;
  HWND pHVar2;
  tagRECT local_168;
  undefined4 local_158 [3];
  CHAR *local_14c;
  undefined4 local_144;
  LOGFONTA local_13c;
  CHAR local_100 [256];
  
  SetWindowLongA(param_1,-0x15,param_3);
  pHVar1 = (HINSTANCE)GetWindowLongA(param_1,-6);
  FUN_1000a380(&local_13c.lfHeight);
  ho = CreateFontIndirectA(&local_13c);
  SendMessageA(param_1,0x30,(WPARAM)ho,0);
  pHVar2 = GetDlgItem(param_1,0x407);
  local_158[0] = 1;
  local_14c = local_100;
  local_144 = 0xffffffff;
  LoadStringA(pHVar1,1,local_100,0x100);
  SendMessageA(pHVar2,0x1307,0,(LPARAM)local_158);
  LoadStringA(pHVar1,2,local_100,0x100);
  SendMessageA(pHVar2,0x1307,1,(LPARAM)local_158);
  pHVar1 = (HINSTANCE)GetWindowLongA(param_1,-6);
  pHVar2 = CreateDialogParamA(pHVar1,(LPCSTR)0x68,pHVar2,FUN_1000a630,param_3);
  *(HWND *)(*(int *)(param_3 + 4) + 0x198) = pHVar2;
  GetClientRect(param_1,&local_168);
  PostMessageA(param_1,5,0,local_168.bottom << 0x10 | local_168.right & 0xffffU);
  if (ho != (HFONT)0x0) {
    DeleteObject(ho);
  }
  return 0;
}


