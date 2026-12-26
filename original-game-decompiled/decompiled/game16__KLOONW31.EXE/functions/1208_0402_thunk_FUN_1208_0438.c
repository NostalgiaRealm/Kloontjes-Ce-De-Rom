
/* ==== thunk_FUN_1208_0438 @ 1208:0402 ==== 
 * signature: undefined4 __stdcall16far thunk_FUN_1208_0438(void)
 * body: 1208:0402-1208:0404
 * thunk to: FUN_1208_0438
 */

undefined4 __stdcall16far thunk_FUN_1208_0438(void)

{
  int unaff_BP;
  undefined2 unaff_SS;
  undefined4 uVar1;
  
  if ((((*(int *)(unaff_BP + -6) != 0) || (*(int *)(unaff_BP + -4) != 0)) &&
      (*(int *)((int)*(undefined4 *)(unaff_BP + 6) + 0x20) < 0x10)) &&
     (uVar1 = FUN_1208_0245(), (int)uVar1 == 0)) {
    *(undefined2 *)(unaff_BP + -6) = 0;
    *(undefined2 *)(unaff_BP + -4) = 0;
  }
  if ((*(int *)(unaff_BP + -6) == 0) && (*(int *)(unaff_BP + -4) == 0)) {
    FUN_1370_0a4e();
  }
  return CONCAT22(*(undefined2 *)(unaff_BP + -4),*(undefined2 *)(unaff_BP + -6));
}


