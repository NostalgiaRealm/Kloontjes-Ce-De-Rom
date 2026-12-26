
/* ==== FUN_100216ab @ 100216ab ==== 
 * signature: BOOL __fastcall FUN_100216ab(int param_1)
 * body: 100216ab-100216c2
 */

BOOL __fastcall FUN_100216ab(int param_1)

{
  BOOL BVar1;
  HGDIOBJ ho;
  
  BVar1 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    ho = (HGDIOBJ)FUN_10021683(param_1);
    BVar1 = DeleteObject(ho);
  }
  return BVar1;
}


