
/* ==== FUN_0046c504 @ 0046c504 ==== 
 * signature: undefined4 __stdcall FUN_0046c504(void)
 * body: 0046c504-0046c564
 */

uint FUN_0046c504(void)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  int local_8;
  int local_4;
  
  FUN_00470777(DAT_005348ea);
  sVar1 = *(short *)((int)DAT_005348ea + 0x16);
  FUN_004707eb((int)DAT_005348ea);
  FUN_00470e33((byte *)&local_8);
  if ((local_8 == 8) && (local_4 == 0x1a)) {
    FUN_0046ef7c(sVar1);
    uVar2 = FUN_0046ef5c();
    uVar3 = CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  else {
    uVar3 = FUN_00470783(DAT_005348ea);
    uVar3 = uVar3 & 0xffffff00;
    *(short *)((int)DAT_005348ea + 0x16) = sVar1;
  }
  return uVar3;
}


