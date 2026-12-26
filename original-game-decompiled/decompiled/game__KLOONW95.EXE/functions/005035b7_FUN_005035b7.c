
/* ==== FUN_005035b7 @ 005035b7 ==== 
 * signature: undefined4 * __stdcall FUN_005035b7(undefined4 * param_1, SIZE_T param_2)
 * body: 005035b7-0050366f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_005035b7(undefined4 *param_1,SIZE_T param_2)

{
  bool bVar1;
  byte bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  bool bVar7;
  
  bVar7 = false;
  bVar1 = true;
  bVar2 = FUN_004bed2f();
  iVar5 = FUN_004a7e53((int)param_1);
  iVar5 = param_2 - iVar5;
  if (iVar5 != 0) {
    do {
      if ((iVar5 < 0) || (bVar3 = FUN_004bee15(iVar5), bVar3)) {
        FUN_004a7e79(param_1,param_2);
        uVar6 = FUN_004a82a0();
        bVar7 = (short)uVar6 == 0;
      }
      if (bVar7) {
        FUN_004bee2b(iVar5,1);
        goto LAB_0050365e;
      }
      if (!bVar1) break;
      bVar1 = false;
      FUN_004bed56(bVar2);
      FUN_004becee(0);
      cVar4 = FUN_004bed73(param_2,1);
    } while (cVar4 != '\0');
  }
  if ((iVar5 != 0) && (uVar6 = FUN_004a82a0(), (short)uVar6 == 0)) {
    _DAT_0052cec8 = 0xff94;
  }
LAB_0050365e:
  FUN_004bed56(bVar2);
  return param_1;
}


