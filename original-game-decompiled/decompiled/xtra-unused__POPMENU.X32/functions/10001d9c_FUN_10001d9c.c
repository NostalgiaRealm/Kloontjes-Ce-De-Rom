
/* ==== FUN_10001d9c @ 10001d9c ==== 
 * signature: undefined4 __stdcall FUN_10001d9c(int param_1, undefined4 param_2, undefined4 param_3, HWND param_4)
 * body: 10001d9c-10001e46
 */

undefined4 FUN_10001d9c(int param_1,undefined4 param_2,undefined4 param_3,HWND param_4)

{
  ushort uVar1;
  LRESULT LVar2;
  WPARAM wParam;
  
  uVar1 = GlobalFindAtomA((LPCSTR)(param_1 + 0x1c));
  if (uVar1 == 0) {
    uVar1 = GlobalAddAtomA((LPCSTR)(param_1 + 0x1c));
  }
  LVar2 = SendMessageA(param_4,0x14c,0xffffffff,param_1 + 0x1c);
  if (LVar2 == -1) {
    wParam = SendMessageA(param_4,0x143,0,param_1 + 0x1c);
    SendMessageA(param_4,0x151,wParam,(uint)uVar1);
  }
  return 1;
}


