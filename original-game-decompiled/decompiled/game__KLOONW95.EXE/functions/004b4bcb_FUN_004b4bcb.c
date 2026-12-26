
/* ==== FUN_004b4bcb @ 004b4bcb ==== 
 * signature: int __stdcall FUN_004b4bcb(int * param_1, int * param_2)
 * body: 004b4bcb-004b4c03
 */

int FUN_004b4bcb(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[3];
  if (piVar1 == (int *)0x0) {
    iVar2 = -0x7ffbed1a;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x44))(piVar1,param_2);
    if (iVar2 == 0) {
      (**(code **)(*param_1 + 4))(param_1);
      *(int **)(*param_2 + 0x10) = param_1;
    }
  }
  return iVar2;
}


