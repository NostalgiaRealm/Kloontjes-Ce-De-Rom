
/* ==== FUN_10008670 @ 10008670 ==== 
 * signature: undefined __cdecl FUN_10008670(int param_1, int param_2)
 * body: 10008670-10008697
 */

void __cdecl FUN_10008670(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    __lock(param_1 + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}


