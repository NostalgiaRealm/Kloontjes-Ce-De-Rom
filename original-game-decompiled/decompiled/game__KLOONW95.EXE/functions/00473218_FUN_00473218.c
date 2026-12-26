
/* ==== FUN_00473218 @ 00473218 ==== 
 * signature: undefined __stdcall FUN_00473218(int * param_1, int * param_2)
 * body: 00473218-00473305
 */

void FUN_00473218(int *param_1,int *param_2)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  
  iVar1 = *param_2;
  if (iVar1 == 1) {
    sVar2 = FUN_00472fcf(param_1);
    if (sVar2 == 0) {
      FUN_0047310b(param_1,(uint *)param_2[1]);
    }
  }
  else if (iVar1 == 4) {
    sVar2 = FUN_00472fcf(param_1);
    if (sVar2 == 0) {
      FUN_00473024(param_1,param_2[1]);
    }
  }
  else if (iVar1 == 5) {
    sVar2 = FUN_00472fcf(param_1);
    if (sVar2 == 0) {
      FUN_0047310b(param_1,(uint *)param_2[1]);
    }
  }
  else if (iVar1 == 6) {
    FUN_00473187(param_1,(undefined4 *)param_2[1]);
  }
  else if (iVar1 == 8) {
    sVar2 = FUN_00472fcf(param_1);
    if (sVar2 == 0) {
      uVar3 = FUN_00481e0c((ushort)param_2[1]);
      FUN_00472ff1(param_1,uVar3);
    }
  }
  else if (iVar1 == 9) {
    sVar2 = FUN_00472fcf(param_1);
    if (sVar2 == 0) {
      FUN_004730a8(param_1);
    }
  }
  else {
    FUN_00472fcf(param_1);
  }
  return;
}


