
/* ==== FUN_0050076b @ 0050076b ==== 
 * signature: undefined __stdcall FUN_0050076b(HWND param_1, uint param_2)
 * body: 0050076b-005007b7
 */

void FUN_0050076b(HWND param_1,uint param_2)

{
  BOOL BVar1;
  
  if (((DAT_005360b8 != '\0') || (DAT_0052b368 != 0)) &&
     (BVar1 = IsZoomed(DAT_005371b4), BVar1 == 0)) {
    ShowWindow(param_1,param_2 & 0xfffffff3 | 3);
    FUN_00500bda();
    return;
  }
  ShowWindow(param_1,param_2);
  return;
}


