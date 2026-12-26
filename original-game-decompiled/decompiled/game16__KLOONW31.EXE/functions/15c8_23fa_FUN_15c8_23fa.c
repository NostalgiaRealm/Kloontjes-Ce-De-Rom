
/* ==== FUN_15c8_23fa @ 15c8:23fa ==== 
 * signature: undefined4 __stdcall16far FUN_15c8_23fa(long * param_1, undefined2 param_2, undefined4 param_3)
 * body: 15c8:23fa-15c8:241c;15c8:241e-15c8:2428
 */

undefined4 __stdcall16far FUN_15c8_23fa(long *param_1,undefined2 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  
  FUN_1010_0052(param_3);
  if (*param_1 == 0x23f) {
    uVar1 = 0xbbc;
  }
  else {
    uVar1 = 0xbbb;
  }
  return CONCAT22(0x8004,uVar1);
}


