
/* ==== FUN_10013f83 @ 10013f83 ==== 
 * signature: LRESULT __stdcall FUN_10013f83(int param_1, WPARAM param_2, int param_3)
 * body: 10013f83-10013fe5
 */

LRESULT FUN_10013f83(int param_1,WPARAM param_2,int param_3)

{
  LPVOID pvVar1;
  LRESULT LVar2;
  
  pvVar1 = FUN_1001ead4();
  if ((param_1 < 0) || (*(int *)((int)pvVar1 + 300) != *(int *)(param_3 + 0xc))) {
    LVar2 = CallNextHookEx(*(HHOOK *)((int)pvVar1 + 0x134),param_1,param_2,param_3);
  }
  else {
    UnhookWindowsHookEx(*(HHOOK *)((int)pvVar1 + 0x134));
    *(undefined4 *)((int)pvVar1 + 0x134) = 0;
    FUN_10013e19(*(HWND *)(param_3 + 0xc));
    *(undefined4 *)((int)pvVar1 + 300) = 0;
    LVar2 = 0;
  }
  return LVar2;
}


