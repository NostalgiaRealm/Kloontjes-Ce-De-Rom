
/* ==== FUN_10022b90 @ 10022b90 ==== 
 * signature: undefined4 * __stdcall FUN_10022b90(undefined4 * param_1)
 * body: 10022b90-10022bc9
 */

undefined4 * FUN_10022b90(undefined4 *param_1)

{
  int iVar1;
  int *local_4;
  
  local_4 = (int *)0x0;
  iVar1 = (**(code **)*param_1)(param_1,&DAT_10033598,&local_4);
  *local_4 = iVar1;
  if (iVar1 != 0) {
    return (undefined4 *)0x0;
  }
  return param_1;
}


