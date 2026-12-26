
/* ==== FUN_1000d1d0 @ 1000d1d0 ==== 
 * signature: undefined FUN_1000d1d0(void)
 * body: 1000d1d0-1000d1f7
 */

undefined4 FUN_1000d1d0(undefined4 param_1)

{
  undefined4 uVar1;
  
  __lock(9);
  uVar1 = DAT_10017ce0;
  DAT_10017ce0 = param_1;
  FUN_10008440(9);
  return uVar1;
}


