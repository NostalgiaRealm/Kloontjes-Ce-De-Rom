
/* ==== thunk_FUN_10006f30 @ 10001118 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10006f30(int param_1)
 * body: 10001118-1000111c
 * thunk to: FUN_10006f30
 */

undefined4 thunk_FUN_10006f30(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  int *unaff_EDI;
  bool bVar4;
  undefined1 auStack_14 [16];
  int *piStack_4;
  
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
  iVar3 = (**(code **)*puVar1)(puVar1,&DAT_100134d0,auStack_14);
  if (iVar3 != 0) {
    return 0xffffffff;
  }
  bVar4 = piStack_4 == (int *)0x0;
  if (bVar4) {
    (**(code **)(*unaff_EDI + 0x18))(unaff_EDI,&piStack_4);
  }
  (**(code **)(*unaff_EDI + 8))(unaff_EDI);
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  iVar3 = (**(code **)(*piVar2 + 0x20))(piVar2,s_instance_10015de8,&stack0xffffffe4);
  if (iVar3 == 0) {
    iVar3 = (**(code **)(*piStack_4 + 0xc))(piStack_4,unaff_EBX,auStack_14);
    if (iVar3 != 0) goto LAB_10006fe0;
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    (**(code **)(*piVar2 + 0x34))(piVar2,auStack_14,&stack0xffffffe4);
  }
  if (iVar3 == 0) {
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    (**(code **)(*piVar2 + 0x30))(piVar2,auStack_14);
  }
LAB_10006fe0:
  if (bVar4) {
    (**(code **)(*piStack_4 + 8))(piStack_4);
  }
  if (iVar3 != 0) {
    return 0xffffffff;
  }
  return unaff_ESI;
}


