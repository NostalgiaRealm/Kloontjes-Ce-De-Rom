
/* ==== FUN_15e0_4428 @ 15e0:4428 ==== 
 * signature: undefined4 __stdcall16far FUN_15e0_4428(long * param_1, undefined2 param_2, int param_3)
 * body: 15e0:4428-15e0:4458;15e0:445a-15e0:4461
 */

undefined4 __stdcall16far FUN_15e0_4428(long *param_1,undefined2 param_2,int param_3)

{
  *param_1 = 0;
  FUN_15f8_545a((long *)CONCAT22(param_2,param_1),param_3);
  if (*param_1 == 0) {
    return 0x80040001;
  }
  return 0;
}


