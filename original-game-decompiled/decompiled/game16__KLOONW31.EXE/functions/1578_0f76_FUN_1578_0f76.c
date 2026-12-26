
/* ==== FUN_1578_0f76 @ 1578:0f76 ==== 
 * signature: undefined __stdcall16near FUN_1578_0f76(void)
 * body: 1578:0f76-1578:0fb0
 */

void FUN_1578_0f76(void)

{
  undefined2 uVar1;
  int unaff_BP;
  undefined2 unaff_SS;
  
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


