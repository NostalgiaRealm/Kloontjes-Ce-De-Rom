
/* ==== FUN_13c0_01b2 @ 13c0:01b2 ==== 
 * signature: undefined __stdcall16far FUN_13c0_01b2(undefined1 param_1, undefined4 * param_2, undefined2 param_3)
 * body: 13c0:01b2-13c0:01ed
 */

void __stdcall16far FUN_13c0_01b2(undefined1 param_1,undefined4 *param_2,undefined2 param_3)

{
  *(undefined1 *)((int)*param_2 + 0x51) = param_1;
  if ((*(char *)((int)*param_2 + 6) != '\0') && (*(char *)((int)*param_2 + 0xb) == '\0')) {
    FUN_15c0_a8f6(param_2,param_3);
  }
  return;
}


