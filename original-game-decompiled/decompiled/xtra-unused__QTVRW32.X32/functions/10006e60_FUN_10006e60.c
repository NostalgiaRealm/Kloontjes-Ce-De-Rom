
/* ==== FUN_10006e60 @ 10006e60 ==== 
 * signature: undefined2 __fastcall FUN_10006e60(int param_1)
 * body: 10006e60-10006ea3
 */

undefined2 __fastcall FUN_10006e60(int param_1)

{
  BOOL BVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 0;
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970(param_1);
      if (iVar2 == 1) {
        uVar3 = *(undefined2 *)(param_1 + 0x20);
      }
      return uVar3;
    }
  }
  return 0;
}


