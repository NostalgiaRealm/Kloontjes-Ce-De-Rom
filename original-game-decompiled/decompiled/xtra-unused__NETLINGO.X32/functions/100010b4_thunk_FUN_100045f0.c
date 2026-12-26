
/* ==== thunk_FUN_100045f0 @ 100010b4 ==== 
 * signature: int __stdcall thunk_FUN_100045f0(int param_1, int param_2)
 * body: 100010b4-100010b8
 * thunk to: FUN_100045f0
 */

int thunk_FUN_100045f0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_EDI;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  uStack_10 = 0;
  if (*(int *)(param_2 + 0x14) < 1) {
    iVar2 = -0x7ffbf81f;
  }
  else {
    uStack_c = **(undefined4 **)(param_2 + 0x18);
    uStack_8 = (*(undefined4 **)(param_2 + 0x18))[1];
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    iVar2 = (**(code **)(*piVar1 + 0x48))(piVar1,&uStack_c,&uStack_10);
  }
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = 0;
  if (*(int *)(*(int *)(param_1 + 4) + 0x34) == 0) {
    iVar2 = thunk_FUN_10007260(*(int *)(param_1 + 4));
    if (iVar2 != 0) {
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x34) = 0;
    }
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x34);
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,uStack_10);
  }
  if ((iVar2 == -0x7ffbef70) || (*(int *)(*(int *)(param_1 + 4) + 0x34) == 0)) {
    iVar2 = FUN_10003230(param_1,s_Author_10015cfc,&iStack_4);
    if ((iVar2 == 0) && (iStack_4 != 0)) {
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      (**(code **)(*piVar1 + 0xc))(piVar1,s_externalEvent__10015d38);
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      (**(code **)(*piVar1 + 0xc))(piVar1,unaff_EDI);
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_10015cf8);
    }
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 0x4c))(piVar1,&uStack_c);
  return iVar2;
}


