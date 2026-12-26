
/* ==== FUN_15d0_bbd4 @ 15d0:bbd4 ==== 
 * signature: undefined4 * __stdcall16far FUN_15d0_bbd4(undefined4 param_1, undefined4 * param_2, undefined2 param_3)
 * body: 15d0:bbd4-15d0:bc05
 */

undefined4 * __stdcall16far FUN_15d0_bbd4(undefined4 param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined2 unaff_SS;
  undefined4 *puVar1;
  undefined4 local_a [2];
  
  puVar1 = FUN_15c8_0354(param_1,local_a,unaff_SS);
  *param_2 = *puVar1;
  return (undefined4 *)CONCAT22(param_3,param_2);
}


