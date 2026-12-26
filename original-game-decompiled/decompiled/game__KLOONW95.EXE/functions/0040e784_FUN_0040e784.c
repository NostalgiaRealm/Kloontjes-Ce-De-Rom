
/* ==== FUN_0040e784 @ 0040e784 ==== 
 * signature: undefined __stdcall FUN_0040e784(int * param_1, undefined1 param_2)
 * body: 0040e784-0040e7a7
 */

void FUN_0040e784(int *param_1,undefined1 param_2)

{
  *(undefined1 *)(*param_1 + 0x5d) = param_2;
  if ((*(char *)(*param_1 + 6) != '\0') && (*(char *)(*param_1 + 0xb) == '\0')) {
    FUN_0040ec52(param_1);
  }
  return;
}


