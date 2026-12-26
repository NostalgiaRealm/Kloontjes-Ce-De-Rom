
/* ==== FUN_15c0_b75a @ 15c0:b75a ==== 
 * signature: undefined __stdcall16far FUN_15c0_b75a(undefined1 * param_1, undefined2 param_2, int param_3)
 * body: 15c0:b75a-15c0:b7b2
 */

void __stdcall16far FUN_15c0_b75a(undefined1 *param_1,undefined2 param_2,int param_3)

{
  FUN_15c0_b686(param_1,param_2);
  FUN_15c0_b72c(param_1 + 0x32,param_2);
  FUN_15c0_b72c(param_1 + 0x40,param_2);
  FUN_1298_066e(param_1 + ((*(uint *)(param_1 + 0x36) & 0xfff) + (*(uint *)(param_1 + 0x44) & 0xfff)
                          ) * (*(int *)(param_1 + 10) - *(int *)(param_1 + 6)) + 0x52,param_2,
                param_3);
  return;
}


