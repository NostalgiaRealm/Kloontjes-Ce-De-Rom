
/* ==== FUN_004fec86 @ 004fec86 ==== 
 * signature: undefined __stdcall FUN_004fec86(short * param_1, int param_2, int param_3)
 * body: 004fec86-004fee65
 */

void FUN_004fec86(short *param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  undefined1 local_24 [12];
  int local_18;
  short local_14;
  undefined4 local_10;
  undefined4 local_c;
  short local_8;
  short local_6;
  
  local_8 = param_1[3] - param_1[1];
  local_6 = param_1[2] - *param_1;
  if (param_2 == 0) {
    local_10 = *(undefined4 *)(*(int *)*DAT_0053722c + 2);
    local_c = *(undefined4 *)(*(int *)*DAT_0053722c + 6);
    iVar2 = GetSystemMetrics(4);
    iVar3 = GetSystemMetrics(0x21);
    local_14 = 1;
    sVar5 = (short)local_10 + (short)iVar2 + (short)iVar3;
    iVar2 = GetSystemMetrics(0x21);
    local_14 = local_14 - (short)iVar2;
    sVar4 = (short)local_c + local_14;
    iVar2 = GetSystemMetrics(0x20);
    local_c._2_2_ = local_c._2_2_ + (short)iVar2 * -2;
    if (sVar4 < param_1[2]) {
      sVar1 = (*param_1 - param_1[2]) + sVar4;
      *param_1 = sVar1;
      param_1[2] = sVar4;
      if (sVar1 < sVar5) {
        *param_1 = sVar5;
      }
    }
    if (local_c._2_2_ < param_1[3]) {
      sVar1 = (param_1[1] - param_1[3]) + local_c._2_2_;
      param_1[1] = sVar1;
      param_1[3] = local_c._2_2_;
      if (sVar1 < local_10._2_2_) {
        param_1[1] = local_10._2_2_;
      }
    }
    if (*param_1 < sVar5) {
      *param_1 = sVar5;
      param_1[2] = local_6 + sVar5;
      if (sVar4 < (short)(local_6 + sVar5)) {
        param_1[2] = sVar4;
      }
    }
    if (param_1[1] < local_10._2_2_) {
      param_1[1] = local_10._2_2_;
      param_1[3] = local_8 + local_10._2_2_;
      if (local_c._2_2_ < (short)(local_8 + local_10._2_2_)) {
        param_1[3] = local_c._2_2_;
      }
    }
  }
  else {
    GetClientRect(DAT_005371b4,(LPRECT)local_24);
    ClientToScreen(DAT_005371b4,(LPPOINT)local_24);
    ClientToScreen(DAT_005371b4,(LPPOINT)(local_24 + 8));
    iVar2 = GetSystemMetrics(0);
    iVar3 = GetSystemMetrics(1);
    if (local_18 < param_1[2]) {
      FUN_004dd934(param_1,0,(short)local_18 - param_1[2]);
    }
    if ((int)local_24._8_4_ < (int)param_1[3]) {
      FUN_004dd934(param_1,(short)local_24._8_4_ - param_1[3],0);
    }
    if ((short)iVar3 < param_1[2]) {
      FUN_004dd934(param_1,0,(short)iVar3 - param_1[2]);
    }
    if ((short)iVar2 < param_1[3]) {
      FUN_004dd934(param_1,(short)iVar2 - param_1[3],0);
    }
  }
  if (param_3 == 0) {
    param_1[3] = param_1[1] + local_8;
    param_1[2] = *param_1 + local_6;
  }
  return;
}


