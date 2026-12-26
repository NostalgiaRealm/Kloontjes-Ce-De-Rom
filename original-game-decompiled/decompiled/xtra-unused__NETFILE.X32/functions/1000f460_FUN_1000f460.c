
/* ==== FUN_1000f460 @ 1000f460 ==== 
 * signature: undefined4 __cdecl FUN_1000f460(int param_1)
 * body: 1000f460-1000f489
 */

undefined4 __cdecl FUN_1000f460(int param_1)

{
  undefined4 uVar1;
  
  if (-1 < param_1) {
    if (param_1 < 3) {
      uVar1 = DAT_1001ad70;
      DAT_1001ad70 = param_1;
      return uVar1;
    }
    if (param_1 == 3) {
      return DAT_1001ad70;
    }
  }
  return 0xffffffff;
}


