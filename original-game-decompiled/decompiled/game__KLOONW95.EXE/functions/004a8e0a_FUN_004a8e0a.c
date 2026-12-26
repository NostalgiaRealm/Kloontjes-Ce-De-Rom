
/* ==== FUN_004a8e0a @ 004a8e0a ==== 
 * signature: bool __stdcall FUN_004a8e0a(byte param_1, byte param_2)
 * body: 004a8e0a-004a8f30
 */

bool FUN_004a8e0a(byte param_1,byte param_2)

{
  byte bVar1;
  bool bVar2;
  
  if (((((byte)DAT_005270fc & 0x80) == 0) || (param_1 < 0x30)) || (0x39 < param_1)) {
    bVar1 = FUN_004a8b3c(param_2);
    if (bVar1 == param_1) {
      return true;
    }
switchD_004a8e3e_default:
    bVar2 = false;
  }
  else {
    switch(param_1) {
    case 0x30:
      bVar2 = DAT_00536f90 == 0x67;
      break;
    case 0x31:
      bVar2 = DAT_00536f90 == 0x7a;
      break;
    case 0x32:
      bVar2 = DAT_00536f90 == 0x78;
      break;
    case 0x33:
      bVar2 = DAT_00536f90 == 99;
      break;
    case 0x34:
      bVar2 = DAT_00536f90 == 0x76;
      break;
    case 0x35:
      bVar2 = DAT_00536f90 == 0x60;
      break;
    case 0x36:
      bVar2 = DAT_00536f90 == 0x61;
      break;
    case 0x37:
      bVar2 = DAT_00536f90 == 0x62;
      break;
    case 0x38:
      bVar2 = DAT_00536f90 == 100;
      break;
    case 0x39:
      bVar2 = DAT_00536f90 == 0x65;
      break;
    default:
      goto switchD_004a8e3e_default;
    }
  }
  return bVar2;
}


