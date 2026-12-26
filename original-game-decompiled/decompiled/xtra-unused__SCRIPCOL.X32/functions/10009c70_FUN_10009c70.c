
/* ==== FUN_10009c70 @ 10009c70 ==== 
 * signature: undefined4 __cdecl FUN_10009c70(int param_1)
 * body: 10009c70-10009c99
 */

undefined4 __cdecl FUN_10009c70(int param_1)

{
  undefined4 uVar1;
  
  if (-1 < param_1) {
    if (param_1 < 3) {
      uVar1 = DAT_100142a0;
      DAT_100142a0 = param_1;
      return uVar1;
    }
    if (param_1 == 3) {
      return DAT_100142a0;
    }
  }
  return 0xffffffff;
}


