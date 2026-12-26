
/* ==== FUN_1600_dca6 @ 1600:dca6 ==== 
 * signature: undefined2 __stdcall16far FUN_1600_dca6(undefined2 * param_1, undefined2 * param_2, int param_3)
 * body: 1600:dca6-1600:dce0;1600:dd0c-1600:dd16;1600:dd18-1600:dd22;1600:dd24-1600:dd2e;1600:dd30-1600:dd3a;1600:dd3c-1600:dd4d;1600:dd50-1600:ddac;1600:ddae-1600:ddcb
 */

undefined2 __stdcall16far FUN_1600_dca6(undefined2 *param_1,undefined2 *param_2,int param_3)

{
  uint in_AX;
  undefined2 *puVar1;
  int iVar2;
  undefined1 uVar3;
  
  if ((param_3 < 0x1030) || (0x108f < param_3)) {
    if ((param_3 < 0x1f5) || (0x1ff < param_3)) {
      return in_AX & 0xff00;
    }
    *param_2 = 0x166;
    iVar2 = param_3 + -0x1f8;
    if ((param_3 < 0x1f8) || (SBORROW2(param_3,0x1f8))) {
LAB_1600_dda3:
      uVar3 = (undefined1)((uint)iVar2 >> 8);
      *param_1 = 0x16;
    }
    else {
      iVar2 = param_3 + -0x1fa;
      if (iVar2 != 0 && 0 < param_3 + -0x1f9) {
        if (param_3 == 0x1fb) {
          *param_1 = 0x15;
          uVar3 = 0;
          goto LAB_1600_ddc0;
        }
        iVar2 = param_3 + -0x1fc;
        if ((param_3 + -0x1fb < 1) || (iVar2 = param_3 + -0x1fe, iVar2 != 0 && 0 < param_3 + -0x1fd)
           ) goto LAB_1600_dda3;
      }
      uVar3 = (undefined1)((uint)iVar2 >> 8);
      *param_1 = 0x14;
    }
    goto LAB_1600_ddc0;
  }
  uVar3 = (undefined1)((ulong)param_2 >> 8);
  *param_2 = 0x166;
  puVar1 = (undefined2 *)param_3;
  if ((param_3 >> 0xf | 0x8004U) != 0x8004) goto switchD_1600_dcdc_caseD_1034;
  puVar1 = (undefined2 *)param_2;
  switch(param_3 + -0x1032) {
  case 0:
    *param_1 = 0xb;
    break;
  case 1:
    *param_1 = 0xc;
    break;
  case 3:
  case 0xd:
    *param_1 = 0xe;
    break;
  case 8:
    *param_1 = 0xf;
    break;
  case 9:
    *param_1 = 1;
  default:
switchD_1600_dcdc_caseD_1034:
    uVar3 = (undefined1)((uint)puVar1 >> 8);
    *param_1 = 0x12;
    break;
  case 0xb:
    *param_1 = 0x10;
    break;
  case 0xc:
    *param_1 = 0xd;
    break;
  case 0x13:
    *param_1 = 0x13;
    break;
  case 0x14:
    *param_1 = 0x11;
  }
LAB_1600_ddc0:
  return CONCAT11(uVar3,1);
}


