
/* ==== FUN_00426160 @ 00426160 ==== 
 * signature: short __stdcall FUN_00426160(uint param_1)
 * body: 00426160-0042620d
 */

short FUN_00426160(uint param_1)

{
  int iVar1;
  short sVar2;
  uint uVar3;
  
  FUN_00426e9b(param_1,-1);
  iVar1 = *(int *)(param_1 + 0xe);
  FUN_004268d9(param_1);
  FUN_00425ad5(param_1);
  if ((*(char *)(param_1 + 0x83) != '\0') && (*(int *)(param_1 + 0x74) == 0)) {
    uVar3 = FUN_004df670(iVar1);
    sVar2 = (short)uVar3;
    if (sVar2 != 0) goto LAB_004261f8;
    *(char *)(param_1 + 0x83) = '\0';
  }
  sVar2 = FUN_00425b1b(param_1);
  if (sVar2 == 0) {
    if ((param_1 != 0) &&
       ((*(int *)(param_1 + 8) == 0x4647444d || (*(int *)(param_1 + 8) == 0x46474443)))) {
      FUN_00422de1(param_1);
      FUN_00422ddb();
      FUN_004b5a04((short *)(param_1 + 0x96),(undefined4 *)(param_1 + 0x98));
      if (*(uint **)(param_1 + 0x9c) != (uint *)0x0) {
        FUN_00502f5f(*(uint **)(param_1 + 0x9c));
      }
    }
    FUN_00425bac(param_1);
  }
LAB_004261f8:
  *(short *)(param_1 + 0x80) = sVar2;
  FUN_00425afb(param_1);
  return sVar2;
}


