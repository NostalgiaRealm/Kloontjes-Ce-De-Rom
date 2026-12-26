
/* ==== FUN_100268f4 @ 100268f4 ==== 
 * signature: undefined1[10] __fastcall FUN_100268f4(char param_1)
 * body: 100268f4-100268f8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [10] __fastcall FUN_100268f4(char param_1)

{
  int unaff_EBP;
  undefined1 in_ST0 [10];
  undefined1 auVar1 [10];
  
  if (param_1 == '\0') {
    return in_ST0;
  }
  auVar1 = _DAT_1008da84;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return auVar1;
}


