
/* ==== FUN_004560e5 @ 004560e5 ==== 
 * signature: undefined4 __stdcall FUN_004560e5(ushort param_1, undefined4 * param_2)
 * body: 004560e5-004561e1
 */

undefined4 FUN_004560e5(ushort param_1,undefined4 *param_2)

{
  byte local_10c [264];
  
  local_10c[1] = 0;
  local_10c[0] = 0;
  if (param_1 == 0) {
    FUN_00481e6f(DAT_0053498e,0xad,local_10c);
  }
  else {
    if ((param_1 & 1) != 0) {
      FUN_0045605c(0xae,local_10c);
    }
    if ((param_1 & 2) != 0) {
      FUN_0045605c(0xaf,local_10c);
    }
    if ((param_1 & 4) != 0) {
      FUN_0045605c(0xb0,local_10c);
    }
    if ((param_1 & 8) != 0) {
      FUN_0045605c(0xb1,local_10c);
    }
    if ((param_1 & 0x10) != 0) {
      FUN_0045605c(0xb2,local_10c);
    }
    if ((param_1 & 0x20) != 0) {
      FUN_0045605c(0xb3,local_10c);
    }
    if ((param_1 & 0x40) != 0) {
      FUN_0045605c(0xb4,local_10c);
    }
  }
  FUN_004821f1(param_2,local_10c);
  return 0;
}


