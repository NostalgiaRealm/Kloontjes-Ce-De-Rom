
/* ==== FUN_10004c10 @ 10004c10 ==== 
 * signature: undefined4 __cdecl FUN_10004c10(int param_1)
 * body: 10004c10-10004c39
 */

undefined4 __cdecl FUN_10004c10(int param_1)

{
  undefined4 uVar1;
  
  if (-1 < param_1) {
    if (param_1 < 3) {
      uVar1 = DAT_1000adf0;
      DAT_1000adf0 = param_1;
      return uVar1;
    }
    if (param_1 == 3) {
      return DAT_1000adf0;
    }
  }
  return 0xffffffff;
}


