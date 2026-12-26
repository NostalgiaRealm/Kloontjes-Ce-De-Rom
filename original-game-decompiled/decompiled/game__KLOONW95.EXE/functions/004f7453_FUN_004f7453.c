
/* ==== FUN_004f7453 @ 004f7453 ==== 
 * signature: undefined __stdcall FUN_004f7453(void)
 * body: 004f7453-004f7642
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f7453(void)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  short sVar4;
  int *piVar5;
  
  DAT_005318f6 = 0;
  _DAT_005318f4 = 0;
  uVar1 = FUN_00458410();
  _DAT_00535fd4 = FUN_004161a3(0);
  piVar5 = (int *)((int)DAT_0052d490 + 0x96);
  if (*piVar5 == 0) {
    puVar2 = FUN_004eb7be(0);
    *piVar5 = (int)puVar2;
  }
  *(undefined1 *)((int)DAT_0052d490 + 0x7eb) = 0;
  *(undefined1 *)(DAT_0052d490 + 0x1fb) = 0;
  *(undefined2 *)((int)DAT_0052d490 + 0x7c2) = 0;
  *(undefined2 *)(DAT_0052d490 + 0x1f0) = 0;
  *(undefined2 *)((int)DAT_0052d490 + 0x7b2) = 0;
  *(undefined2 *)(DAT_0052d490 + 0x1ed) = 0;
  *(undefined2 *)(DAT_0052d490 + 0x23) = 0;
  *(uint *)((int)DAT_0052d490 + 0x8e) = uVar1;
  *(undefined1 *)((int)DAT_0052d490 + 0x7df) = 0;
  *(undefined1 *)((int)DAT_0052d490 + 0x7de) = 0;
  *(undefined1 *)((int)DAT_0052d490 + 0x7dd) = 0;
  *(undefined2 *)(DAT_0052d490 + 0x29) = 0;
  *(undefined1 *)(DAT_0052d490 + 0x1f6) = 0;
  *(undefined1 *)((int)DAT_0052d490 + 0x7e9) = 0;
  *(uint *)((int)DAT_0052d490 + 0xb6) = uVar1;
  *(uint *)((int)DAT_0052d490 + 0xae) = uVar1;
  *(undefined4 *)((int)DAT_0052d490 + 0xb2) = 0x2a30;
  *(undefined1 *)(DAT_0052d490 + 0x1fa) = 1;
  *(undefined1 *)((int)DAT_0052d490 + 0x7e7) = 1;
  *(undefined1 *)((int)DAT_0052d490 + 0x7e6) = 0;
  *(undefined4 *)((int)DAT_0052d490 + 0xaa) = 0;
  *(undefined4 *)((int)DAT_0052d490 + 0xa6) = 0;
  *(undefined1 *)(DAT_0052d490 + 0x1f9) = 0;
  *(undefined1 *)((int)DAT_0052d490 + 0x7db) = 0;
  *(undefined2 *)((int)DAT_0052d490 + 0xa2) = 0xffff;
  *(undefined4 *)((int)DAT_0052d490 + 0x7ca) = 0;
  sVar4 = 1;
  *(undefined4 *)((int)DAT_0052d490 + 0x7ce) = 0;
  *(undefined4 *)((int)DAT_0052d490 + 0x7d2) = 0;
  *(undefined2 *)((int)DAT_0052d490 + 0x7d6) = 0;
  if (0 < *(short *)(*(int *)*DAT_0052d490 + 8)) {
    do {
      iVar3 = (int)sVar4;
      sVar4 = sVar4 + 1;
      FUN_004909b4(DAT_0052e602,
                   *(int *)(*(short *)(iVar3 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + -0x144 +
                           *DAT_0052a134));
    } while (sVar4 <= *(short *)(*(int *)*DAT_0052d490 + 8));
  }
  return;
}


