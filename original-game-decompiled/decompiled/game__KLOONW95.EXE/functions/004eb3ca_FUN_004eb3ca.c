
/* ==== FUN_004eb3ca @ 004eb3ca ==== 
 * signature: short __stdcall FUN_004eb3ca(int * param_1)
 * body: 004eb3ca-004eb467
 */

short FUN_004eb3ca(int *param_1)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  int local_4;
  
  sVar1 = FUN_004df52b(DAT_00535ef8,&local_4);
  if (sVar1 == 0) {
    FUN_0050354e(param_1,local_4 - 0x200);
    uVar2 = FUN_004a82a0();
    sVar1 = (short)uVar2;
    if (sVar1 == 0) {
      uVar3 = FUN_004df368(DAT_00535ef8,0x200);
      sVar1 = (short)uVar3;
      if (sVar1 == 0) {
        uVar3 = FUN_004df312(DAT_00535ef8,*(undefined4 *)*param_1,local_4 + -0x200);
        sVar1 = (short)uVar3;
        if (sVar1 == 0) {
          puVar5 = *(ushort **)*param_1;
          iVar4 = FUN_00503542((int)*param_1);
          FUN_0041068c(0,0x50494354,0,iVar4,puVar5);
        }
      }
    }
  }
  return sVar1;
}


