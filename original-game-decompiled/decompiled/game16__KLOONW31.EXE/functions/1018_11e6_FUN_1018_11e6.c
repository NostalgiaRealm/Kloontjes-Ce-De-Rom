
/* ==== FUN_1018_11e6 @ 1018:11e6 ==== 
 * signature: undefined __stdcall16far FUN_1018_11e6(int param_1)
 * body: 1018:11e6-1018:11fa;1018:1210-1018:1218;1018:121a-1018:122c;1018:122e-1018:123d
 */

void __stdcall16far FUN_1018_11e6(int param_1)

{
  switch(param_1) {
  case 0:
    goto switchD_1018_11f6_caseD_0;
  case 2:
  case 3:
  case 8:
  case 9:
    FUN_15f8_f5b6(param_1);
    return;
  case 4:
    if (DAT_1628_0b06 != '\0') {
      return;
    }
switchD_1018_11f6_caseD_0:
    FUN_15f8_f4f6();
    return;
  case 5:
    if (DAT_1628_0b07 == '\0') {
      return;
    }
  case 1:
    FUN_15f8_f57a();
    return;
  default:
    return;
  }
}


