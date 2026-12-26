
/* ==== FUN_10005e40 @ 10005e40 ==== 
 * signature: int __stdcall FUN_10005e40(int param_1, int * param_2)
 * body: 10005e40-10005eb1
 */

int FUN_10005e40(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  if (param_2 == (int *)0x0) {
    iVar2 = -0x7ffbffff;
  }
  else {
    *param_2 = 0;
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
    iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_1001b5b8,&DAT_1001b5a8,param_2);
    if ((iVar2 == 0) &&
       (iVar2 = FUN_10007ea0((char *)(*(int *)(param_1 + 4) + 0x18),
                             (char *)(*(int *)(*param_2 + 4) + 0x18)), iVar2 == 0)) {
      return 0;
    }
  }
  if ((param_2 != (int *)0x0) && (piVar1 = (int *)*param_2, piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *param_2 = 0;
  return iVar2;
}


