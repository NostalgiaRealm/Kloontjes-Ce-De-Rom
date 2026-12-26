
/* ==== FUN_004561e2 @ 004561e2 ==== 
 * signature: undefined4 __stdcall FUN_004561e2(short param_1, undefined4 * param_2)
 * body: 004561e2-0045623d
 */

undefined4 FUN_004561e2(short param_1,undefined4 *param_2)

{
  short sVar1;
  byte local_10c [264];
  
  if (param_1 == -1) {
    sVar1 = 0x5e;
  }
  else if (param_1 == 0) {
    sVar1 = 0x49;
  }
  else if (param_1 == 1) {
    sVar1 = 0xac;
  }
  else {
    sVar1 = 0x49;
  }
  FUN_00481e6f(DAT_0053498e,sVar1,local_10c);
  FUN_004821f1(param_2,local_10c);
  return 0;
}


