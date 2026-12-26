
/* ==== FUN_1000a590 @ 1000a590 ==== 
 * signature: undefined4 __cdecl FUN_1000a590(HWND param_1, undefined4 param_2, undefined4 * param_3)
 * body: 1000a590-1000a626
 */

undefined4 __cdecl FUN_1000a590(HWND param_1,undefined4 param_2,undefined4 *param_3)

{
  LONG dwInitParam;
  HINSTANCE hInstance;
  LRESULT LVar1;
  HWND pHVar2;
  LPCSTR lpTemplateName;
  code *lpDialogFunc;
  
  dwInitParam = GetWindowLongA(param_1,-0x15);
  hInstance = (HINSTANCE)GetWindowLongA(param_1,-6);
  if (param_3[2] != -0x227) {
    return 0;
  }
  pHVar2 = *(HWND *)(*(int *)(dwInitParam + 4) + 0x198);
  if (pHVar2 != (HWND)0x0) {
    PostMessageA(pHVar2,0x10,0,0);
  }
  LVar1 = SendMessageA((HWND)*param_3,0x130b,0,0);
  if (LVar1 == 0) {
    lpDialogFunc = FUN_1000a630;
    lpTemplateName = (LPCSTR)0x68;
  }
  else {
    if (LVar1 != 1) goto LAB_1000a616;
    lpDialogFunc = FUN_1000c1d0;
    lpTemplateName = (LPCSTR)0x70;
  }
  pHVar2 = CreateDialogParamA(hInstance,lpTemplateName,(HWND)*param_3,lpDialogFunc,dwInitParam);
  *(HWND *)(*(int *)(dwInitParam + 4) + 0x198) = pHVar2;
LAB_1000a616:
  FUN_1000a420(param_1,dwInitParam);
  return 0;
}


