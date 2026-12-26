
/* ==== FUN_10002c00 @ 10002c00 ==== 
 * signature: undefined __fastcall FUN_10002c00(int param_1)
 * body: 10002c00-10002cb2
 */

void __fastcall FUN_10002c00(int param_1)

{
  int iVar1;
  longlong lVar2;
  undefined4 uStack00000004;
  
  *(undefined4 *)(param_1 + 100) = 0;
  if (*(int *)(param_1 + 0x34) != 0) {
    iVar1 = FUN_10004f50(*(int *)(param_1 + 0x34));
    *(int *)(param_1 + 100) = iVar1;
  }
  if ((*(int *)(param_1 + 0x44) != 0) && (*(int *)(*(int *)(param_1 + 0x24) + 0x50) < 6)) {
    iVar1 = FUN_10004f50(*(int *)(param_1 + 0x44));
    *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + iVar1;
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    iVar1 = FUN_1001fdf0(*(void **)(param_1 + 0x24),*(int *)(param_1 + 0x48));
    *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + iVar1;
  }
  iVar1 = 0;
  if (*(int *)(param_1 + 0x30) != 0) {
    iVar1 = FUN_10004f50(*(int *)(param_1 + 0x30));
  }
  iVar1 = iVar1 + *(int *)(param_1 + 100);
  *(int *)(param_1 + 100) = iVar1;
  *(int *)(param_1 + 100) = iVar1 + 0xb0;
  *(int *)(param_1 + 100) = iVar1 + 0x118;
  if ((*(int *)(param_1 + 0x44) != 0) && (*(int *)(*(int *)(param_1 + 0x24) + 0x50) < 6)) {
    *(int *)(param_1 + 100) = iVar1 + 0x1a0;
  }
  iVar1 = *(int *)(param_1 + 100);
  *(int *)(param_1 + 100) = iVar1 + 0x88;
  iVar1 = iVar1 + 0xc4;
  *(int *)(param_1 + 100) = iVar1;
  FUN_10025f10(0,0x40000000,0,0x402e0000);
  uStack00000004 = 0x10002cab;
  lVar2 = __ftol();
  *(int *)(param_1 + 100) = (int)lVar2 + iVar1;
  return;
}


