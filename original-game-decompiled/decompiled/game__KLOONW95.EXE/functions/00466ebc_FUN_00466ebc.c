
/* ==== FUN_00466ebc @ 00466ebc ==== 
 * signature: undefined __stdcall FUN_00466ebc(byte param_1)
 * body: 00466ebc-00466ede
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00466ebc(byte param_1)

{
  _DAT_0052874c = _DAT_0052874c & ~(1 << (param_1 & 0x1f));
  if (_DAT_0052874c == 0) {
    DAT_0052e5dc = 0xffff;
  }
  return;
}


