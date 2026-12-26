
/* ==== FUN_1000eb90 @ 1000eb90 ==== 
 * signature: undefined __stdcall FUN_1000eb90(undefined4 * param_1)
 * body: 1000eb90-1000ebcb
 */

void FUN_1000eb90(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    if (*(void **)((int)param_1 + 0x3a) != (void *)0x0) {
      _free(*(void **)((int)param_1 + 0x3a));
    }
    if (*(void **)((int)param_1 + 0x3e) != (void *)0x0) {
      _free(*(void **)((int)param_1 + 0x3e));
    }
    if ((void *)*param_1 != (void *)0x0) {
      _free((void *)*param_1);
    }
  }
  return;
}


