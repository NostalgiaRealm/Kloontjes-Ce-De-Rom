
/* ==== FUN_004e6c10 @ 004e6c10 ==== 
 * signature: uint __stdcall FUN_004e6c10(int * param_1)
 * body: 004e6c10-004e6c29
 */

uint FUN_004e6c10(int *param_1)

{
  uint uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0045918d(param_1,1);
    uVar1 = uVar1 >> 2;
  }
  return uVar1;
}


