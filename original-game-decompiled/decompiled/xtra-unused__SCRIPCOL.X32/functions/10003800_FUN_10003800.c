
/* ==== FUN_10003800 @ 10003800 ==== 
 * signature: int __stdcall FUN_10003800(int param_1)
 * body: 10003800-100038c9
 */

int FUN_10003800(int param_1)

{
  int *piVar1;
  int iVar2;
  int unaff_retaddr;
  
  iVar2 = *(int *)(param_1 + 4);
  if (*(int *)(iVar2 + 0x30) != 0) {
    if (*(int *)(iVar2 + 0x44) != 0) {
      (**(code **)(**(int **)(iVar2 + 0x2c) + 0x14))(*(int **)(iVar2 + 0x2c),*(int *)(iVar2 + 0x44))
      ;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x44) = 0;
    }
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x30);
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x30) = 0;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c) = 0;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  iVar2 = (**(code **)(*piVar1 + 0x18))(piVar1,*(int *)(param_1 + 4) + 0x1c);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  if (iVar2 != 0) {
    (**(code **)(*piVar1 + 100))
              (piVar1,s_Error__could_not_preserve_the_ac_100122f0,unaff_retaddr + 0xc);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c) = 0;
    return iVar2;
  }
  (**(code **)(*piVar1 + 100))(piVar1,&DAT_1001229c,unaff_retaddr + 0xc);
  return 0;
}


