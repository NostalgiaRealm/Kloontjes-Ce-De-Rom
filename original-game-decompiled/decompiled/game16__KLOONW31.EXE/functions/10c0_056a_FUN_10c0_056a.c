
/* ==== FUN_10c0_056a @ 10c0:056a ==== 
 * signature: undefined2 __stdcall16far FUN_10c0_056a(int param_1)
 * body: 10c0:056a-10c0:059b
 */

undefined2 __stdcall16far FUN_10c0_056a(int param_1)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  int iVar6;
  uint *puVar7;
  
  puVar7 = (uint *)&UINT_1628_1628;
  if (param_1 != 0) {
    iVar6 = param_1;
    uVar5 = GLOBALSIZE();
    iVar4 = (int)((ulong)uVar5 >> 0x10);
    puVar1 = (uint *)&DAT_1628_0b48;
    uVar3 = *puVar1;
    *puVar1 = *puVar1 - (uint)uVar5;
    piVar2 = (int *)((int)(undefined4 *)&DAT_1628_0b48 + 2);
    *piVar2 = (*piVar2 - iVar4) - (uint)(uVar3 < (uint)uVar5);
    *(int *)&DAT_1628_0b62 = *(int *)&DAT_1628_0b62 - (iVar4 + 1);
    GLOBALFREE(0x1778,param_1,iVar6,puVar7);
  }
  return 0;
}


