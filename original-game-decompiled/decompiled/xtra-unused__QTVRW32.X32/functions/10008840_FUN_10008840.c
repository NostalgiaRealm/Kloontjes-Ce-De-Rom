
/* ==== FUN_10008840 @ 10008840 ==== 
 * signature: undefined4 __fastcall FUN_10008840(int param_1)
 * body: 10008840-100088c4
 */

undefined4 __fastcall FUN_10008840(int param_1)

{
  BOOL BVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      pcVar2 = (code *)FUN_10007140(param_1);
      if (pcVar2 == (code *)0x0) {
        return 0xfffff823;
      }
      iVar4 = 0;
      if (*(void **)(param_1 + 0xec) != (void *)0x0) {
        iVar4 = FUN_1000a990(*(void **)(param_1 + 0xec),1,0);
      }
      uVar3 = FUN_10007180(param_1);
      uVar3 = (*pcVar2)(uVar3);
      if (*(void **)(param_1 + 0xec) != (void *)0x0) {
        FUN_1000a990(*(void **)(param_1 + 0xec),iVar4,0);
      }
      return uVar3;
    }
  }
  return 0xfffff826;
}


