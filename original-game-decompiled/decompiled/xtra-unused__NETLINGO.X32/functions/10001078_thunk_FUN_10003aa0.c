
/* ==== thunk_FUN_10003aa0 @ 10001078 ==== 
 * signature: int __stdcall thunk_FUN_10003aa0(int param_1, int param_2)
 * body: 10001078-1000107c
 * thunk to: FUN_10003aa0
 */

int thunk_FUN_10003aa0(int param_1,int param_2)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int unaff_ESI;
  int *unaff_EDI;
  int *piStack_14;
  undefined1 auStack_10 [4];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  bVar2 = false;
  if (0 < *(int *)(param_2 + 0x14)) {
    bVar2 = true;
    uStack_8 = **(undefined4 **)(param_2 + 0x18);
    uStack_4 = (*(undefined4 **)(param_2 + 0x18))[1];
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    iVar3 = (**(code **)(*piVar1 + 0x34))(piVar1,&uStack_8,auStack_10);
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  iVar3 = thunk_FUN_100071b0(*(int *)(param_1 + 4),&piStack_c);
  if (iVar3 == 0) {
    iVar3 = (**(code **)(*piStack_c + 0x18))(piStack_c,&piStack_14);
    (**(code **)(*piStack_14 + 8))(piStack_14);
    if (iVar3 == 0) {
      if (bVar2) {
        iVar3 = (**(code **)(*unaff_EDI + 0x18))(unaff_EDI,unaff_ESI << 10);
      }
      if (iVar3 == 0) {
        iVar3 = (**(code **)(*unaff_EDI + 0x1c))(unaff_EDI,&stack0xffffffe4);
      }
      (**(code **)(*unaff_EDI + 8))(unaff_EDI);
      if (iVar3 == 0) {
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
        (**(code **)(*piVar1 + 0x58))(piVar1,unaff_EDI,param_2 + 0xc);
      }
    }
  }
  return iVar3;
}


