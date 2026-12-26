
/* ==== FUN_0040493d @ 0040493d ==== 
 * signature: undefined __stdcall FUN_0040493d(int * param_1)
 * body: 0040493d-004049ac
 */

void FUN_0040493d(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1[3] != 0) {
    uVar1 = FUN_004ac824();
    if ((char)uVar1 == '\0') {
      switch((short)param_1[6]) {
      case 0:
      case 1:
        FUN_00404816(param_1);
        break;
      default:
        FUN_00406513(param_1);
        break;
      case 9:
      case 0xb:
        FUN_004045cf(param_1);
        break;
      case 0xc:
        FUN_00404843(param_1);
        break;
      case 0xf:
        FUN_00404879(param_1);
        break;
      case 0x10:
        FUN_00404910(param_1);
        break;
      case 0x11:
        FUN_004048e8(param_1);
      }
    }
    else {
      DAT_0052e600 = 7;
    }
  }
  return;
}


