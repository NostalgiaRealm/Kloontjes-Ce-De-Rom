
/* ==== FUN_00466f68 @ 00466f68 ==== 
 * signature: undefined __stdcall FUN_00466f68(int * param_1, int * param_2, undefined2 * param_3)
 * body: 00466f68-00466fed
 */

void FUN_00466f68(int *param_1,int *param_2,undefined2 *param_3)

{
  int iVar1;
  short sVar2;
  
  if (*(short *)(*param_1 + 8) < 0) {
    *param_3 = *(undefined2 *)(**(int **)(*param_1 + 4) + 0x20);
  }
  else {
    *param_3 = 1;
  }
  iVar1 = *param_1;
  sVar2 = 1;
  if (*(short *)(iVar1 + 8) < 0) {
    sVar2 = *(short *)(**(int **)(iVar1 + 4) + 0x20);
  }
  if (1 < sVar2) {
    sVar2 = 1;
    if (*(short *)(iVar1 + 8) < 0) {
      sVar2 = *(short *)(**(int **)(iVar1 + 4) + 0x20);
    }
    if (sVar2 < 9) {
      *param_2 = *(int *)(**(int **)(iVar1 + 4) + 0x2a);
      goto LAB_00466fdf;
    }
  }
  *param_2 = 0;
LAB_00466fdf:
  if (*param_2 != 0) {
    FUN_005036c7(param_2);
  }
  return;
}


