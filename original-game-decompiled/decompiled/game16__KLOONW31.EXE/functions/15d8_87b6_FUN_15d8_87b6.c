
/* ==== FUN_15d8_87b6 @ 15d8:87b6 ==== 
 * signature: undefined4 __stdcall16far FUN_15d8_87b6(undefined4 * param_1, undefined4 param_2)
 * body: 15d8:87b6-15d8:87e8
 */

undefined4 __stdcall16far FUN_15d8_87b6(undefined4 *param_1,undefined4 param_2)

{
  undefined2 unaff_SS;
  undefined4 uVar1;
  long local_e [2];
  long local_6;
  
  FUN_1448_00a4((long *)CONCAT22(unaff_SS,&local_6));
  FUN_1450_1822(local_e,unaff_SS,(int)param_2,(int)((ulong)param_2 >> 0x10));
  uVar1 = FUN_1448_0610(param_1,local_e,unaff_SS,(int *)CONCAT22(unaff_SS,&local_6));
  return uVar1;
}


