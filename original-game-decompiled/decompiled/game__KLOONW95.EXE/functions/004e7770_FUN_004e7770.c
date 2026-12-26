
/* ==== FUN_004e7770 @ 004e7770 ==== 
 * signature: uint __stdcall FUN_004e7770(int * param_1, int param_2)
 * body: 004e7770-004e779a
 */

uint FUN_004e7770(int *param_1,int param_2)

{
  uint uVar1;
  
  if (((param_1 != (int *)0x0) && (2 < param_2)) &&
     (uVar1 = FUN_0045918d(param_1,param_2), 0x2b < uVar1)) {
    return uVar1 - 0x28 >> 2;
  }
  return 0;
}


