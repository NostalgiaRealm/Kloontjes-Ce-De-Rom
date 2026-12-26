
/* ==== FUN_100180e0 @ 100180e0 ==== 
 * signature: LRESULT __stdcall FUN_100180e0(HWND param_1, undefined4 param_2, undefined * param_3, undefined * param_4)
 * body: 100180e0-10018167
 */

LRESULT FUN_100180e0(HWND param_1,undefined4 param_2,undefined *param_3,undefined *param_4)

{
  LRESULT LVar1;
  LRESULT LVar2;
  LRESULT LVar3;
  WPARAM wParam;
  
  LVar1 = SendMessageA(param_1,0x1032,0,0);
  LVar2 = SendMessageA(param_1,0x1004,0,0);
  if ((0 < LVar1) && (wParam = 0, 0 < LVar2)) {
    do {
      LVar3 = SendMessageA(param_1,0x102c,wParam,2);
      if (LVar3 == 0) {
        if (param_4 != (undefined *)0x0) {
          (*(code *)param_4)(param_1,wParam,param_2,LVar2);
        }
      }
      else if (param_3 != (undefined *)0x0) {
        (*(code *)param_3)(param_1,wParam,param_2,LVar2);
      }
      wParam = wParam + 1;
    } while ((int)wParam < LVar2);
  }
  return LVar1;
}


