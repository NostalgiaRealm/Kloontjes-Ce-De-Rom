
/* ==== FUN_00466e9e @ 00466e9e ==== 
 * signature: undefined __stdcall FUN_00466e9e(byte param_1)
 * body: 00466e9e-00466ebb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00466e9e(byte param_1)

{
  DAT_0052e5dc = 1;
  _DAT_0052874c = _DAT_0052874c | 1 << (param_1 & 0x1f);
  return;
}


