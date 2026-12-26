
/* ==== FUN_11d8_040a @ 11d8:040a ==== 
 * signature: undefined __stdcall16far FUN_11d8_040a(byte param_1)
 * body: 11d8:040a-11d8:042b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_11d8_040a(byte param_1)

{
  _DAT_1628_0540 = _DAT_1628_0540 & ~(1 << (param_1 & 0x1f));
  if (_DAT_1628_0540 == 0) {
    *(undefined2 *)0x4632 = 0xffff;
  }
  return;
}


