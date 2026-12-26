
/* ==== FUN_10002650 @ 10002650 ==== 
 * signature: int __stdcall FUN_10002650(int param_1, undefined2 * param_2, int param_3)
 * body: 10002650-100026c5
 */

int FUN_10002650(int param_1,undefined2 *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *local_4;
  
  if (param_2 != (undefined2 *)0x0) {
    *param_2 = *(undefined2 *)(param_1 + 0x20);
  }
  iVar3 = 0;
  if (param_3 != 0) {
    piVar1 = (int *)FUN_1000c980(*(int *)(param_1 + 4));
    if (piVar1 == (int *)0x0) {
      iVar3 = -0x7ffbfffe;
    }
    else {
      local_4 = FUN_1000c040(*(int **)(param_1 + 0xc));
      if (local_4 == (int *)0x0) {
        iVar3 = -0x7ffbfffe;
      }
      else {
        iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,0,0,1,&local_4,param_3);
        if (iVar2 != 0) {
          iVar3 = iVar2;
        }
      }
    }
  }
  return iVar3;
}


