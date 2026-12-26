
/* ==== FUN_1002fdf0 @ 1002fdf0 ==== 
 * signature: undefined __cdecl FUN_1002fdf0(int param_1, int param_2)
 * body: 1002fdf0-1002fe17
 */

void __cdecl FUN_1002fdf0(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_1002fd20(param_1 + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}


