
/* ==== FUN_1002491f @ 1002491f ==== 
 * signature: undefined __fastcall FUN_1002491f(int * param_1)
 * body: 1002491f-1002496a
 */

void __fastcall FUN_1002491f(int *param_1)

{
  HMENU pHVar1;
  HMENU pHVar2;
  
  FUN_10025399((int)param_1);
  pHVar1 = (HMENU)param_1[0xe];
  if (pHVar1 != (HMENU)0x0) {
    pHVar2 = GetMenu((HWND)param_1[7]);
    if (pHVar2 != pHVar1) {
      SetMenu((HWND)param_1[7],(HMENU)param_1[0xe]);
    }
  }
  if (*(int **)(DAT_1002ae40 + 0x1c) == param_1) {
    WinHelpA((HWND)param_1[7],(LPCSTR)0x0,2,0);
  }
  FUN_1001ca28(param_1);
  return;
}


