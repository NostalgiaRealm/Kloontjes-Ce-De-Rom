
/* ==== FUN_10007410 @ 10007410 ==== 
 * signature: undefined4 __fastcall FUN_10007410(int param_1)
 * body: 10007410-10007460
 */

undefined4 __fastcall FUN_10007410(int param_1)

{
  BOOL BVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970(param_1);
      if (iVar2 == 1) {
        iVar2 = FUN_10007070(param_1);
        if (iVar2 == 0x6776616e) {
          uVar3 = *(undefined4 *)(param_1 + 0x74);
        }
      }
      return uVar3;
    }
  }
  return 0;
}


