
/* ==== FUN_1000eacc @ 1000eacc ==== 
 * signature: undefined __fastcall FUN_1000eacc(int param_1)
 * body: 1000eacc-1000eaee
 */

void __fastcall FUN_1000eacc(int param_1)

{
  HWND pHVar1;
  
  if (*(int **)(param_1 + 0x38) == (int *)0x0) {
    pHVar1 = SetFocus(*(HWND *)(param_1 + 0x1c));
    CWnd::FromHandle(pHVar1);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x1000eae8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x38) + 0xb0))();
  return;
}


