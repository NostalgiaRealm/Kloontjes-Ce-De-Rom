
/* ==== FUN_1578_10d4 @ 1578:10d4 ==== 
 * signature: undefined __stdcall16near FUN_1578_10d4(void)
 * body: 1578:10d4-1578:1182
 */

/* WARNING: Removing unreachable block (ram,0x15781162) */

void FUN_1578_10d4(void)

{
  undefined2 uVar1;
  int unaff_BP;
  undefined2 unaff_SS;
  
  *(undefined1 *)(unaff_BP + -0x18) = *(undefined1 *)*(undefined4 *)(unaff_BP + -0x20);
  FUN_1008_05b0((undefined2 *)
                CONCAT22(*(undefined2 *)(unaff_BP + -0x1a),
                         (undefined2 *)*(undefined2 *)(unaff_BP + -0x1c)),
                (undefined2 *)
                CONCAT22(*(undefined2 *)(unaff_BP + -0x1e),
                         (undefined2 *)(*(int *)(unaff_BP + -0x20) + 1)),
                (uint)*(byte *)(unaff_BP + -0x18));
  uVar1 = *(undefined2 *)(unaff_BP + -0x1a);
  *(int *)(unaff_BP + -0x1c) = (uint)*(byte *)(unaff_BP + -0x18) + *(int *)(unaff_BP + -0x1c);
  *(undefined2 *)(unaff_BP + -0x1a) = uVar1;
  uVar1 = *(undefined2 *)(unaff_BP + -0x1e);
  *(int *)(unaff_BP + -0x20) = *(byte *)(unaff_BP + -0x18) + 1 + *(int *)(unaff_BP + -0x20);
  *(undefined2 *)(unaff_BP + -0x1e) = uVar1;
  if ((*(uint *)(unaff_BP + -0x20) & 1) == 1) {
    uVar1 = *(undefined2 *)(unaff_BP + -0x1e);
    *(int *)(unaff_BP + -0x20) = *(int *)(unaff_BP + -0x20) + 1;
    *(undefined2 *)(unaff_BP + -0x1e) = uVar1;
  }
  FUN_1578_11a1();
  return;
}


