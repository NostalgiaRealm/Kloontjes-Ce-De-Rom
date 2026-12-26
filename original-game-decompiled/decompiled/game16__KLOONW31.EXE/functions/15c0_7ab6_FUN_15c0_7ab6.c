
/* ==== FUN_15c0_7ab6 @ 15c0:7ab6 ==== 
 * signature: undefined2 __stdcall16far FUN_15c0_7ab6(int param_1)
 * body: 15c0:7ab6-15c0:7aed
 */

undefined2 __stdcall16far FUN_15c0_7ab6(int param_1)

{
  undefined2 uVar1;
  
  uVar1 = 0;
  if (param_1 != -1) {
    if (param_1 == 0) {
      return DAT_1628_002a;
    }
    if (param_1 == 1) {
      return DAT_1628_002c;
    }
    uVar1 = DAT_1628_002e;
    if (param_1 != 2) {
      return 0;
    }
  }
  return uVar1;
}


