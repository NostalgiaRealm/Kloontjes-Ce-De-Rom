
/* ==== FUN_004b57db @ 004b57db ==== 
 * signature: undefined4 __stdcall FUN_004b57db(undefined4 param_1)
 * body: 004b57db-004b5800
 */

undefined4 FUN_004b57db(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (DAT_0052a15c != (int *)0x0) {
    uVar1 = (**(code **)(*DAT_0052a15c + 0xc))(DAT_0052a15c,param_1);
  }
  return uVar1;
}


