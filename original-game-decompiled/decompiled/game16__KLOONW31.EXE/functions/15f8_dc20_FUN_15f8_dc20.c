
/* ==== FUN_15f8_dc20 @ 15f8:dc20 ==== 
 * signature: undefined __cdecl16far FUN_15f8_dc20(void)
 * body: 15f8:dc20-15f8:dc73
 */

void __cdecl16far FUN_15f8_dc20(void)

{
  int iVar1;
  undefined4 local_6;
  
  local_6 = GETTICKCOUNT();
  iVar1 = FUN_15d0_ad42();
  if ((-1 < iVar1) && (DAT_1628_0926 < local_6)) {
    DAT_1628_0926 = local_6 + 0x7d;
    FUN_1058_07ee();
  }
  if (DAT_1628_092a < local_6) {
    DAT_1628_092a = local_6 + 5000;
    FUN_1130_0d46();
  }
  return;
}


