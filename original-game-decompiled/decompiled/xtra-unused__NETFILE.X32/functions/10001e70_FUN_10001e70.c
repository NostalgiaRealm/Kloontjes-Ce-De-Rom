
/* ==== FUN_10001e70 @ 10001e70 ==== 
 * signature: undefined4 __stdcall FUN_10001e70(undefined4 param_1)
 * body: 10001e70-10001e99
 */

undefined4 FUN_10001e70(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)(*DAT_1001aa30 + 0x20))(DAT_1001aa30,param_1);
  *puVar1 = 0;
  (**(code **)(*DAT_1001aa30 + 0x24))(DAT_1001aa30,param_1);
  return 0;
}


