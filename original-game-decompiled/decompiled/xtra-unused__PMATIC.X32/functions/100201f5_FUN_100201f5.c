
/* ==== FUN_100201f5 @ 100201f5 ==== 
 * signature: BOOL __fastcall FUN_100201f5(int param_1)
 * body: 100201f5-1002020c
 */

BOOL __fastcall FUN_100201f5(int param_1)

{
  BOOL BVar1;
  HMENU hMenu;
  
  BVar1 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    hMenu = (HMENU)FUN_100201d0(param_1);
    BVar1 = DestroyMenu(hMenu);
  }
  return BVar1;
}


