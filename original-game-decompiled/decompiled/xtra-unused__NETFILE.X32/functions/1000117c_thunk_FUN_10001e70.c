
/* ==== thunk_FUN_10001e70 @ 1000117c ==== 
 * signature: undefined4 __stdcall thunk_FUN_10001e70(undefined4 param_1)
 * body: 1000117c-10001180
 * thunk to: FUN_10001e70
 */

undefined4 thunk_FUN_10001e70(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)(*DAT_1001aa30 + 0x20))(DAT_1001aa30,param_1);
  *puVar1 = 0;
  (**(code **)(*DAT_1001aa30 + 0x24))(DAT_1001aa30,param_1);
  return 0;
}


