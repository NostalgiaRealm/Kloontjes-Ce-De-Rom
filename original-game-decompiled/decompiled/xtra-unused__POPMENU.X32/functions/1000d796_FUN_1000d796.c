
/* ==== FUN_1000d796 @ 1000d796 ==== 
 * signature: undefined __cdecl FUN_1000d796(int * param_1, undefined4 param_2)
 * body: 1000d796-1000d7da
 */

void __cdecl FUN_1000d796(int *param_1,undefined4 param_2)

{
  if (*param_1 != 0) {
    (**(code **)(*(int *)*param_1 + 0xc))(*param_1,param_2);
    (**(code **)(*(int *)*param_1 + 0xc))(*param_1,&DAT_1003f298);
  }
  return;
}


