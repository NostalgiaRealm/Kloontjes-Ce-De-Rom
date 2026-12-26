
/* ==== FUN_100027c0 @ 100027c0 ==== 
 * signature: undefined __cdecl FUN_100027c0(int param_1, int param_2)
 * body: 100027c0-100027e7
 */

void __cdecl FUN_100027c0(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_100026f0(param_1 + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}


