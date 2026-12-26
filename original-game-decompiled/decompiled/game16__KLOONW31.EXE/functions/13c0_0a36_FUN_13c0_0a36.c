
/* ==== FUN_13c0_0a36 @ 13c0:0a36 ==== 
 * signature: undefined __stdcall16far FUN_13c0_0a36(long param_1, undefined4 * param_2, undefined2 param_3)
 * body: 13c0:0a36-13c0:0a5e;13c0:0a60-13c0:0ac4;13c0:0ac6-13c0:0ad3
 */

void __stdcall16far FUN_13c0_0a36(long param_1,undefined4 *param_2,undefined2 param_3)

{
  if (*(char *)((int)*param_2 + 0xb) != '\0') {
    *(long *)((int)*param_2 + 0xe) = param_1;
    return;
  }
  FUN_15c0_aad6();
  if ((*(char *)((int)*param_2 + 6) != '\0') && (*(char *)((int)*param_2 + 0xb) == '\0')) {
    if (param_1 != 0) {
      FUN_15c0_a8f6(param_2,param_3);
      return;
    }
    FUN_13c0_06fa();
  }
  return;
}


