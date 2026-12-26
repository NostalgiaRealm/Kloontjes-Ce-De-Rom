
/* ==== FUN_0047d0e6 @ 0047d0e6 ==== 
 * signature: undefined __stdcall FUN_0047d0e6(void)
 * body: 0047d0e6-0047d131
 */

void FUN_0047d0e6(void)

{
  bool bVar1;
  undefined4 uVar2;
  uint *puVar3;
  int local_30 [12];
  
  bVar1 = FUN_004817ab(&DAT_0053497e);
  if (bVar1) {
    uVar2 = FUN_0047d05e((int)local_30);
    if ((char)uVar2 != '\0') {
      puVar3 = (uint *)FUN_00474e13(local_30,DAT_00534982);
      if (puVar3 != (uint *)0x0) {
        FUN_00502f5f(DAT_00534982);
        DAT_00534982 = puVar3;
      }
    }
  }
  return;
}


