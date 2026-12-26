
/* ==== FUN_100086e0 @ 100086e0 ==== 
 * signature: undefined __cdecl FUN_100086e0(int param_1, int param_2)
 * body: 100086e0-10008707
 */

void __cdecl FUN_100086e0(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_10008610(param_1 + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}


