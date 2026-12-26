
/* ==== FUN_1600_475a @ 1600:475a ==== 
 * signature: undefined2 __cdecl16far FUN_1600_475a(void)
 * body: 1600:475a-1600:478e;1600:4790-1600:4796;1600:4798-1600:479e;1600:47a0-1600:47a6;1600:47a8-1600:47ae
 */

undefined2 __cdecl16far FUN_1600_475a(void)

{
  char cVar1;
  
  if (DAT_1628_121a == 0x1c) {
    return 0x387;
  }
  if ((DAT_1628_121a < 0x1d) && (cVar1 = (char)DAT_1628_121a, cVar1 != '\r')) {
    if (cVar1 < '\x0e') {
      if (cVar1 == '\x02') {
        return 6;
      }
      if (cVar1 == '\t') {
        return 0x389;
      }
    }
    else {
      if (cVar1 == '\x11') {
        return 0x386;
      }
      if (cVar1 == '\x16') {
        return 1;
      }
    }
  }
  return 900;
}


