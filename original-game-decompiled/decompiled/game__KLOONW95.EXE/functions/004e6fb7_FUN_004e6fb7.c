
/* ==== FUN_004e6fb7 @ 004e6fb7 ==== 
 * signature: undefined4 __stdcall FUN_004e6fb7(int * param_1, int param_2)
 * body: 004e6fb7-004e6fe7
 */

undefined4 FUN_004e6fb7(int *param_1,int param_2)

{
  int iVar1;
  
  if (((param_1 != (int *)0x0) && (iVar1 = FUN_004e6f9e(param_1), param_2 <= iVar1)) &&
     (0 < param_2)) {
    iVar1 = FUN_004591b0(param_1,1);
    return *(undefined4 *)(iVar1 + param_2 * 4);
  }
  return 0;
}


