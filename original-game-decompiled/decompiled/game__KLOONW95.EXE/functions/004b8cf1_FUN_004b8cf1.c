
/* ==== FUN_004b8cf1 @ 004b8cf1 ==== 
 * signature: undefined4 __stdcall FUN_004b8cf1(int * param_1, byte * param_2, short param_3, undefined4 param_4, short param_5, undefined * param_6, undefined2 param_7)
 * body: 004b8cf1-004b8dde
 */

uint FUN_004b8cf1(int *param_1,byte *param_2,short param_3,undefined4 param_4,short param_5,
                 undefined *param_6,undefined2 param_7)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte local_214 [264];
  byte local_10c [264];
  
  bVar1 = FUN_004ba5de(param_2,param_3);
  if (bVar1) {
    FUN_004badce(param_1,param_2,param_3,param_7);
    uVar2 = (*(code *)param_6)(param_4,param_1);
    if ((char)uVar2 != '\0') {
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    param_2 = local_214;
    FUN_004b9dbe(param_1,local_214,0x104);
  }
  if (DAT_00535f98 != '\0') {
    FUN_004b9113(param_1,param_5);
    FUN_004ba438(param_1,param_2);
    uVar2 = (*(code *)param_6)(param_4,param_1);
    if ((char)uVar2 != '\0') {
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  iVar5 = 1;
  uVar3 = FUN_0049135c(DAT_00535fa4);
  uVar4 = uVar3;
  if (0 < (int)uVar3) {
    do {
      FUN_004912e7(DAT_00535fa4,iVar5,local_10c);
      FUN_004badce(param_1,local_10c,2,param_7);
      FUN_004ba438(param_1,param_2);
      uVar4 = (*(code *)param_6)(param_4,param_1);
      if ((char)uVar4 != '\0') {
        return CONCAT31((int3)(uVar4 >> 8),1);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 <= (int)uVar3);
  }
  return uVar4 & 0xffffff00;
}


