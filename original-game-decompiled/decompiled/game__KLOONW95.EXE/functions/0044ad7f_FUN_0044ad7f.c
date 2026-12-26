
/* ==== FUN_0044ad7f @ 0044ad7f ==== 
 * signature: undefined4 __stdcall FUN_0044ad7f(uint * param_1, char * param_2)
 * body: 0044ad7f-0044adb5
 */

undefined4 FUN_0044ad7f(uint *param_1,char *param_2)

{
  if (param_1 == (uint *)0x0) {
    param_2[1] = '\0';
    *param_2 = '\0';
  }
  else {
    FUN_005038de(param_1);
    FUN_0044ad41((char *)*param_1,param_2);
    FUN_00503904(param_1);
  }
  return 0;
}


