
/* ==== FUN_10022ab0 @ 10022ab0 ==== 
 * signature: undefined4 * __stdcall FUN_10022ab0(undefined4 * param_1)
 * body: 10022ab0-10022ae1
 */

undefined4 * FUN_10022ab0(undefined4 *param_1)

{
  int iVar1;
  int *local_4;
  
  iVar1 = (**(code **)*param_1)(param_1,&DAT_10033158,&local_4);
  *local_4 = iVar1;
  if (iVar1 != 0) {
    param_1 = (undefined4 *)0x0;
  }
  return param_1;
}


