
/* ==== FUN_1138_005a @ 1138:005a ==== 
 * signature: undefined __stdcall16far FUN_1138_005a(int param_1, int param_2)
 * body: 1138:005a-1138:00be
 */

void __stdcall16far FUN_1138_005a(int param_1,int param_2)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined4 uVar6;
  uint *puVar7;
  
  puVar7 = (uint *)&UINT_1628_1628;
  if (param_2 != 0 || param_1 != 0) {
    if (param_1 == 0) {
      iVar4 = GLOBALHANDLE();
      if (iVar4 != 0) {
        uVar6 = CONCAT22(param_2,iVar4);
        uVar5 = GLOBALSIZE(0x1778,iVar4);
        puVar1 = (uint *)&DAT_1628_0b40;
        uVar3 = *puVar1;
        *puVar1 = *puVar1 - (uint)uVar5;
        piVar2 = (int *)((int)(undefined4 *)&DAT_1628_0b40 + 2);
        *piVar2 = (*piVar2 - (int)((ulong)uVar5 >> 0x10)) - (uint)(uVar3 < (uint)uVar5);
        GLOBALUNLOCK(0x1778,iVar4,uVar6,puVar7);
        FUN_10c0_056a(iVar4);
      }
    }
    else {
      uVar5 = FUN_15c0_8c72(CONCAT22(param_2,param_1));
      puVar1 = (uint *)&DAT_1628_0b40;
      uVar3 = *puVar1;
      *puVar1 = *puVar1 - (uint)uVar5;
      piVar2 = (int *)((int)(undefined4 *)&DAT_1628_0b40 + 2);
      *piVar2 = (*piVar2 - (int)((ulong)uVar5 >> 0x10)) - (uint)(uVar3 < (uint)uVar5);
      FUN_1130_0468(param_1,param_2);
    }
  }
  return;
}


