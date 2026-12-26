
/* ==== thunk_FUN_10001d40 @ 1000146f ==== 
 * signature: undefined4 __stdcall thunk_FUN_10001d40(undefined4 param_1)
 * body: 1000146f-10001473
 * thunk to: FUN_10001d40
 */

undefined4 thunk_FUN_10001d40(undefined4 param_1)

{
  (**(code **)(*DAT_1001aa30 + 0x14))(DAT_1001aa30,param_1);
  (**(code **)(*DAT_1001aa30 + 8))(DAT_1001aa30);
  return 0;
}


