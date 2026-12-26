
/* ==== FUN_1320_03f6 @ 1320:03f6 ==== 
 * signature: undefined2 __stdcall16far FUN_1320_03f6(byte param_1, byte param_2)
 * body: 1320:03f6-1320:0428;1320:043e-1320:0444;1320:0446-1320:044c;1320:044e-1320:0454;1320:0456-1320:045c;1320:045e-1320:0464;1320:0466-1320:046c;1320:046e-1320:0474;1320:0476-1320:047c;1320:047e-1320:0484;1320:0486-1320:04a7
 */

undefined2 __stdcall16far FUN_1320_03f6(byte param_1,byte param_2)

{
  byte bVar1;
  bool bVar2;
  
  if ((((DAT_1628_0060 & 0x80) == 0) || (param_2 < 0x30)) || (0x39 < param_2)) {
    bVar1 = FUN_12a8_1ae0(param_1);
    if (bVar1 != param_2) {
      return 0;
    }
  }
  else {
    switch(param_2) {
    case 0x30:
      bVar2 = DAT_1628_2bfe == 0x67;
      break;
    case 0x31:
      bVar2 = DAT_1628_2bfe == 0x7a;
      break;
    case 0x32:
      bVar2 = DAT_1628_2bfe == 0x78;
      break;
    case 0x33:
      bVar2 = DAT_1628_2bfe == 99;
      break;
    case 0x34:
      bVar2 = DAT_1628_2bfe == 0x76;
      break;
    case 0x35:
      bVar2 = DAT_1628_2bfe == 0x60;
      break;
    case 0x36:
      bVar2 = DAT_1628_2bfe == 0x61;
      break;
    case 0x37:
      bVar2 = DAT_1628_2bfe == 0x62;
      break;
    case 0x38:
      bVar2 = DAT_1628_2bfe == 100;
      break;
    case 0x39:
      bVar2 = DAT_1628_2bfe == 0x65;
      break;
    default:
      goto switchD_1320_0424_default;
    }
    if (!bVar2) {
switchD_1320_0424_default:
      return 0;
    }
  }
  return 1;
}


