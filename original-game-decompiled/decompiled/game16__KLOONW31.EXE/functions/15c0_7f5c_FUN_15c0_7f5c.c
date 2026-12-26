
/* ==== FUN_15c0_7f5c @ 15c0:7f5c ==== 
 * signature: undefined __stdcall16far FUN_15c0_7f5c(undefined1 param_1, uint param_2, undefined4 * param_3, undefined2 param_4)
 * body: 15c0:7f5c-15c0:7f8c
 */

void __stdcall16far
FUN_15c0_7f5c(undefined1 param_1,uint param_2,undefined4 *param_3,undefined2 param_4)

{
  *(undefined2 *)(param_3 + 3) = 4;
  *(undefined1 *)(param_3 + 4) = param_1;
  FUN_15c0_8148(param_3,param_4);
  FUN_15c0_8172(param_2,(int)param_3,param_4);
  return;
}


