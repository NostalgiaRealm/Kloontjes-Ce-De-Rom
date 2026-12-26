
/* ==== FUN_10006c90 @ 10006c90 ==== 
 * signature: int __fastcall FUN_10006c90(int param_1)
 * body: 10006c90-10006d01
 */

int __fastcall FUN_10006c90(int param_1)

{
  BOOL BVar1;
  int iVar2;
  undefined2 local_2;
  
  local_2 = -1;
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970(param_1);
      if (iVar2 == 2) {
        iVar2 = FUN_1000b59c();
        if (iVar2 == 0) {
          local_2 = 0;
        }
      }
      return (int)local_2;
    }
  }
  return 0;
}


