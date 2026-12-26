
/* ==== FUN_004be4fb @ 004be4fb ==== 
 * signature: undefined __stdcall FUN_004be4fb(void)
 * body: 004be4fb-004be561
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004be4fb(void)

{
  short sVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_004fd850();
  DAT_005318c6 = *(undefined4 *)(*piVar2 + 2);
  DAT_005318ca = *(undefined4 *)(*piVar2 + 6);
  if (0 < (short)DAT_005318c6) {
    sVar1 = FUN_004a98ee();
    DAT_005318c6._0_2_ = (short)DAT_005318c6 - sVar1;
  }
  _DAT_005318d2 = (undefined2)DAT_005318ca;
  _DAT_005318d0 = 0x46;
  _DAT_005318ce = 0x46;
  _DAT_005318d4 = 0x3fff;
  FUN_004dd04e((short *)&DAT_005318c6,6,6);
  return;
}


