
/* ==== FUN_100051e0 @ 100051e0 ==== 
 * signature: undefined __cdecl FUN_100051e0(int param_1)
 * body: 100051e0-10005206
 */

void __cdecl FUN_100051e0(int param_1)

{
  if (*(int *)(param_1 + 0x1d5c) == 1) {
    *(undefined4 *)(param_1 + 0x1d5c) = 0;
    TerminateThread(*(HANDLE *)(param_1 + 0x1d54),0);
  }
  return;
}


