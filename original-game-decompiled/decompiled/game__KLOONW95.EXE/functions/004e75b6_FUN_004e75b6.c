
/* ==== FUN_004e75b6 @ 004e75b6 ==== 
 * signature: undefined4 __stdcall FUN_004e75b6(int * param_1, int param_2)
 * body: 004e75b6-004e75d8
 */

undefined4 FUN_004e75b6(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 == (int *)0x0) || (param_2 < 3)) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_004591b0(param_1,param_2);
    uVar2 = *(undefined4 *)(iVar1 + 4);
  }
  return uVar2;
}


