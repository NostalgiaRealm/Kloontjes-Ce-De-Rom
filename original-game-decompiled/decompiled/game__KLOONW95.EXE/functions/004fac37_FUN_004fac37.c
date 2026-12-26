
/* ==== FUN_004fac37 @ 004fac37 ==== 
 * signature: undefined __stdcall FUN_004fac37(char * param_1, undefined4 param_2)
 * body: 004fac37-004face1
 */

void FUN_004fac37(char *param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  short sVar3;
  short local_c [2];
  short local_8;
  
  DAT_005360a4 = 0xc;
  uVar1 = FUN_00458410();
  DAT_005360a8 = uVar1 + 0xc;
  uVar2 = FUN_004fa3ea((int)param_1,local_c);
  if ((char)uVar2 == '\0') {
    FUN_004dece3(local_c,param_2._2_2_,(short)param_2,param_2._2_2_,(short)param_2);
  }
  if ((int)(short)param_2 < *(short *)(param_1 + 6) + 0xf) {
    sVar3 = 0x14;
  }
  else {
    if ((short)param_2 < local_c[0]) {
      FUN_004faaf5(param_1,0x16);
      return;
    }
    if ((short)param_2 < local_8) {
      FUN_004faa1b(param_1,0x81,param_2);
      return;
    }
    if ((int)(short)param_2 < *(short *)(param_1 + 10) + -0x10) {
      FUN_004faaf5(param_1,0x17);
      return;
    }
    sVar3 = 0x15;
  }
  FUN_004fab48(param_1,sVar3,param_2);
  return;
}


