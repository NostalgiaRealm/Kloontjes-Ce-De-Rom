
/* ==== FUN_004e7558 @ 004e7558 ==== 
 * signature: undefined2 __stdcall FUN_004e7558(int * param_1, int param_2)
 * body: 004e7558-004e757c
 */

undefined2 FUN_004e7558(int *param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) || (param_2 < 3)) {
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_004591b0(param_1,param_2);
    uVar1 = *(undefined2 *)(iVar2 + 0x10);
  }
  return uVar1;
}


