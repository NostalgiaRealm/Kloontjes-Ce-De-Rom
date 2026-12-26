
/* ==== FUN_004d5325 @ 004d5325 ==== 
 * signature: undefined __stdcall FUN_004d5325(short param_1)
 * body: 004d5325-004d5431
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d5325(short param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined *puVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (param_1 == 0) {
    if ((*(short *)(DAT_005365d0 + 0x34) != DAT_00537030) ||
       (*(short *)(DAT_005365d0 + 0x36) != DAT_00537032)) {
      FUN_004d4dd1(7,4);
      FUN_004d4f2e(4,(void *)(DAT_005365d0 + 0x34));
      FUN_004d4e62();
      _DAT_00537030 = *(undefined4 *)(DAT_005365d0 + 0x34);
    }
LAB_004d5396:
    if (*(short *)(DAT_005365d0 + 0x38) != DAT_00537034) {
      FUN_004d4dd1(8,2);
      FUN_004d4f2e(2,(void *)(DAT_005365d0 + 0x38));
      FUN_004d4e62();
      DAT_00537034 = *(short *)(DAT_005365d0 + 0x38);
    }
    uVar6 = 0x13;
    puVar1 = (undefined4 *)(DAT_005365d0 + 0x3a);
    uVar5 = 9;
    puVar3 = &DAT_00537010;
    piVar4 = DAT_00537024;
  }
  else {
    if (param_1 == 1) goto LAB_004d5396;
    if (param_1 != 2) {
      if (param_1 != 4) {
        return;
      }
      uVar6 = 0x14;
      uVar5 = 10;
      puVar3 = &DAT_00537018;
      piVar2 = *(int **)(DAT_005365d0 + 0x3e);
      puVar1 = (undefined4 *)(DAT_005365d0 + 0x28);
      piVar4 = DAT_00537028;
      goto LAB_004d53f2;
    }
    uVar6 = 0x12;
    puVar1 = (undefined4 *)(DAT_005365d0 + 0x20);
    uVar5 = 2;
    puVar3 = &DAT_00537008;
    piVar4 = DAT_00537020;
  }
  piVar2 = (int *)*puVar1;
LAB_004d53f2:
  FUN_004d5432(puVar1,piVar2,puVar3,piVar4,uVar5,uVar6);
  return;
}


