
/* ==== FUN_1000cf01 @ 1000cf01 ==== 
 * signature: undefined FUN_1000cf01(void)
 * body: 1000cf01-1000cf27
 */

undefined4 FUN_1000cf01(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  __lock(9);
  uVar1 = DAT_1001cd9c;
  DAT_1001cd9c = param_2;
  FUN_1000de80(9);
  return uVar1;
}


