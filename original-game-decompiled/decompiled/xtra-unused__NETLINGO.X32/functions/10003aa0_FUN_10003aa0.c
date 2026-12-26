
/* ==== FUN_10003aa0 @ 10003aa0 ==== 
 * signature: int __stdcall FUN_10003aa0(int param_1, int param_2)
 * body: 10003aa0-10003b9e
 */

int FUN_10003aa0(int param_1,int param_2)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int unaff_ESI;
  int *unaff_EDI;
  int *piStack_14;
  undefined1 local_10 [4];
  int *local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  bVar2 = false;
  if (0 < *(int *)(param_2 + 0x14)) {
    bVar2 = true;
    local_8 = **(undefined4 **)(param_2 + 0x18);
    local_4 = (*(undefined4 **)(param_2 + 0x18))[1];
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    iVar3 = (**(code **)(*piVar1 + 0x34))(piVar1,&local_8,local_10);
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  iVar3 = thunk_FUN_100071b0(*(int *)(param_1 + 4),&local_c);
  if (iVar3 == 0) {
    iVar3 = (**(code **)(*local_c + 0x18))(local_c,&piStack_14);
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


