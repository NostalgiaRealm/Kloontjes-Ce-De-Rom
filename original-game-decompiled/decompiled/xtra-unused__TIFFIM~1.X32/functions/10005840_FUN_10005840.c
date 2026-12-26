
/* ==== FUN_10005840 @ 10005840 ==== 
 * signature: int __stdcall FUN_10005840(int param_1, int * param_2)
 * body: 10005840-100058ce
 */

/* WARNING: Removing unreachable block (ram,0x1000589e) */
/* WARNING: Removing unreachable block (ram,0x10005888) */

int FUN_10005840(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(int **)(param_1 + 0x10) = param_2;
  iVar2 = *param_2;
  (**(code **)(iVar2 + 4))(param_2);
  iVar2 = (**(code **)(iVar2 + 0x14))(param_2,3,&stack0xfffffff8,4);
  if (iVar2 == 0) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x18) = 1;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c) = 1;
    iVar2 = 0;
  }
  return iVar2;
}


