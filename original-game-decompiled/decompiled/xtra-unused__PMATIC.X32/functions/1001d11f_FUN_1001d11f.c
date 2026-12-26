
/* ==== FUN_1001d11f @ 1001d11f ==== 
 * signature: undefined4 __stdcall FUN_1001d11f(int param_1)
 * body: 1001d11f-1001d137
 */

undefined4 FUN_1001d11f(int param_1)

{
  if (*(int *)(param_1 + 0x28) == 0) {
    *(char **)(param_1 + 0x28) = "AfxWnd";
  }
  return 1;
}


