
/* ==== FUN_100073b0 @ 100073b0 ==== 
 * signature: undefined4 __fastcall FUN_100073b0(int param_1)
 * body: 100073b0-10007400
 */

undefined4 __fastcall FUN_100073b0(int param_1)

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
          uVar3 = *(undefined4 *)(param_1 + 0x70);
        }
      }
      return uVar3;
    }
  }
  return 0;
}


