
/* ==== thunk_FUN_10003f80 @ 100012b7 ==== 
 * signature: int __stdcall thunk_FUN_10003f80(int param_1, int * param_2)
 * body: 100012b7-100012bb
 * thunk to: FUN_10003f80
 */

int thunk_FUN_10003f80(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 unaff_EDI;
  undefined1 auStack_4 [4];
  
  iVar1 = *(int *)(param_1 + 4);
  iVar3 = (**(code **)(*param_2 + 0xa4))(param_2,auStack_4);
  if (iVar3 == 0) {
    piVar2 = *(int **)(iVar1 + 0x1c);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
    }
    *(undefined4 *)(iVar1 + 0x1c) = unaff_EDI;
  }
  return iVar3;
}


