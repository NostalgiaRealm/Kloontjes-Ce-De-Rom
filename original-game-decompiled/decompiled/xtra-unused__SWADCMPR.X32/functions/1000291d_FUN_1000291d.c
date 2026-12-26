
/* ==== FUN_1000291d @ 1000291d ==== 
 * signature: undefined4 __stdcall FUN_1000291d(void)
 * body: 1000291d-10002beb
 */

undefined4 FUN_1000291d(void)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined3 extraout_var;
  uint uVar6;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  int iVar7;
  int iVar8;
  int local_8;
  
  iVar3 = FUN_1000322d();
  iVar8 = 0x20;
  if (iVar3 < 0x20) {
    if ((DAT_100110a8 == 2) || (uVar4 = 1, DAT_100110a8 == 4)) {
      uVar4 = 4;
    }
  }
  else {
    FUN_100031fc();
    FUN_1000321c();
    if ((DAT_100110a8 == 2) || (DAT_100110a8 == 4)) {
      uVar5 = FUN_1000318e();
      if (((uVar5 & 0xfffe0c00) == DAT_100173a4) &&
         ((iVar3 = FUN_10002c7c((uint *)&DAT_10017360,uVar5), iVar3 != 0 &&
          (iVar3 = FUN_10002c76(), iVar3 != 0)))) {
        DAT_10017398 = FUN_10002bec(0x10017360);
        bVar2 = FUN_10002e4c(DAT_10017398);
        if (CONCAT31(extraout_var_00,bVar2) == 0) {
          DAT_100110a8 = 4;
          return 4;
        }
        FUN_10003253(DAT_10017398 + -0x20);
        uVar6 = FUN_1000318e();
        if ((uVar6 & 0xfffe0c00) == DAT_100173a4) {
          iVar8 = FUN_10003227();
          FUN_1000328f(iVar8);
          FUN_10003211();
          FUN_10002dcb(0x10017360,uVar5);
          DAT_100110a8 = 2;
          return 2;
        }
      }
      iVar7 = 0;
      iVar3 = FUN_10003227();
      FUN_1000328f(iVar3);
      if (0 < DAT_100110b0) {
        do {
          piVar1 = &DAT_100173a8 + iVar7 * 2;
          bVar2 = FUN_10002e4c(*piVar1);
          if (CONCAT31(extraout_var_01,bVar2) == 0) {
            DAT_100110a8 = 4;
            return 4;
          }
          FUN_10003253(*piVar1);
          uVar5 = FUN_1000318e();
          iVar3 = FUN_10002c55(DAT_100173a4,uVar5);
          if (iVar3 < iVar8) {
            iVar8 = iVar3;
            local_8 = iVar7;
          }
          iVar7 = iVar7 + 1;
          FUN_1000328f(*piVar1 + 0x20);
        } while (iVar7 < DAT_100110b0);
      }
      if (((iVar8 < 3) &&
          (iVar8 = FUN_10002c7c((uint *)&DAT_10017360,(&DAT_100173ac)[local_8 * 2]), iVar8 != 0)) &&
         (iVar8 = FUN_10002c76(), iVar8 != 0)) {
        DAT_10017398 = (&DAT_100173a8)[local_8 * 2];
        FUN_10003211();
        uVar4 = 2;
      }
      else {
        FUN_10003253(1);
        FUN_10003211();
        FUN_100028e7(-1);
        uVar4 = 3;
      }
    }
    else {
      iVar8 = FUN_1000322d();
      while (0x1f < iVar8) {
        uVar5 = FUN_1000318e();
        iVar8 = FUN_10002c7c((uint *)&DAT_10017360,uVar5);
        if (iVar8 != 0) {
          DAT_10017398 = FUN_10002bec(0x10017360);
          bVar2 = FUN_10002e4c(DAT_10017398);
          if (CONCAT31(extraout_var,bVar2) == 0) {
            DAT_100110a8 = 1;
            return 1;
          }
          FUN_10003253(DAT_10017398 + -0x20);
          uVar6 = FUN_1000318e();
          if ((((uVar6 ^ uVar5) & 0xfffe0c00) == 0) && (iVar8 = FUN_10002c76(), iVar8 != 0)) {
            iVar8 = FUN_10003227();
            FUN_1000328f(iVar8);
            DAT_100173a4 = uVar6 & 0xfffe0c00;
            FUN_10003211();
            DAT_100110a8 = 2;
            return 2;
          }
        }
        iVar8 = FUN_10003227();
        FUN_1000328f(iVar8 + -1);
        FUN_1000321c();
        iVar8 = FUN_1000322d();
      }
      FUN_10003211();
      uVar4 = 1;
    }
  }
  DAT_100110a8 = uVar4;
  return uVar4;
}


