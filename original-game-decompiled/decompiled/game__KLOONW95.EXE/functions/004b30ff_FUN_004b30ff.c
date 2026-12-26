
/* ==== FUN_004b30ff @ 004b30ff ==== 
 * signature: undefined __stdcall FUN_004b30ff(short param_1)
 * body: 004b30ff-004b322f
 */

void FUN_004b30ff(short param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  uint *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined2 uStack_6;
  
  iVar6 = param_1 * 0x168;
  iVar1 = *DAT_0052a134 + -0x154 + iVar6;
  if (iVar1 != 0) {
    if (*(char *)(iVar1 + 0x166) != '\0') {
      FUN_0045c404((undefined4 *)(iVar1 + 0xc));
    }
    iVar3 = *(int *)*DAT_0052d490;
    if (0 < *(short *)(iVar3 + 8)) {
      uVar2 = *(undefined2 *)(iVar3 + 0x20);
      *(short *)(iVar3 + 0x20) = param_1;
      FUN_004b3230((int *)(*DAT_0052a134 + iVar6 + -0x154));
      uVar5 = FUN_00416212(1);
      uStack_6 = (short)((uint)uVar5 >> 0x10);
      while (uStack_6 != 0) {
        FUN_004177a1(uVar5,0xf);
        uVar5 = FUN_00416288(uVar5);
        uStack_6 = (short)((uint)uVar5 >> 0x10);
      }
      FUN_004b3266(*DAT_0052a134 + iVar6 + -0x154);
      *(undefined2 *)(*(int *)*DAT_0052d490 + 0x20) = uVar2;
    }
    FUN_00412c6c((int *)(iVar1 + 0x13a));
    FUN_00502f6f((undefined4 *)(iVar1 + 4));
    FUN_00502f6f((undefined4 *)(iVar1 + 8));
    FUN_00502f6f((undefined4 *)(iVar1 + 0x132));
    FUN_00502f6f((undefined4 *)(iVar1 + 0x136));
    FUN_00502f6f((undefined4 *)(iVar1 + 0x152));
    puVar4 = *(uint **)(iVar1 + 0x15e);
    if (puVar4 != (uint *)0x0) {
      FUN_004ec37a(puVar4);
      *(undefined4 *)(iVar1 + 0x15e) = 0;
    }
  }
  return;
}


