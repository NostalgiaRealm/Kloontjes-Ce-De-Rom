
/* ==== FUN_0046e73b @ 0046e73b ==== 
 * signature: undefined __stdcall FUN_0046e73b(undefined * param_1, ushort param_2)
 * body: 0046e73b-0046e83f
 */

void FUN_0046e73b(undefined *param_1,ushort param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  short sVar5;
  uint local_c;
  int local_8;
  
  FUN_00470e33((byte *)&local_c);
  if ((local_c == 8) && (local_8 == 2)) {
    iVar2 = FUN_0046e666(param_2);
    if ((char)iVar2 == '\0') {
      FUN_0046ee04(param_2,'\x01',0);
      return;
    }
  }
  else {
    iVar2 = FUN_0046e6be(param_2);
    if ((char)iVar2 != '\0') {
      FUN_00470e8b(&local_c);
      FUN_00470ed0(0x43,0);
      uVar4 = FUN_00481e0c(param_2);
      FUN_00470ed0(CONCAT31((int3)((uint)uVar4 >> 8),DAT_005348e6),(short)uVar4);
      return;
    }
    iVar2 = FUN_0046e685(param_2);
    if ((((char)iVar2 == '\0') || (uVar3 = FUN_0046e627(&local_c), (char)uVar3 != '\0')) ||
       (cVar1 = (*(code *)param_1)(&local_c), cVar1 != '\0')) {
      FUN_00470e8b(&local_c);
      FUN_0046e596(param_2);
      return;
    }
  }
  sVar5 = 1;
  FUN_00470e8b(&local_c);
  if ((code *)param_1 == FUN_0046d29e) {
    FUN_0046eb0e(FUN_0046d29e);
  }
  else {
    FUN_0046ea43(param_1);
  }
  iVar2 = FUN_0046e666(param_2);
  if (((char)iVar2 != '\0') && (uVar4 = FUN_0046e6df(param_1), (char)uVar4 != '\0')) {
    sVar5 = 2;
  }
  FUN_00470ed0(0x43,sVar5);
  uVar4 = FUN_00481e0c(param_2);
  FUN_00470ed0(CONCAT31((int3)((uint)uVar4 >> 8),DAT_005348e6),(short)uVar4);
  return;
}


