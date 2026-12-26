
/* ==== FUN_100059a0 @ 100059a0 ==== 
 * signature: int __stdcall FUN_100059a0(int param_1)
 * body: 100059a0-10005a39
 */

int FUN_100059a0(int param_1)

{
  LPVOID pvVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_c [3];
  
  if (*(int *)(*(int *)(param_1 + 4) + 0x38) == 1) {
    FUN_10001300(*(void **)(*(int *)(param_1 + 4) + 0x44),local_c);
    pvVar1 = *(LPVOID *)(*(int *)(param_1 + 4) + 0x44);
    if (pvVar1 != (LPVOID)0x0) {
      FUN_100010a0((int)pvVar1);
      FUN_10007480(pvVar1);
    }
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x44) = 0;
    piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x20);
    iVar3 = (**(code **)(*piVar4 + 0x24))(piVar4,*(undefined4 *)(*(int *)(param_1 + 4) + 0x4c));
    if (iVar3 != 0) {
      return iVar3;
    }
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x20);
    iVar3 = (**(code **)(*piVar2 + 0x1c))(piVar2,&stack0xfffffff0,4,local_c);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = 0;
    if (piVar4 != (int *)0x4) {
      iVar3 = -0x7ffbffff;
    }
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  return 0;
}


