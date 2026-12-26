
/* ==== FUN_0045cd82 @ 0045cd82 ==== 
 * signature: undefined4 __stdcall FUN_0045cd82(int * param_1, int param_2)
 * body: 0045cd82-0045cdab
 */

undefined4 FUN_0045cd82(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (((param_1 == (int *)0x0) || (param_2 < 0)) || (*(int *)(*param_1 + 8) <= param_2)) {
    uVar1 = 0;
  }
  else {
    FUN_004fbbc8(param_1,param_2);
    uVar1 = 1;
  }
  return uVar1;
}


