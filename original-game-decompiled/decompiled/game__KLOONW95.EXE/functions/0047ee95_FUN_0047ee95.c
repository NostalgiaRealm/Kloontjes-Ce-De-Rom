
/* ==== FUN_0047ee95 @ 0047ee95 ==== 
 * signature: undefined __stdcall FUN_0047ee95(undefined4 param_1, undefined4 param_2, int * param_3, int * param_4)
 * body: 0047ee95-0047effd
 */

void FUN_0047ee95(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  
  if ((*param_3 == 6) &&
     (cVar2 = (**(code **)(**(int **)param_3[1] + 0x18))
                        ((undefined4 *)param_3[1],param_1,param_2,param_4), cVar2 != '\0')) {
    return;
  }
  if ((char)param_1 == '\0') {
    cVar2 = '\x01';
    if (DAT_00534976 <= DAT_0053497a + 8) {
      uVar3 = FUN_0048226d(8);
      cVar2 = (char)uVar3;
    }
    if (cVar2 != '\0') {
      piVar4 = (int *)(*DAT_00534972 + DAT_0053497a);
      *piVar4 = DAT_0053497e;
      piVar4[1] = DAT_00534982;
      DAT_0053497a = DAT_0053497a + 8;
    }
    DAT_0053497e = *param_3;
    DAT_00534982 = param_3[1];
    FUN_0048262f(&DAT_0053497e);
    cVar2 = '\x01';
    if (DAT_00534976 <= DAT_0053497a + 8) {
      uVar3 = FUN_0048226d(8);
      cVar2 = (char)uVar3;
    }
    if (cVar2 != '\0') {
      piVar4 = (int *)(*DAT_00534972 + DAT_0053497a);
      *piVar4 = DAT_0053497e;
      piVar4[1] = DAT_00534982;
      DAT_0053497a = DAT_0053497a + 8;
      DAT_0053497e = 4;
    }
    DAT_00534982 = -0x7fffffff;
    DAT_00534a2e = FUN_00481e0c((ushort)param_2);
    (**(code **)(DAT_00534a2e * 0xe + 0x14 + *DAT_005349aa))();
    iVar1 = DAT_00534982;
    if (DAT_00534a02 == 0) {
      *param_4 = DAT_0053497e;
      param_4[1] = iVar1;
      FUN_00481620();
    }
    else if (DAT_00534a02 == 4) {
      FUN_00481708(0x37);
    }
  }
  else {
    FUN_00481708(0x37);
  }
  return;
}


