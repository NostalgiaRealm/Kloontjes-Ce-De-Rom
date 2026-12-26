
/* ==== FUN_10005370 @ 10005370 ==== 
 * signature: int __stdcall FUN_10005370(int param_1)
 * body: 10005370-100053c8
 */

int FUN_10005370(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 local_4 [4];
  
  if (param_1 == 0) {
    return -0x7ffbffff;
  }
  iVar2 = *(int *)(param_1 + 0x48);
  if (iVar2 == 0) {
    return -0x7ffbffff;
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0x20))(*(int **)(param_1 + 0x24),iVar2,local_4);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x14))(*(int **)(param_1 + 0x2c),iVar2,0,0,0);
  }
  return iVar1;
}


