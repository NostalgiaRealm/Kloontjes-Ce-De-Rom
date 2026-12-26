
/* ==== FUN_12b0_06cc @ 12b0:06cc ==== 
 * signature: undefined __cdecl16far FUN_12b0_06cc(void)
 * body: 12b0:06cc-12b0:06ea;12b0:06ec-12b0:0778
 */

void __cdecl16far FUN_12b0_06cc(void)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int *piVar4;
  int *piVar5;
  undefined2 uVar6;
  int *piVar7;
  long lVar8;
  int iVar9;
  
  if (DAT_1628_0d54 != 0) {
    iVar9 = DAT_1628_0d54;
    piVar7 = (int *)GLOBALLOCK();
    piVar5 = (int *)piVar7;
    uVar6 = 0x1778;
    while (iVar2 = DAT_1628_0d56 + -1, DAT_1628_0d56 != 0) {
      piVar4 = piVar5 + 3;
      iVar1 = *piVar5;
      piVar5 = piVar4;
      DAT_1628_0d56 = iVar2;
      if (iVar1 != 0) {
        lVar8 = GLOBALLOCK(uVar6,iVar1,iVar9);
        uVar3 = (undefined2)((ulong)lVar8 >> 0x10);
        iVar2 = (int)lVar8;
        uVar6 = 0x1778;
        if (lVar8 != 0) {
          if (*(int *)(iVar2 + 10) != 0) {
            DELETEDC(0x1778,*(undefined2 *)(iVar2 + 10));
          }
          if (*(int *)(iVar2 + 6) != 0) {
            GLOBALFREE(0x1778,*(undefined2 *)(iVar2 + 6));
          }
          if (*(int *)(iVar2 + 8) != 0) {
            GLOBALFREE(0x1778,*(undefined2 *)(iVar2 + 8));
          }
          GLOBALUNLOCK(0x1778,iVar1);
          uVar6 = 0x10c0;
          FUN_10c0_056a(iVar1);
        }
      }
    }
    DAT_1628_0d56 = iVar2;
    GLOBALUNLOCK(uVar6,DAT_1628_0d54);
    FUN_10c0_056a(DAT_1628_0d54);
    DAT_1628_0d54 = 0;
    DAT_1628_0d56 = 0;
  }
  return;
}


