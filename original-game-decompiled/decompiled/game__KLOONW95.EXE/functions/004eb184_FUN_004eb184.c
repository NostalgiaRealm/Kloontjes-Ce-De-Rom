
/* ==== FUN_004eb184 @ 004eb184 ==== 
 * signature: short __stdcall FUN_004eb184(int * param_1)
 * body: 004eb184-004eb1eb
 */

short FUN_004eb184(int *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  short sVar4;
  ushort *puVar5;
  
  uVar1 = FUN_004df368(DAT_00535ef8,0x200);
  sVar4 = (short)uVar1;
  if (sVar4 == 0) {
    FUN_0050354e(param_1,10);
    uVar2 = FUN_004a82a0();
    sVar4 = (short)uVar2;
    if (sVar4 == 0) {
      uVar1 = FUN_004df312(DAT_00535ef8,*(undefined4 *)*param_1,10);
      sVar4 = (short)uVar1;
      puVar5 = *(ushort **)*param_1;
      iVar3 = FUN_00503542((int)*param_1);
      FUN_0041068c(0,0x50494354,0,iVar3,puVar5);
    }
  }
  return sVar4;
}


