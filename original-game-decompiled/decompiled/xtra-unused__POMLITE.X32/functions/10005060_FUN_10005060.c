
/* ==== FUN_10005060 @ 10005060 ==== 
 * signature: int __stdcall FUN_10005060(int param_1, int param_2)
 * body: 10005060-100050ce
 */

int FUN_10005060(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *unaff_EBX;
  int unaff_EDI;
  undefined1 local_4 [4];
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  iVar3 = (**(code **)(*piVar1 + 0x28))(piVar1,param_2,local_4);
  if (iVar3 == 0) {
    if (unaff_EDI == 0x10) {
      uVar2 = *(undefined4 *)(param_2 + 4);
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      iVar3 = (**(code **)(*piVar1 + 0x20))(piVar1,uVar2);
      *unaff_EBX = (int)*(short *)(iVar3 + 8);
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar1 + 0x24))(piVar1,uVar2);
      return 0;
    }
    iVar3 = -0x7ffbf82d;
  }
  return iVar3;
}


