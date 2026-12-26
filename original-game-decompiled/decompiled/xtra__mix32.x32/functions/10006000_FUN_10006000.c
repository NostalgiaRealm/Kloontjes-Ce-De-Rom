
/* ==== FUN_10006000 @ 10006000 ==== 
 * signature: int __stdcall FUN_10006000(int param_1, int * param_2)
 * body: 10006000-10006075
 */

int FUN_10006000(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_2 == (int *)0x0) {
    iVar2 = -0x7ffbffff;
  }
  else {
    *param_2 = 0;
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
    iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_1001b5b8,&DAT_1001b5a8,param_2);
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + 0x18);
      puVar4 = (undefined4 *)(*(int *)(*param_2 + 4) + 0x18);
      for (iVar2 = 0x41; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      return 0;
    }
  }
  if ((param_2 != (int *)0x0) && (piVar1 = (int *)*param_2, piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *param_2 = 0;
  return iVar2;
}


