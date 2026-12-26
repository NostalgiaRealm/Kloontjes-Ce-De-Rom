
/* ==== FUN_00403cad @ 00403cad ==== 
 * signature: undefined __stdcall FUN_00403cad(int * param_1)
 * body: 00403cad-00403d4e
 */

void FUN_00403cad(int *param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  
  iVar6 = 0;
  iVar4 = *param_1;
  uVar2 = DAT_0052d490;
  if (*(uint **)(iVar4 + 0x26) != (uint *)0x0) {
    iVar6 = FUN_005038a0(*(uint **)(iVar4 + 0x26));
    if (*(uint **)(iVar4 + 0x2a) != (uint *)0x0) {
      iVar3 = FUN_005038a0(*(uint **)(iVar4 + 0x2a));
      iVar6 = iVar6 + iVar3;
    }
    uVar2 = DAT_0052d490;
    sVar5 = 1;
    DAT_0052d490 = (undefined4 *)**(undefined4 **)(iVar4 + 0x26);
    if (0 < *(short *)(*(int *)*DAT_0052d490 + 8)) {
      do {
        puVar1 = *(uint **)(*(short *)(sVar5 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + -0x150 +
                           *DAT_0052a134);
        if (puVar1 != (uint *)0x0) {
          iVar4 = FUN_005038a0(puVar1);
          iVar6 = iVar6 + iVar4;
        }
        sVar5 = sVar5 + 1;
      } while (sVar5 <= *(short *)(*(int *)*DAT_0052d490 + 8));
    }
  }
  DAT_0052d490 = (undefined4 *)uVar2;
  *(int *)((int)param_1 + 0x1a) = iVar6;
  return;
}


