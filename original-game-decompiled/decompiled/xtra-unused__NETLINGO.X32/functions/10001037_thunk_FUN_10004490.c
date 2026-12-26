
/* ==== thunk_FUN_10004490 @ 10001037 ==== 
 * signature: int __stdcall thunk_FUN_10004490(int param_1, int param_2)
 * body: 10001037-1000103b
 * thunk to: FUN_10004490
 */

int thunk_FUN_10004490(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_EBX;
  int *piStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piStack_10 = (int *)0x0;
  iVar2 = thunk_FUN_100071b0(*(int *)(param_1 + 4),&piStack_10);
  if (iVar2 == 0) {
    if (*(int *)(param_2 + 0x14) == 0) {
      uStack_c = 2;
      (**(code **)(*piStack_10 + 0x30))(piStack_10,&uStack_c);
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      iVar2 = (**(code **)(*piVar1 + 0x58))(piVar1,unaff_EBX,&piStack_10);
      if (iVar2 == 0) {
        *(undefined4 *)(param_2 + 0xc) = uStack_8;
        *(undefined4 *)(param_2 + 0x10) = uStack_4;
      }
    }
    else if (*(int *)(param_2 + 0x14) == 1) {
      uStack_8 = **(undefined4 **)(param_2 + 0x18);
      uStack_4 = (*(undefined4 **)(param_2 + 0x18))[1];
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      iVar2 = (**(code **)(*piVar1 + 0x34))(piVar1,&uStack_8,&uStack_c);
      if (iVar2 == 0) {
        (**(code **)(*piStack_10 + 0x30))(piStack_10,&uStack_c);
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
        iVar2 = (**(code **)(*piVar1 + 0x58))(piVar1,unaff_EBX,&piStack_10);
        if (iVar2 == 0) {
          *(undefined4 *)(param_2 + 0xc) = uStack_8;
          *(undefined4 *)(param_2 + 0x10) = uStack_4;
        }
      }
    }
    else {
      iVar2 = -0x7ffbf81f;
    }
  }
  if (piStack_10 != (int *)0x0) {
    (**(code **)(*piStack_10 + 8))(piStack_10);
  }
  return iVar2;
}


