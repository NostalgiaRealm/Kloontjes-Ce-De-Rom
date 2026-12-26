
/* ==== FUN_100149ce @ 100149ce ==== 
 * signature: undefined __cdecl FUN_100149ce(undefined4 * param_1)
 * body: 100149ce-10014a3e
 */

void __cdecl FUN_100149ce(undefined4 *param_1)

{
  if (param_1[0xf] != 0) {
    (**(code **)(*(int *)*param_1 + 0x14))(*param_1,param_1[0xf]);
    param_1[0xf] = 0;
  }
  if (param_1[0x10] != 0) {
    (**(code **)(*(int *)*param_1 + 0x14))(*param_1,param_1[0x10]);
    param_1[0x10] = 0;
  }
  param_1[0xe] = 0;
  return;
}


