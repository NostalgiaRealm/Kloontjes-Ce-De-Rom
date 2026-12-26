
/* ==== FUN_10006a40 @ 10006a40 ==== 
 * signature: int __stdcall FUN_10006a40(int param_1, int * param_2, undefined4 param_3, undefined4 param_4, undefined4 * param_5)
 * body: 10006a40-10006ac8
 */

int FUN_10006a40(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5)

{
  int *piVar1;
  int iVar2;
  int *unaff_ESI;
  undefined4 unaff_retaddr;
  undefined1 local_4 [4];
  
  *param_5 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
  if (piVar1 == (int *)0x0) {
    return -0x7ffbef70;
  }
  iVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1,local_4);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*unaff_ESI + 0x10))(unaff_ESI,unaff_retaddr,param_1);
    if (iVar2 != 0) {
      (**(code **)(*param_2 + 8))(param_2);
      return iVar2;
    }
    if (*(char *)(*(int *)(param_1 + 4) + 0x18) == '\0') {
      *param_5 = param_2;
    }
    iVar2 = 0;
  }
  return iVar2;
}


