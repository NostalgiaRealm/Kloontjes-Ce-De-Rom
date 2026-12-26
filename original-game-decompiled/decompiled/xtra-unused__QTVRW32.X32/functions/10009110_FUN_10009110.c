
/* ==== FUN_10009110 @ 10009110 ==== 
 * signature: undefined4 __fastcall FUN_10009110(int param_1)
 * body: 10009110-100091a9
 */

undefined4 __fastcall FUN_10009110(int param_1)

{
  BOOL BVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970(param_1);
      if (iVar2 == 1) {
        iVar2 = FUN_1000b59c();
        if (iVar2 != 0) {
          return 0;
        }
      }
      else {
        if (iVar2 != 2) {
          return 0;
        }
        iVar2 = FUN_1000b59c();
        if (iVar2 == 0) {
          uVar3 = 0;
        }
      }
      return uVar3;
    }
  }
  return 0;
}


