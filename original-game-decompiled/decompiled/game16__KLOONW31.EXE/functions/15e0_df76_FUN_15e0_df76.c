
/* ==== FUN_15e0_df76 @ 15e0:df76 ==== 
 * signature: undefined2 * __stdcall16far FUN_15e0_df76(undefined2 * param_1, undefined2 param_2, int param_3, int param_4, undefined2 param_5, undefined2 param_6)
 * body: 15e0:df76-15e0:dfb4
 */

undefined2 * __stdcall16far
FUN_15e0_df76(undefined2 *param_1,undefined2 param_2,int param_3,int param_4,undefined2 param_5,
             undefined2 param_6)

{
  undefined2 uVar1;
  
  *param_1 = param_6;
  param_1[1] = param_5;
  if ((param_4 != 0) || (uVar1 = 0, param_3 != 0)) {
    uVar1 = 1;
  }
  param_1[2] = uVar1;
  param_1[3] = uVar1;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


