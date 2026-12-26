
/* ==== FUN_004cd4bb @ 004cd4bb ==== 
 * signature: undefined * __stdcall FUN_004cd4bb(short param_1)
 * body: 004cd4bb-004cd745
 */

undefined * FUN_004cd4bb(short param_1)

{
  undefined *puVar1;
  
  if ((DAT_0052acd0 != (int *)0x0) &&
     (puVar1 = (undefined *)
               (**(code **)(*DAT_0052acd0 + 0x14))(DAT_0052acd0,(int)param_1,DAT_005354a8),
     puVar1 != (undefined *)0x0)) {
    return puVar1;
  }
  switch(param_1) {
  case 0:
  case 8:
    if (DAT_005354a8 == 2) {
      return FUN_0049ca5b;
    }
    if (DAT_005354a8 == 4) {
      return FUN_0049d3f5;
    }
    if (DAT_005354a8 == 8) {
      return FUN_0049debb;
    }
    if (DAT_005354a8 == 0x10) {
      return FUN_0049e909;
    }
    if (DAT_005354a8 == 0x18) {
      return FUN_0049f230;
    }
    if (DAT_005354a8 == 0x20) {
      return FUN_0049fc57;
    }
    break;
  case 1:
  case 9:
    if (DAT_005354a8 == 2) {
      return FUN_0049cb03;
    }
    if (DAT_005354a8 == 4) {
      return FUN_0049d49d;
    }
    if (DAT_005354a8 == 8) {
      return FUN_0049df14;
    }
    if (DAT_005354a8 == 0x10) {
      return FUN_0049e96b;
    }
    if (DAT_005354a8 == 0x18) {
      return FUN_0049f2a7;
    }
    if (DAT_005354a8 == 0x20) {
      return FUN_0049fccd;
    }
    break;
  case 3:
  case 0xb:
    if (DAT_005354a8 == 2) {
      return FUN_0049cb29;
    }
    if (DAT_005354a8 == 4) {
      return FUN_0049d552;
    }
    if (DAT_005354a8 == 8) {
      return FUN_0049df6d;
    }
    if (DAT_005354a8 == 0x10) {
      return FUN_0049e9c6;
    }
    if (DAT_005354a8 == 0x18) {
      return FUN_0049f317;
    }
    if (DAT_005354a8 == 0x20) {
      return FUN_0049fd3c;
    }
    break;
  case 5:
  case 0xd:
    if (DAT_005354a8 == 2) {
      return FUN_0049cb4f;
    }
    if (DAT_005354a8 == 4) {
      return FUN_0049d602;
    }
    if (DAT_005354a8 == 8) {
      return FUN_0049dfc6;
    }
    if (DAT_005354a8 == 0x10) {
      return FUN_0049ea21;
    }
    if (DAT_005354a8 == 0x18) {
      return FUN_0049f387;
    }
    if (DAT_005354a8 == 0x20) {
      return FUN_0049fdab;
    }
    break;
  case 7:
  case 0xf:
    if (DAT_005354a8 == 2) {
      return FUN_0049cb75;
    }
    if (DAT_005354a8 == 4) {
      return FUN_0049d6b7;
    }
    if (DAT_005354a8 == 8) {
      return FUN_0049e01f;
    }
    if (DAT_005354a8 == 0x10) {
      return FUN_0049ea81;
    }
    if (DAT_005354a8 == 0x18) {
      return FUN_0049f3fc;
    }
    if (DAT_005354a8 == 0x20) {
      return FUN_0049fe1f;
    }
    break;
  case 0x24:
    if (DAT_005354a8 == 2) {
      return FUN_0049cb9b;
    }
    if (DAT_005354a8 == 4) {
      return FUN_0049d767;
    }
    if (DAT_005354a8 == 8) {
      return FUN_0049e078;
    }
    if (DAT_005354a8 == 0x10) {
      return FUN_0049eae1;
    }
    if (DAT_005354a8 == 0x18) {
      return FUN_0049f471;
    }
    if (DAT_005354a8 == 0x20) {
      return FUN_0049fe93;
    }
  }
  FUN_004e1893();
  return (undefined *)0x0;
}


