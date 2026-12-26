
/* ==== FUN_1600_144a @ 1600:144a ==== 
 * signature: undefined __stdcall16far FUN_1600_144a(char param_1)
 * body: 1600:144a-1600:1468;1600:146a-1600:147a
 */

void __stdcall16far FUN_1600_144a(char param_1)

{
  if (param_1 != DAT_1628_2723) {
    if (param_1 == '\0') {
      FUN_1608_4b4a(0xffff);
    }
    else {
      FUN_1260_0004();
      FUN_1608_4b16(0xffff);
    }
    DAT_1628_2723 = param_1;
  }
  return;
}


