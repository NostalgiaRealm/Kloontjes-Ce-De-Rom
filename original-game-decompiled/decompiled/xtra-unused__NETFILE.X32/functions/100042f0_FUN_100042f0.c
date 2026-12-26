
/* ==== FUN_100042f0 @ 100042f0 ==== 
 * signature: int __stdcall FUN_100042f0(int param_1, undefined4 * param_2)
 * body: 100042f0-10004360
 */

int FUN_100042f0(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 local_4 [4];
  
  iVar1 = *(int *)(param_1 + 4);
  *param_2 = 0;
  piVar3 = (int *)&DAT_10018130;
  iVar2 = (**(code **)(**(int **)(iVar1 + 8) + 0xc))
                    (*(int **)(iVar1 + 8),&DAT_10018150,&DAT_10018130,local_4);
  if (iVar2 == 0) {
    iVar2 = thunk_FUN_10003f80((int)piVar3,*(int **)(iVar1 + 0x1c));
    if (iVar2 != 0) {
      (**(code **)(*piVar3 + 8))(piVar3);
      return iVar2;
    }
    iVar2 = 0;
    *(undefined4 *)(piVar3[1] + 0x18) = *(undefined4 *)(iVar1 + 0x18);
  }
  return iVar2;
}


