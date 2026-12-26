
/* ==== FUN_1001414f @ 1001414f ==== 
 * signature: undefined4 __stdcall FUN_1001414f(int param_1)
 * body: 1001414f-10014167
 */

undefined4 FUN_1001414f(int param_1)

{
  if (*(int *)(param_1 + 0x28) == 0) {
    *(char **)(param_1 + 0x28) = "AfxWnd";
  }
  return 1;
}


