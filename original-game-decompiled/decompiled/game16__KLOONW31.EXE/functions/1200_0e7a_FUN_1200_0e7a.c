
/* ==== FUN_1200_0e7a @ 1200:0e7a ==== 
 * signature: undefined __stdcall16far FUN_1200_0e7a(undefined2 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1200:0e7a-1200:0ee4
 */

void __stdcall16far FUN_1200_0e7a(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  
  uVar1 = 0x1070;
  FUN_1070_0416(1,0);
  if ((*(uint *)((int)DAT_1628_0f7e + 0x40) & 0x8000) == 0) {
    uVar1 = 0x1060;
    FUN_1060_0950();
  }
  SETPOLYFILLMODE(uVar1,2);
  uVar1 = DAT_1628_0f06;
  DAT_1628_0f06 = 0;
  FUN_11c8_0000(CONCAT22(param_1,param_3));
  DAT_1628_0f06 = uVar1;
  SETPOLYFILLMODE();
  return;
}


