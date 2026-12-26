
/* ==== FUN_10022c10 @ 10022c10 ==== 
 * signature: undefined4 * __stdcall FUN_10022c10(undefined4 * param_1)
 * body: 10022c10-10022c41
 */

undefined4 * FUN_10022c10(undefined4 *param_1)

{
  int iVar1;
  int *local_4;
  
  iVar1 = (**(code **)*param_1)(param_1,&DAT_100331c8,&local_4);
  *local_4 = iVar1;
  if (iVar1 != 0) {
    param_1 = (undefined4 *)0x0;
  }
  return param_1;
}


