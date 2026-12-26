
/* ==== FUN_1350_143b @ 1350:143b ==== 
 * signature: undefined __stdcall16far FUN_1350_143b(int param_1, int param_2, int * param_3)
 * body: 1350:143b-1350:155c
 */

void __stdcall16far FUN_1350_143b(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  int local_16;
  int iStack_14;
  int local_12;
  int local_10;
  undefined2 *local_e;
  int local_a [2];
  int local_6;
  
  FUN_1070_0416(1,0);
  if ((*(uint *)((int)DAT_1628_0f7e + 0x40) & 0x8000) == 0) {
    FUN_1060_0950();
  }
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  piVar2 = (int *)param_3;
  uVar4 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
  if ((piVar2[3] - piVar2[1] < *(int *)((int)DAT_1628_0f7e + 0x34) * 2) ||
     (piVar2[2] - *param_3 < *(int *)((int)DAT_1628_0f7e + 0x32) * 2)) {
    ROUNDRECT();
  }
  else {
    iVar1 = FUN_1078_031e(0x308,2);
    if (iVar1 != 0) {
      local_16 = *param_3;
      iStack_14 = piVar2[1];
      local_12 = piVar2[2] + 1;
      local_10 = piVar2[3] + 1;
      local_6 = iVar1;
      local_e = (undefined2 *)GLOBALLOCK();
      FUN_1610_ad75((int *)CONCAT22(unaff_SS,local_a),(undefined2 *)local_e,
                    (int)((ulong)local_e >> 0x10),param_1,param_2,
                    (int *)CONCAT22(unaff_SS,&local_16));
      FUN_1248_0898(CONCAT22(local_a,2),CONCAT22((undefined2 *)local_e,unaff_SS));
      GLOBALUNLOCK(0x1248,local_6,iVar1);
      FUN_10c0_056a(local_6);
    }
  }
  return;
}


