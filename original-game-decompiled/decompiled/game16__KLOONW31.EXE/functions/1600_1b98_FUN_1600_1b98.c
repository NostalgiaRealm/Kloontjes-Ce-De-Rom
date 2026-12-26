
/* ==== FUN_1600_1b98 @ 1600:1b98 ==== 
 * signature: undefined __cdecl16far FUN_1600_1b98(void)
 * body: 1600:1b98-1600:1bb2;1600:1bc4-1600:1bdc;1600:1bde-1600:1be9
 */

void __cdecl16far FUN_1600_1b98(void)

{
  DAT_1628_26c0 = 1;
  switch(*(undefined2 *)0x7958) {
  case 1:
    FUN_1600_1b62();
    return;
  case 2:
    FUN_1110_04c6();
    return;
  case 3:
  case 5:
    if (DAT_1628_2851 == '\0') {
      FUN_14c8_004e();
      return;
    }
    break;
  case 6:
    FUN_1600_1b16();
    return;
  case 8:
    FUN_1600_1b14();
  }
  return;
}


