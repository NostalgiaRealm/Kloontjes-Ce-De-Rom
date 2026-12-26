
/* ==== FUN_10006150 @ 10006150 ==== 
 * signature: undefined FUN_10006150(void)
 * body: 10006150-10006177
 */

undefined4 FUN_10006150(undefined4 param_1)

{
  undefined4 uVar1;
  
  __lock(9);
  uVar1 = DAT_1000c480;
  DAT_1000c480 = param_1;
  FUN_10004fd0(9);
  return uVar1;
}


