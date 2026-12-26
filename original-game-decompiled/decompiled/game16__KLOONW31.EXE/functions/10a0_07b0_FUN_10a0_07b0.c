
/* ==== FUN_10a0_07b0 @ 10a0:07b0 ==== 
 * signature: undefined2 __stdcall16far FUN_10a0_07b0(long param_1, undefined4 * param_2, int param_3)
 * body: 10a0:07b0-10a0:07dc
 */

undefined2 __stdcall16far FUN_10a0_07b0(long param_1,undefined4 *param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  long local_6;
  
  uVar1 = 0;
  if (param_3 != 0 || param_2 != (undefined4 *)0x0) {
    uVar1 = FUN_1608_ecfe((long *)CONCAT22(unaff_SS,&local_6),param_1,param_2,param_3);
  }
  return uVar1;
}


