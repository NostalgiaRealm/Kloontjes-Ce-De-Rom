
/* ==== thunk_FUN_10001c60 @ 10001113 ==== 
 * signature: undefined __stdcall thunk_FUN_10001c60(char * param_1)
 * body: 10001113-10001117
 * thunk to: FUN_10001c60
 */

void thunk_FUN_10001c60(char *param_1)

{
  if (*param_1 == '\0') {
    InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 4));
    *param_1 = '\x01';
  }
  return;
}


