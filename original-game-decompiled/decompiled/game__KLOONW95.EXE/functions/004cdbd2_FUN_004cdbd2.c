
/* ==== FUN_004cdbd2 @ 004cdbd2 ==== 
 * signature: undefined * __stdcall FUN_004cdbd2(short param_1)
 * body: 004cdbd2-004cdcc8
 */

undefined * FUN_004cdbd2(short param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  
  if ((DAT_0052acd0 == (int *)0x0) ||
     (pcVar1 = (code *)(**(code **)(*DAT_0052acd0 + 0x1c))(DAT_0052acd0,(int)param_1),
     pcVar1 == (code *)0x0)) {
    switch(param_1) {
    case 0:
    case 8:
      pcVar1 = FUN_004a01b3;
      break;
    case 1:
    case 9:
      pcVar1 = FUN_004a01f5;
      break;
    case 2:
    case 10:
      pcVar1 = FUN_004a0243;
      break;
    case 3:
    case 0xb:
      pcVar1 = FUN_004a0291;
      break;
    case 4:
    case 0xc:
      pcVar1 = FUN_004a01b3;
      if (DAT_005367d8 == 0) {
        pcVar1 = FUN_004a02e3;
      }
      break;
    case 5:
    case 0xd:
      pcVar1 = FUN_004a032f;
      break;
    case 6:
    case 0xe:
      pcVar1 = FUN_004a0381;
      break;
    case 7:
    case 0xf:
      pcVar1 = FUN_004a03d3;
      break;
    default:
      FUN_004e1893();
      pcVar1 = (code *)0x0;
      break;
    case 0x20:
      uVar2 = FUN_004cc6b2();
      DAT_00536744 = (undefined1)uVar2;
      pcVar1 = FUN_004a0421;
      break;
    case 0x21:
      uVar2 = FUN_004cc6b2();
      DAT_00536744 = (undefined1)uVar2;
      pcVar1 = FUN_004a04a5;
      break;
    case 0x22:
      pcVar1 = FUN_004a04dd;
      break;
    case 0x23:
      uVar2 = FUN_004cc6b2();
      DAT_00536744 = (undefined1)uVar2;
      pcVar1 = FUN_004a0511;
      break;
    case 0x24:
      pcVar1 = FUN_004a054d;
      break;
    case 0x25:
      pcVar1 = FUN_004a05a5;
      break;
    case 0x26:
      pcVar1 = FUN_004a05df;
      break;
    case 0x27:
      pcVar1 = FUN_004a0617;
    }
  }
  return pcVar1;
}


