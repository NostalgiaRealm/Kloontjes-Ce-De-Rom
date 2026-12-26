
/* ==== FUN_10001c60 @ 10001c60 ==== 
 * signature: undefined __stdcall FUN_10001c60(char * param_1)
 * body: 10001c60-10001c7a
 */

void FUN_10001c60(char *param_1)

{
  if (*param_1 == '\0') {
    InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 4));
    *param_1 = '\x01';
  }
  return;
}


