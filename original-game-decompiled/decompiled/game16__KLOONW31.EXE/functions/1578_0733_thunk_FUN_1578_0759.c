
/* ==== thunk_FUN_1578_0759 @ 1578:0733 ==== 
 * signature: undefined __stdcall16far thunk_FUN_1578_0759(void)
 * body: 1578:0733-1578:0735
 * thunk to: FUN_1578_0759
 */

void __stdcall16far thunk_FUN_1578_0759(void)

{
  int iVar1;
  int *piVar2;
  undefined1 uVar3;
  int iVar4;
  int unaff_BP;
  undefined2 uVar5;
  undefined2 unaff_SS;
  
  uVar5 = 0x1178;
  iVar4 = FUN_1178_0090((undefined2 *)CONCAT22(unaff_SS,(undefined2 *)(unaff_BP + -0xe)),
                        (undefined2 *)CONCAT22(unaff_SS,(undefined2 *)(unaff_BP + -0x34)),
                        (undefined2 *)CONCAT22(unaff_SS,(undefined2 *)(unaff_BP + -0x12)),0xff,
                        *(int *)(unaff_BP + -0x26),*(int *)(unaff_BP + -0x24),
                        *(int *)(unaff_BP + -0x22),*(int *)(unaff_BP + -0x20));
  *(int *)(unaff_BP + -8) = iVar4;
  if (*(int *)(unaff_BP + -8) != 0) {
    uVar5 = GETSTOCKOBJECT(0x1178,8);
    SELECTOBJECT(0x1778,uVar5);
    uVar3 = GETSTOCKOBJECT(0x78,4,*(undefined2 *)(unaff_BP + -8));
    SELECTOBJECT(0x1778,uVar3);
    FUN_1578_0237(0x20,0xcc,0xd,
                  (undefined4 *)
                  CONCAT22(*(undefined2 *)(unaff_BP + -0x14),
                           (undefined4 *)*(undefined2 *)(unaff_BP + -0x16)));
    FUN_1578_0237(*(undefined2 *)(unaff_BP + -0x32),*(undefined2 *)(unaff_BP + -0x30),
                  *(undefined2 *)(unaff_BP + -0xc),
                  (undefined4 *)
                  CONCAT22(*(undefined2 *)(unaff_BP + -4),
                           (undefined4 *)*(undefined2 *)(unaff_BP + -6)));
    uVar5 = 0x11c0;
    FUN_11c0_03ad(*(undefined2 *)(unaff_BP + -0x34),*(undefined2 *)(unaff_BP + -0x12),
                  *(undefined2 *)(unaff_BP + -0x10),*(undefined2 *)(unaff_BP + -0x26),
                  *(undefined2 *)(unaff_BP + -0x24),*(undefined2 *)(unaff_BP + -0x22),
                  *(undefined2 *)(unaff_BP + -0x20),
                  (ulong *)CONCAT13((char)((uint)*(undefined2 *)(unaff_BP + 10) >> 8),
                                    CONCAT12((char)*(undefined2 *)(unaff_BP + 10),
                                             *(undefined2 *)(unaff_BP + 8))));
    *(undefined2 *)(unaff_BP + -10) = 1;
  }
  if (*(int *)(unaff_BP + -8) != 0) {
    DELETEDC(uVar5);
  }
  if (*(int *)(unaff_BP + -10) == 0) {
    piVar2 = (int *)*(undefined4 *)(unaff_BP + 8);
    iVar4 = *piVar2;
    iVar1 = ((int *)piVar2)[1];
    *(undefined2 *)(iVar4 + 2) = *(undefined2 *)(unaff_BP + -0x26);
    *(undefined2 *)(iVar4 + 4) = *(undefined2 *)(unaff_BP + -0x24);
    *(undefined2 *)(iVar4 + 6) = *(undefined2 *)(unaff_BP + -0x22);
    *(undefined2 *)(iVar4 + 8) = *(undefined2 *)(unaff_BP + -0x20);
    FUN_1010_0522((ulong *)CONCAT22(*(undefined2 *)(unaff_BP + 10),
                                    (ulong *)*(undefined2 *)(unaff_BP + 8)));
  }
  if ((*(int *)(unaff_BP + -6) != *(int *)(unaff_BP + 0xc)) ||
     (*(int *)(unaff_BP + -4) != *(int *)(unaff_BP + 0xe))) {
    FUN_1060_081e((ulong *)CONCAT22(*(undefined2 *)(unaff_BP + -4),
                                    (ulong *)*(undefined2 *)(unaff_BP + -6)));
  }
  if ((*(int *)(unaff_BP + -0x16) != *(int *)(unaff_BP + 0x10)) ||
     (*(int *)(unaff_BP + -0x14) != *(int *)(unaff_BP + 0x12))) {
    FUN_1060_081e((ulong *)CONCAT22(*(undefined2 *)(unaff_BP + -0x14),
                                    (ulong *)*(undefined2 *)(unaff_BP + -0x16)));
  }
  return;
}


