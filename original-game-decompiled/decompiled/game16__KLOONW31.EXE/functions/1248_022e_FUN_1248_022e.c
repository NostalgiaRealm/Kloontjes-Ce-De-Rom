
/* ==== FUN_1248_022e @ 1248:022e ==== 
 * signature: undefined __stdcall16far FUN_1248_022e(int * param_1)
 * body: 1248:022e-1248:0323
 */

void __stdcall16far FUN_1248_022e(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  int local_a;
  int local_8;
  int local_6;
  
  FUN_1070_0416(1,0);
  if ((*(uint *)((int)DAT_1628_0f7e + 0x40) & 0x8000) == 0) {
    FUN_1060_0950();
  }
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  piVar2 = (int *)param_1;
  uVar4 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
  if ((piVar2[3] - piVar2[1] < *(int *)((int)DAT_1628_0f7e + 0x34) * 2) ||
     (piVar2[2] - *param_1 < *(int *)((int)DAT_1628_0f7e + 0x32) * 2)) {
    ELLIPSE();
  }
  else {
    iVar1 = FUN_1078_031e(0x300,2);
    if (iVar1 != 0) {
      local_6 = iVar1;
      uVar5 = GLOBALLOCK();
      local_a = FUN_1610_b420((int)uVar5,(int)((ulong)uVar5 >> 0x10),param_1);
      local_8 = local_a;
      FUN_1248_0898(CONCAT22(&local_a,2),CONCAT22((int)uVar5,unaff_SS));
      GLOBALUNLOCK((uint *)&UINT_1628_1610,local_6,iVar1);
      FUN_10c0_056a(local_6);
    }
  }
  return;
}


