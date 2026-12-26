
/* ==== FUN_00500429 @ 00500429 ==== 
 * signature: undefined __stdcall FUN_00500429(short * param_1)
 * body: 00500429-00500464
 */

void FUN_00500429(short *param_1)

{
  BOOL BVar1;
  HMENU pHVar2;
  int iVar3;
  
  if (DAT_0052b360 != 2) {
    BVar1 = IsZoomed(DAT_005371b4);
    if (BVar1 != 0) {
      pHVar2 = GetMenu(DAT_005371b4);
      if (pHVar2 != (HMENU)0x0) {
        iVar3 = GetSystemMetrics(0xf);
        *param_1 = *param_1 + (short)iVar3;
      }
    }
  }
  return;
}


