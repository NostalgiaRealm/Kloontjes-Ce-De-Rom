
/* ==== FUN_00455df4 @ 00455df4 ==== 
 * signature: undefined4 __stdcall FUN_00455df4(int param_1)
 * body: 00455df4-00455e5b
 */

undefined4 FUN_00455df4(int param_1)

{
  undefined2 uVar2;
  undefined4 uVar1;
  
  if (param_1 < 0x2b3) {
    if (param_1 == 0x2b2) {
      return 0xff9b;
    }
    param_1 = param_1 + -0x26d;
    uVar2 = (undefined2)((uint)param_1 >> 0x10);
    switch(param_1) {
    case 0:
      uVar1 = CONCAT22(uVar2,0xffff);
      break;
    case 1:
      uVar1 = CONCAT22(uVar2,0xff9a);
      break;
    case 2:
      uVar1 = CONCAT22(uVar2,0xfffe);
      break;
    case 3:
      uVar1 = CONCAT22(uVar2,0xfffd);
      break;
    case 4:
      uVar1 = CONCAT22(uVar2,0xfffc);
      break;
    case 5:
      uVar1 = CONCAT22(uVar2,0xfffb);
      break;
    case 6:
      uVar1 = CONCAT22(uVar2,0xfffa);
      break;
    case 7:
      uVar1 = CONCAT22(uVar2,0xfff9);
      break;
    default:
      goto switchD_00455e0b_default;
    }
  }
  else {
    if (param_1 == 0x2b3) {
      return 0xfff8;
    }
switchD_00455e0b_default:
    uVar1 = CONCAT22((short)((uint)param_1 >> 0x10),0xff38);
  }
  return uVar1;
}


