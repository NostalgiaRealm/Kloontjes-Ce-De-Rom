
/* ==== FUN_0043532f @ 0043532f ==== 
 * signature: undefined __stdcall FUN_0043532f(short * param_1)
 * body: 0043532f-004353e1
 */

void FUN_0043532f(short *param_1)

{
  bool bVar1;
  short sVar2;
  int *piVar3;
  short sVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = DAT_0052ce4e;
  local_8 = DAT_0052ce52;
  if (DAT_005317f8 != '\0') {
    piVar3 = (int *)FUN_004292ed();
    if (piVar3 != (int *)0x0) {
      local_c = *(undefined4 *)(*piVar3 + 0x22);
      local_8 = *(undefined4 *)(*piVar3 + 0x26);
    }
  }
  bVar1 = FUN_004dc3a6(&local_c,param_1);
  if (!bVar1) {
    sVar4 = param_1[3] - param_1[1];
    if (sVar4 <= (short)(local_8._2_2_ - local_c._2_2_)) {
      sVar2 = (short)(((int)(short)(local_8._2_2_ - local_c._2_2_) - (int)sVar4) / 2) +
              local_c._2_2_;
      param_1[1] = sVar2;
      param_1[3] = sVar2 + sVar4;
    }
    sVar4 = param_1[2] - *param_1;
    if (sVar4 <= (short)((short)local_8 - (short)local_c)) {
      local_c._0_2_ =
           (short)(((int)(short)((short)local_8 - (short)local_c) - (int)sVar4) / 2) +
           (short)local_c;
      *param_1 = (short)local_c;
      param_1[2] = (short)local_c + sVar4;
    }
  }
  return;
}


