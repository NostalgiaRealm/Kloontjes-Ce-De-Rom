
/* ==== FUN_00456318 @ 00456318 ==== 
 * signature: undefined4 __stdcall FUN_00456318(int * param_1, int * param_2)
 * body: 00456318-0045633b
 */

undefined4 FUN_00456318(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (*param_1 == 5) {
    *param_2 = param_1[1];
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00455817(0x80040bba,param_1);
  }
  return uVar1;
}


