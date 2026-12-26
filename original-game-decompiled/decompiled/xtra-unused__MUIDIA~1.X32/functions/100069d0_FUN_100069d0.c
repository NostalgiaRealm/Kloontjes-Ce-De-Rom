
/* ==== FUN_100069d0 @ 100069d0 ==== 
 * signature: ulonglong __fastcall FUN_100069d0(int param_1)
 * body: 100069d0-10006a98
 */

ulonglong __fastcall FUN_100069d0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  iVar3 = 0;
  if (*(int *)(param_1 + 0x1c) != 0) {
    iVar2 = 0;
    do {
      puVar1 = (undefined4 *)(*(int *)(param_1 + 8) + 0x20 + iVar2);
      lVar4 = FUN_10011850(*puVar1,1);
      *puVar1 = (int)lVar4;
      iVar2 = iVar2 + 0x34;
      iVar3 = iVar3 + 1;
      puVar1 = (undefined4 *)(*(int *)(param_1 + 8) + -0x10 + iVar2);
      lVar4 = FUN_10011850(*puVar1,2);
      *puVar1 = (int)lVar4;
      puVar1 = (undefined4 *)(*(int *)(param_1 + 8) + -0xc + iVar2);
      lVar4 = FUN_10011850(*puVar1,1);
      *puVar1 = (int)lVar4;
      puVar1 = (undefined4 *)(*(int *)(param_1 + 8) + -8 + iVar2);
      lVar4 = FUN_10011850(*puVar1,2);
      *puVar1 = (int)lVar4;
    } while (iVar3 < *(int *)(param_1 + 0x1c));
  }
  iVar3 = *(int *)(param_1 + 4);
  lVar4 = FUN_10011850(*(undefined4 *)(iVar3 + 0x1c),1);
  *(int *)(iVar3 + 0x1c) = (int)lVar4;
  iVar3 = *(int *)(param_1 + 4);
  lVar4 = FUN_10011850(*(undefined4 *)(iVar3 + 0x20),2);
  *(int *)(iVar3 + 0x20) = (int)lVar4;
  iVar3 = *(int *)(param_1 + 4);
  lVar4 = FUN_10011850(*(undefined4 *)(iVar3 + 0x14),1);
  *(int *)(iVar3 + 0x14) = (int)lVar4;
  iVar3 = *(int *)(param_1 + 4);
  uVar5 = FUN_10011850(*(undefined4 *)(iVar3 + 0x18),2);
  *(int *)(iVar3 + 0x18) = (int)uVar5;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0xc) = 1;
  return uVar5 & 0xffffffff00000000;
}


