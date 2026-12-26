
/* ==== FUN_100182c0 @ 100182c0 ==== 
 * signature: undefined4 __stdcall FUN_100182c0(undefined4 param_1, undefined4 param_2, undefined4 * param_3)
 * body: 100182c0-1001830e
 */

/* WARNING: Removing unreachable block (ram,0x100182cc) */

undefined4 FUN_100182c0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  HWND hWndParent;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = param_2;
  hWndParent = (HWND)param_3[0x17];
  param_3[0x17] = &local_8;
  local_4 = 0;
  DialogBoxParamA((HINSTANCE)*param_3,(LPCSTR)0x6d,hWndParent,FUN_10018360,(LPARAM)param_3);
  return 0;
}


