
/* ==== FUN_00493c03 @ 00493c03 ==== 
 * signature: int __stdcall FUN_00493c03(undefined4 * param_1)
 * body: 00493c03-00493c27
 */

int FUN_00493c03(undefined4 *param_1)

{
  int iVar1;
  
  FUN_00413045(*param_1);
  iVar1 = FUN_0041708d(*param_1);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00413c70(iVar1);
  }
  return iVar1;
}


