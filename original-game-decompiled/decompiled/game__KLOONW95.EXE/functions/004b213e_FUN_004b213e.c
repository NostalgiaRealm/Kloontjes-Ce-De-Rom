
/* ==== FUN_004b213e @ 004b213e ==== 
 * signature: undefined4 __stdcall FUN_004b213e(short param_1, undefined2 * param_2, undefined2 * param_3)
 * body: 004b213e-004b2247
 */

undefined4 FUN_004b213e(short param_1,undefined2 *param_2,undefined2 *param_3)

{
  undefined4 in_EAX;
  undefined3 uVar1;
  
  uVar1 = (undefined3)((uint)param_3 >> 8);
  if ((param_1 < 0x1030) || (0x108f < param_1)) {
    if ((param_1 < 0x1f5) || (0x1ff < param_1)) {
      return CONCAT22((short)((uint)in_EAX >> 0x10),param_1) & 0xffffff00;
    }
    *param_2 = 0x166;
    if (param_1 < 0x1f8) {
LAB_004b2222:
      *param_3 = 0x16;
    }
    else {
      if (0x1fa < param_1) {
        if (param_1 == 0x1fb) {
          *param_3 = 0x15;
          goto LAB_004b223e;
        }
        if ((param_1 < 0x1fc) || (0x1fe < param_1)) goto LAB_004b2222;
      }
      *param_3 = 0x14;
    }
LAB_004b223e:
    return CONCAT31(uVar1,1);
  }
  *param_2 = 0x166;
  switch((int)param_1 | 0x80040000) {
  case 0x80041032:
    *param_3 = 0xb;
    break;
  case 0x80041033:
    *param_3 = 0xc;
    break;
  default:
    goto LAB_004b21df;
  case 0x80041035:
  case 0x8004103f:
    *param_3 = 0xe;
    break;
  case 0x8004103a:
    *param_3 = 0xf;
    break;
  case 0x8004103b:
    *param_3 = 1;
LAB_004b21df:
    *param_3 = 0x12;
    break;
  case 0x8004103d:
    *param_3 = 0x10;
    break;
  case 0x8004103e:
    *param_3 = 0xd;
    break;
  case 0x80041045:
    *param_3 = 0x13;
    break;
  case 0x80041046:
    *param_3 = 0x11;
  }
  return CONCAT31(uVar1,1);
}


