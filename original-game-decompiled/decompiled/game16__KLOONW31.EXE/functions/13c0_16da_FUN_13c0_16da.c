
/* ==== FUN_13c0_16da @ 13c0:16da ==== 
 * signature: undefined __stdcall16far FUN_13c0_16da(undefined4 * param_1, undefined2 param_2)
 * body: 13c0:16da-13c0:172a
 */

void __stdcall16far FUN_13c0_16da(undefined4 *param_1,undefined2 param_2)

{
  if (*(char *)((int)*param_1 + 6) != '\0') {
    FUN_13c0_1de0(param_1,param_2);
  }
  FUN_13c0_0f18('\x01',param_1,param_2);
  FUN_13c0_00a4(*(int *)((int)*param_1 + 0x3a));
  FUN_13c0_00da(param_1,param_2);
  *(undefined2 *)((int)*param_1 + 0x3a) = 0;
  return;
}


