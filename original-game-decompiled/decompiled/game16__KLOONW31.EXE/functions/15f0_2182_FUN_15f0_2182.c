
/* ==== FUN_15f0_2182 @ 15f0:2182 ==== 
 * signature: undefined1 __stdcall16far FUN_15f0_2182(int param_1, int * param_2, undefined2 param_3)
 * body: 15f0:2182-15f0:21c2
 */

undefined1 __stdcall16far FUN_15f0_2182(int param_1,int *param_2,undefined2 param_3)

{
  undefined1 uVar1;
  
  uVar1 = FUN_15f0_164a(param_1,(int *)CONCAT22(param_3,param_2));
  if (((0x16d < param_1) && (!SBORROW2(param_1,0x16e))) &&
     ((param_1 == 0x16f || param_1 + -0x16e < 1 ||
      ((0 < param_1 + -0x170 && (param_1 + -0x171 < 5)))))) {
    FUN_15f8_d7f8((long)CONCAT22(param_3,param_2));
  }
  return uVar1;
}


