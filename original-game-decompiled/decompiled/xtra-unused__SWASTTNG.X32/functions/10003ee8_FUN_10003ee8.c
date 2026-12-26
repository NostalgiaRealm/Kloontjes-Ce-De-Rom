
/* ==== FUN_10003ee8 @ 10003ee8 ==== 
 * signature: undefined4 __cdecl FUN_10003ee8(undefined4 * param_1, uint param_2)
 * body: 10003ee8-10003f31
 */

undefined4 __cdecl FUN_10003ee8(undefined4 *param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (((param_2 == 0) || (((uint)param_1 & 3) != 0)) || ((param_2 & 3) != 0)) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_10003644(9);
    uVar1 = FUN_10003f44(param_1,param_2);
    FUN_100036c6(9);
  }
  return uVar1;
}


