
/* ==== thunk_FUN_10003ef0 @ 10001037 ==== 
 * signature: int __stdcall thunk_FUN_10003ef0(int param_1)
 * body: 10001037-1000103b
 * thunk to: FUN_10003ef0
 */

int thunk_FUN_10003ef0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_ESI;
  int *piVar3;
  int *piVar4;
  undefined4 uStack_4;
  
  iVar1 = *(int *)(param_1 + 4);
  uStack_4 = 0;
  piVar3 = *(int **)(iVar1 + 8);
  piVar4 = (int *)&DAT_10018100;
  iVar2 = (**(code **)(*piVar3 + 0xc))(piVar3,&DAT_10018110,&DAT_10018100,&uStack_4);
  if (iVar2 == 0) {
    piVar3 = (int *)0xffffffff;
    iVar2 = (**(code **)(*piVar4 + 0xc))(piVar4,unaff_ESI,0xffffffff,0,0);
    if (iVar2 != 0) {
      (**(code **)(*piVar3 + 8))(piVar3);
      return iVar2;
    }
    *(int **)(iVar1 + 0x1c) = piVar3;
    iVar2 = 0;
  }
  return iVar2;
}


