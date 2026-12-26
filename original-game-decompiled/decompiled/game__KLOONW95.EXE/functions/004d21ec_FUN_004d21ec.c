
/* ==== FUN_004d21ec @ 004d21ec ==== 
 * signature: undefined __stdcall FUN_004d21ec(undefined4 * param_1, undefined4 * param_2)
 * body: 004d21ec-004d2214
 */

void FUN_004d21ec(undefined4 *param_1,undefined4 *param_2)

{
  if ((HGLOBAL)*param_1 != (HGLOBAL)0x0) {
    GlobalUnlock((HGLOBAL)*param_1);
    FUN_004a865f((HGLOBAL)*param_1);
    *param_1 = 0;
    *param_2 = 0;
  }
  return;
}


