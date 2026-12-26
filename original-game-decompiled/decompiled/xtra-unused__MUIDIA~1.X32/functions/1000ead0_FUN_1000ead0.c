
/* ==== FUN_1000ead0 @ 1000ead0 ==== 
 * signature: undefined __fastcall FUN_1000ead0(undefined4 * param_1)
 * body: 1000ead0-1000eae4
 */

void __fastcall FUN_1000ead0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10020b98;
  if ((HWND)param_1[6] != (HWND)0x0) {
    DestroyWindow((HWND)param_1[6]);
  }
  return;
}


