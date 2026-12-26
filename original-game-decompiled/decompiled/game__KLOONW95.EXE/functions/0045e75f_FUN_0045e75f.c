
/* ==== FUN_0045e75f @ 0045e75f ==== 
 * signature: undefined __stdcall FUN_0045e75f(UINT param_1, undefined4 param_2)
 * body: 0045e75f-0045e7d1
 */

void FUN_0045e75f(UINT param_1,undefined4 param_2)

{
  CHAR local_360 [520];
  CHAR local_158 [260];
  CHAR local_54 [80];
  
  LoadStringA(DAT_005373f8,0x880,local_54,0x50);
  LoadStringA(DAT_005373f8,param_1,local_158,0x104);
  wsprintfA(local_360,local_158,param_2);
  MessageBoxA((HWND)0x0,local_360,local_54,0x2030);
  return;
}


