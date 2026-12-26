
/* ==== FUN_10004490 @ 10004490 ==== 
 * signature: int __stdcall FUN_10004490(int param_1, int param_2)
 * body: 10004490-1000459e
 */

int FUN_10004490(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_EBX;
  int *local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = (int *)0x0;
  iVar2 = thunk_FUN_100071b0(*(int *)(param_1 + 4),&local_10);
  if (iVar2 == 0) {
    if (*(int *)(param_2 + 0x14) == 0) {
      local_c = 2;
      (**(code **)(*local_10 + 0x30))(local_10,&local_c);
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      iVar2 = (**(code **)(*piVar1 + 0x58))(piVar1,unaff_EBX,&local_10);
      if (iVar2 == 0) {
        *(undefined4 *)(param_2 + 0xc) = local_8;
        *(undefined4 *)(param_2 + 0x10) = local_4;
      }
    }
    else if (*(int *)(param_2 + 0x14) == 1) {
      local_8 = **(undefined4 **)(param_2 + 0x18);
      local_4 = (*(undefined4 **)(param_2 + 0x18))[1];
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      iVar2 = (**(code **)(*piVar1 + 0x34))(piVar1,&local_8,&local_c);
      if (iVar2 == 0) {
        (**(code **)(*local_10 + 0x30))(local_10,&local_c);
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
        iVar2 = (**(code **)(*piVar1 + 0x58))(piVar1,unaff_EBX,&local_10);
        if (iVar2 == 0) {
          *(undefined4 *)(param_2 + 0xc) = local_8;
          *(undefined4 *)(param_2 + 0x10) = local_4;
        }
      }
    }
    else {
      iVar2 = -0x7ffbf81f;
    }
  }
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 8))(local_10);
  }
  return iVar2;
}


