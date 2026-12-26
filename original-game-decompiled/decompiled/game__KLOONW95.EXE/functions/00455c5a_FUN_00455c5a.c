
/* ==== FUN_00455c5a @ 00455c5a ==== 
 * signature: undefined4 __stdcall FUN_00455c5a(undefined4 param_1, undefined4 param_2, undefined4 * param_3)
 * body: 00455c5a-00455c84
 */

undefined4 FUN_00455c5a(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = FUN_00481f22(param_1,param_2);
  param_3[1] = iVar1;
  *param_3 = 9;
  if (iVar1 == 0) {
    *param_3 = 2;
  }
  return 0;
}


