
/* ==== FUN_004a7cfb @ 004a7cfb ==== 
 * signature: ushort * __stdcall FUN_004a7cfb(uint param_1)
 * body: 004a7cfb-004a7d3d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort * FUN_004a7cfb(uint param_1)

{
  ushort *puVar1;
  
  *DAT_0053741c = 0;
  puVar1 = (ushort *)0x0;
  if (-1 < (int)param_1) {
    puVar1 = FUN_0050c950(DAT_00534aa8,param_1,1);
  }
  if (puVar1 == (ushort *)0x0) {
    *DAT_0053741c = 0xff94;
    puVar1 = (ushort *)0x0;
  }
  else {
    _DAT_00529af0 = _DAT_00529af0 + param_1;
  }
  return puVar1;
}


