
/* ==== FUN_10009da0 @ 10009da0 ==== 
 * signature: undefined4 __cdecl FUN_10009da0(int param_1)
 * body: 10009da0-10009dc9
 */

undefined4 __cdecl FUN_10009da0(int param_1)

{
  undefined4 uVar1;
  
  if (-1 < param_1) {
    if (param_1 < 3) {
      uVar1 = DAT_10015e10;
      DAT_10015e10 = param_1;
      return uVar1;
    }
    if (param_1 == 3) {
      return DAT_10015e10;
    }
  }
  return 0xffffffff;
}


