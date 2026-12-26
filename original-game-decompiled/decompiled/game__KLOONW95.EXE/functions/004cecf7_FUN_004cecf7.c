
/* ==== FUN_004cecf7 @ 004cecf7 ==== 
 * signature: undefined __stdcall FUN_004cecf7(int * param_1, int * param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, ushort param_7, int * param_8, int * param_9, int * param_10)
 * body: 004cecf7-004cef5a
 */

void FUN_004cecf7(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
                 ,undefined4 param_6,ushort param_7,int *param_8,int *param_9,int *param_10)

{
  ushort uVar1;
  uint uVar2;
  int local_14;
  uint *local_10;
  ushort local_c;
  uint *local_8;
  
  uVar2 = 0;
  local_8 = (uint *)0x0;
  DAT_005354b0 = 0;
  DAT_005354d0 = 0;
  DAT_00536740 = 0;
  DAT_0053673c = 0;
  DAT_005354d8 = 0;
  if ((((short)param_2[8] == 1) && (0x1f < (short)param_7)) && ((short)param_7 < 0x28)) {
    param_7 = *(ushort *)(&DAT_005255b8 + (short)param_7 * 2);
  }
  if (param_8 == (int *)0x0) {
    if (((short)param_1[8] == 1) && (param_8 = DAT_0052a820, DAT_0052a820 == (int *)0x0)) {
      param_8 = FUN_0042917d(1);
      DAT_0052a820 = param_8;
    }
    if (param_8 == (int *)0x0) {
      param_8 = *(int **)(**(int **)(*(int *)*DAT_00537210 + 0x16) + 0x2a);
    }
  }
  if (param_9 != (int *)0x0) {
    local_c = param_7 & 0xffbf;
    if (local_c == 0x24) {
      FUN_004cd177(param_8,(short)param_2[8]);
    }
    DAT_00536780 = FUN_004cd0f2(param_9,&local_8);
    if (((param_10 != (int *)0x0) &&
        (uVar1 = FUN_004dc388((ushort *)(*param_10 + 2)), (char)uVar1 == '\0')) &&
       (DAT_005354b0 = FUN_004c80df(param_10,(int *)&local_10,&local_14), DAT_005354b0 != 0)) {
      uVar2 = *local_10;
    }
    FUN_004ccc0a((int)param_1,param_3,param_4,(int)param_2,param_5,param_6,
                 (DAT_005354b0 == 0) - 1 & uVar2);
    DAT_0053677e = DAT_0053677c;
    if ((((0 < DAT_0053678e) && (0 < DAT_0053677c)) && (0 < DAT_00536746)) && (0 < DAT_00536796)) {
      FUN_004cc7f4(param_1,param_2,uVar2);
      FUN_004cc6ee();
      if (((DAT_005354a8 == DAT_00535498) && (DAT_00535498 < 9)) &&
         (*(int *)*param_9 != *(int *)*param_8)) {
        DAT_005354ac = 1;
      }
      else {
        DAT_005354ac = 0;
      }
      if (((param_7 & 0x40) == 0) || (*(int *)(*(int *)*DAT_00537210 + 0xc) != 0)) {
        DAT_005354c4 = 0;
      }
      else {
        DAT_005354c4 = 1;
      }
      uVar1 = local_c;
      if ((local_c == 0x24) && (DAT_005354a8 == 1)) {
        uVar1 = 1;
      }
      FUN_004ce3e8(param_1,param_2,uVar1,*param_8 + 8,*param_9 + 8);
    }
  }
  if ((DAT_005354b0 != 0) && (local_14 != 0)) {
    FUN_004d7559(local_10);
  }
  if (DAT_005354d8 != 0) {
    FUN_004a7e1b(DAT_005354d8);
  }
  if (DAT_00536740 != 0) {
    FUN_004a7e1b(DAT_00536740);
  }
  if (local_8 != (uint *)0x0) {
    FUN_004a7e3a(local_8);
  }
  return;
}


