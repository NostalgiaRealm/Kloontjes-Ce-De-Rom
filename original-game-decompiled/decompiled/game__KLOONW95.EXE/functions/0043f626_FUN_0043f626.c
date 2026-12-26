
/* ==== FUN_0043f626 @ 0043f626 ==== 
 * signature: LRESULT __stdcall FUN_0043f626(HWND param_1, uint param_2, WPARAM param_3, uint param_4)
 * body: 0043f626-0043f65e
 */

LRESULT FUN_0043f626(HWND param_1,uint param_2,WPARAM param_3,uint param_4)

{
  int iVar1;
  LRESULT LVar2;
  
  iVar1 = FUN_0043f59d(param_1,param_2,param_3,param_4);
  LVar2 = 0;
  if (iVar1 == 0) {
    LVar2 = FUN_0043f411(DAT_005370c8,param_1,param_2,param_3,param_4);
  }
  return LVar2;
}


