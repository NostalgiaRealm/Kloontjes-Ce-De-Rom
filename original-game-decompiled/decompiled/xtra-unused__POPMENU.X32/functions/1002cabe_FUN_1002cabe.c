
/* ==== FUN_1002cabe @ 1002cabe ==== 
 * signature: undefined __stdcall FUN_1002cabe(HMENU param_1, short param_2)
 * body: 1002cabe-1002caea
 */

void FUN_1002cabe(HMENU param_1,short param_2)

{
  EnableMenuItem(param_1,(int)param_2 - 1,0x402);
  return;
}


