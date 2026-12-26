
/* ==== FUN_00415007 @ 00415007 ==== 
 * signature: size_t __stdcall FUN_00415007(undefined4 * param_1, short param_2, void * param_3, size_t param_4)
 * body: 00415007-0041502b
 */

size_t FUN_00415007(undefined4 *param_1,short param_2,void *param_3,size_t param_4)

{
  size_t sVar1;
  
  sVar1 = 0;
  if ((int *)*param_1 != (int *)0x0) {
    sVar1 = FUN_004fb89c((int *)*param_1,param_2,param_3,param_4);
  }
  return sVar1;
}


