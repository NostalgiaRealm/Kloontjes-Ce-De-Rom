
/* ==== FUN_100081f8 @ 100081f8 ==== 
 * signature: undefined __cdecl FUN_100081f8(undefined2 * param_1)
 * body: 100081f8-100082d2
 */

void __cdecl FUN_100081f8(undefined2 *param_1)

{
  uint uVar1;
  int iVar2;
  HGLOBAL hMem;
  LPVOID pvVar3;
  
  uVar1 = FUN_100074e9(param_1 + 0x24);
  *(uint *)(param_1 + 0x126) = uVar1;
  if (*(int *)(param_1 + 0x126) == 0) {
    FUN_10009fc0(0x80040006,0);
  }
  iVar2 = FUN_1000735e(*(undefined4 *)(param_1 + 0x126),param_1 + 0xa6);
  if (iVar2 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  *(int *)(param_1 + 0x10) = iVar2;
  hMem = GlobalAlloc(0x40,0x1c4);
  pvVar3 = GlobalLock(hMem);
  *(LPVOID *)(param_1 + 0x20) = pvVar3;
  if (*(int *)(param_1 + 0x20) == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  FUN_10002adf(*(undefined4 **)(param_1 + 0x20));
  *(undefined4 *)(*(int *)(param_1 + 0x20) + 0xc) = *(undefined4 *)(param_1 + 0xe);
  *param_1 = 1;
  return;
}


