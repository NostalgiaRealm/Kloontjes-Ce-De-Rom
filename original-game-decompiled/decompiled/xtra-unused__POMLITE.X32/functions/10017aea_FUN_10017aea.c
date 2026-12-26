
/* ==== FUN_10017aea @ 10017aea ==== 
 * signature: BOOL __fastcall FUN_10017aea(int param_1)
 * body: 10017aea-10017b01
 */

BOOL __fastcall FUN_10017aea(int param_1)

{
  BOOL BVar1;
  HGDIOBJ ho;
  
  BVar1 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    ho = (HGDIOBJ)FUN_10017ac2(param_1);
    BVar1 = DeleteObject(ho);
  }
  return BVar1;
}


