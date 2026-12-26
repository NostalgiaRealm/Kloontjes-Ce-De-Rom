
/* ==== FUN_1000fda5 @ 1000fda5 ==== 
 * signature: undefined __fastcall FUN_1000fda5(undefined4 * param_1)
 * body: 1000fda5-1000fdb2
 */

void __fastcall FUN_1000fda5(undefined4 *param_1)

{
  if ((HGLOBAL)*param_1 != (HGLOBAL)0x0) {
    GlobalFree((HGLOBAL)*param_1);
  }
  return;
}


