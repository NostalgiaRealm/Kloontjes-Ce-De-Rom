
/* ==== FUN_1578_11a4 @ 1578:11a4 ==== 
 * signature: undefined __stdcall16near FUN_1578_11a4(void)
 * body: 1578:11a4-1578:123b
 */

void FUN_1578_11a4(void)

{
  undefined2 uVar1;
  int unaff_BP;
  undefined2 unaff_SS;
  
  FUN_1008_08fc((undefined2 *)
                CONCAT22(*(undefined2 *)(unaff_BP + -0x1a),
                         (undefined2 *)*(undefined2 *)(unaff_BP + -0x1c)),
                *(undefined1 *)(*(int *)(unaff_BP + -0x20) + 1),
                (uint)*(byte *)*(undefined4 *)(unaff_BP + -0x20));
  uVar1 = *(undefined2 *)(unaff_BP + -0x1a);
  *(int *)(unaff_BP + -0x1c) =
       (uint)*(byte *)*(undefined4 *)(unaff_BP + -0x20) + *(int *)(unaff_BP + -0x1c);
  *(undefined2 *)(unaff_BP + -0x1a) = uVar1;
  uVar1 = *(undefined2 *)(unaff_BP + -0x1e);
  *(int *)(unaff_BP + -0x20) = *(int *)(unaff_BP + -0x20) + 2;
  *(undefined2 *)(unaff_BP + -0x1e) = uVar1;
  if ((*(uint *)(unaff_BP + -4) <= *(uint *)(unaff_BP + -0x1e)) &&
     ((*(uint *)(unaff_BP + -4) < *(uint *)(unaff_BP + -0x1e) ||
      (*(uint *)(unaff_BP + -6) < *(uint *)(unaff_BP + -0x20))))) {
    FUN_1578_126e();
    return;
  }
  if (*(char *)*(undefined4 *)(unaff_BP + -0x20) == '\0') {
    uVar1 = *(undefined2 *)(unaff_BP + -0x1e);
    *(int *)(unaff_BP + -0x20) = *(int *)(unaff_BP + -0x20) + 1;
    *(undefined2 *)(unaff_BP + -0x1e) = uVar1;
    FUN_1578_1186();
    return;
  }
  FUN_1578_11a4();
  return;
}


