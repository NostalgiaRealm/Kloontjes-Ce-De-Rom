
/* ==== FUN_10008d20 @ 10008d20 ==== 
 * signature: int __stdcall FUN_10008d20(int param_1)
 * body: 10008d20-10008d9b
 */

int FUN_10008d20(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iStack_10;
  
  piVar2 = (int *)FUN_10008bc0(param_1);
  iVar4 = 0;
  if (piVar2 != (int *)0x0) {
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x20))();
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    (**(code **)(*piVar1 + 0x20))(piVar1,s_winDIB_100342ec,&stack0xffffffe0);
    iVar3 = (**(code **)(*piVar2 + 0x14))(piVar2,&stack0xffffffd0);
    if ((iVar3 == 0) && (iVar4 = iStack_10, iStack_10 == 0)) {
      FUN_10002150(0,0xf,0);
    }
  }
  (**(code **)(*piVar2 + 8))();
  return iVar4;
}


