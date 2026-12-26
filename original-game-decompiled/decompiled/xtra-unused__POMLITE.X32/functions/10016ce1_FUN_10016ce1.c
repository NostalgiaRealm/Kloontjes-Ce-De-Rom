
/* ==== FUN_10016ce1 @ 10016ce1 ==== 
 * signature: BOOL __fastcall FUN_10016ce1(int param_1)
 * body: 10016ce1-10016cf8
 */

BOOL __fastcall FUN_10016ce1(int param_1)

{
  BOOL BVar1;
  HMENU hMenu;
  
  BVar1 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    hMenu = (HMENU)FUN_10016cbc(param_1);
    BVar1 = DestroyMenu(hMenu);
  }
  return BVar1;
}


