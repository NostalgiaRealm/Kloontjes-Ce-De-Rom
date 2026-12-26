
/* ==== FUN_10008550 @ 10008550 ==== 
 * signature: int __stdcall FUN_10008550(int param_1, undefined4 param_2)
 * body: 10008550-10008640
 */

int FUN_10008550(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *unaff_EBP;
  int iVar5;
  undefined4 unaff_retaddr;
  undefined1 *puVar6;
  undefined4 uStack_28;
  undefined1 auStack_10 [16];
  
  uStack_28 = param_2;
  iVar5 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x28);
  iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1);
  iVar4 = 1;
  if (0 < iVar2) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x28);
      iVar3 = (**(code **)(*piVar1 + 0x18))(piVar1,unaff_retaddr,iVar4,auStack_10);
      if (iVar3 == 0) {
        puVar6 = &stack0xffffffe8;
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
        iVar3 = (**(code **)(*piVar1 + 0x48))(piVar1,auStack_10);
        if (iVar3 == 0) {
          iVar3 = FUN_10009f80(param_1,unaff_EBP);
          iVar5 = iVar5 + iVar3;
          piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
          (**(code **)(*piVar1 + 0x4c))(piVar1,&stack0xffffffe4);
        }
        else {
          piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
          iVar3 = (**(code **)(*piVar1 + 0x28))(piVar1,&stack0xffffffe4,&uStack_28);
          if ((iVar3 == 0) && (puVar6 == (undefined1 *)0x7)) {
            iVar3 = FUN_10008550(param_1,&stack0xffffffdc);
            iVar5 = iVar5 + iVar3;
          }
          else {
            FUN_10002150(0,0x32,0);
          }
        }
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
        (**(code **)(*piVar1 + 0x30))(piVar1,&stack0xffffffdc);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 <= iVar2);
  }
  return iVar5;
}


