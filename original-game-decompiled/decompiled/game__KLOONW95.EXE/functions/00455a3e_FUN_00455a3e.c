
/* ==== FUN_00455a3e @ 00455a3e ==== 
 * signature: undefined4 __stdcall FUN_00455a3e(int * param_1, int * param_2)
 * body: 00455a3e-00455a61
 */

undefined4 FUN_00455a3e(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (*param_1 == 1) {
    *param_2 = param_1[1];
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00455817(0x800407dc,param_1);
  }
  return uVar1;
}


