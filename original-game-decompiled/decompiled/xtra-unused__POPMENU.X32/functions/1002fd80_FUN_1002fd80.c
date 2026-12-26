
/* ==== FUN_1002fd80 @ 1002fd80 ==== 
 * signature: undefined __cdecl FUN_1002fd80(int param_1, int param_2)
 * body: 1002fd80-1002fda7
 */

void __cdecl FUN_1002fd80(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    __lock(param_1 + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}


