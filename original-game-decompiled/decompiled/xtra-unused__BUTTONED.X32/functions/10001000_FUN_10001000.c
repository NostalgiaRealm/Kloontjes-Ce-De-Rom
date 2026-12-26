
/* ==== FUN_10001000 @ 10001000 ==== 
 * signature: undefined4 __cdecl FUN_10001000(int param_1, HWND param_2, int param_3)
 * body: 10001000-100010a6
 */

undefined4 __cdecl FUN_10001000(int param_1,HWND param_2,int param_3)

{
  HGLOBAL pvVar1;
  HPALETTE pHVar2;
  BOOL BVar3;
  HANDLE pvVar4;
  
  pvVar1 = (HGLOBAL)FUN_100094d0(*(undefined4 **)(*(int *)(param_1 + 4) + 0x1c),param_3);
  if (pvVar1 == (HGLOBAL)0x0) {
    return 0;
  }
  pHVar2 = (HPALETTE)FUN_10009540(*(int *)(*(int *)(param_1 + 4) + 0x1c),param_3);
  pvVar1 = FUN_10009690(pvVar1);
  pHVar2 = FUN_100095f0(pHVar2);
  BVar3 = OpenClipboard(param_2);
  if (BVar3 == 0) {
    MessageBoxA(param_2,s_No_ClipBoard_100240f0,(LPCSTR)0x0,0);
  }
  else {
    EmptyClipboard();
    pvVar4 = SetClipboardData(8,pvVar1);
    if (pvVar4 != (HANDLE)0x0) {
      pvVar4 = SetClipboardData(9,pHVar2);
      if (pvVar4 != (HANDLE)0x0) {
        CloseClipboard();
        return 1;
      }
    }
  }
  CloseClipboard();
  return 0;
}


