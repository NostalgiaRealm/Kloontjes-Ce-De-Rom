
/* ==== FUN_10006dc0 @ 10006dc0 ==== 
 * signature: undefined4 __fastcall FUN_10006dc0(int param_1)
 * body: 10006dc0-10006e0d
 */

undefined4 __fastcall FUN_10006dc0(int param_1)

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
        iVar2 = FUN_10009340(param_1);
        if (iVar2 != 0) {
          uVar3 = *(undefined4 *)(param_1 + 0x68);
        }
      }
      return uVar3;
    }
  }
  return 0;
}


