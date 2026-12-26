
/* ==== FUN_0046d310 @ 0046d310 ==== 
 * signature: undefined __stdcall FUN_0046d310(undefined * param_1, ushort param_2, char param_3)
 * body: 0046d310-0046d3c1
 */

void FUN_0046d310(undefined *param_1,ushort param_2,char param_3)

{
  undefined1 uVar1;
  char cVar2;
  short sVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 unaff_EBX;
  undefined3 uVar6;
  byte local_10 [10];
  short local_6;
  
  uVar4 = FUN_00470e47(local_10,&local_6);
  uVar6 = (undefined3)((uint)unaff_EBX >> 8);
  if ((((char)uVar4 == '\0') || (local_6 != 0x3c)) ||
     (cVar2 = (*(code *)param_1)(local_10), uVar1 = DAT_00534970, cVar2 != '\0')) {
    uVar4 = CONCAT31(uVar6,0x5f);
    FUN_00470e8b((undefined4 *)local_10);
  }
  else {
    if (param_3 == '\0') {
      unaff_EBX = CONCAT31(uVar6,DAT_00534970);
      DAT_00534970 = 1;
      FUN_0046ea43(param_1);
      DAT_00534970 = uVar1;
    }
    else {
      FUN_0046eb0e(FUN_0046d29e);
    }
    if (DAT_005348e8 != 0) {
      return;
    }
    uVar4 = CONCAT31((int3)((uint)unaff_EBX >> 8),0x61);
  }
  if (param_3 != '\0') {
    uVar4 = CONCAT31((int3)((uint)uVar4 >> 8),(char)uVar4 + '\x01');
    uVar5 = FUN_004710a0();
    if ((char)uVar5 == '\0') {
      FUN_00470db9(0x12);
      return;
    }
    FUN_0046eb0e(param_1);
    if (DAT_005348e8 != 0) {
      return;
    }
  }
  sVar3 = FUN_00481e0c(param_2);
  FUN_00470ed0(uVar4,sVar3);
  return;
}


