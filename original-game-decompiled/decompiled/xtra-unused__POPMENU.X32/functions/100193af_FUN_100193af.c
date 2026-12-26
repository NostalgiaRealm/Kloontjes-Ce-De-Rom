
/* ==== FUN_100193af @ 100193af ==== 
 * signature: undefined FUN_100193af(void)
 * body: 100193af-10019420;10019426-1001945b;10019461-10019475;1001947b-1001948f;10019495-100194e1
 */

void FUN_100193af(void)

{
  int iVar1;
  int unaff_EBP;
  
  *(char *)(unaff_EBP + -0x2c) =
       (char)((uint)*(undefined4 *)(*(int *)(unaff_EBP + -0x3c) + 0x89c) >> 0x18);
  *(char *)(unaff_EBP + -0x2b) =
       (char)((uint)*(undefined4 *)(*(int *)(unaff_EBP + -0x3c) + 0x89c) >> 0x10);
  *(char *)(unaff_EBP + -0x2a) =
       (char)((uint)*(undefined4 *)(*(int *)(unaff_EBP + -0x3c) + 0x89c) >> 8);
  *(undefined1 *)(unaff_EBP + -0x29) = *(undefined1 *)(*(int *)(unaff_EBP + -0x3c) + 0x89c);
  *(undefined1 *)(unaff_EBP + -0x28) = 0;
  FUN_10016527(unaff_EBP + -0x34,*(int *)(unaff_EBP + 8),4,1);
  iVar1 = FUN_10016b00((byte *)(unaff_EBP + -0x34),(byte *)(unaff_EBP + -0x2c),0);
  if (iVar1 == 0) {
    thunk_FUN_100194e2();
    return;
  }
  FUN_10016527(unaff_EBP + -0x1c,*(int *)(unaff_EBP + 8) + 4,3,1);
  iVar1 = FUN_10016b00((byte *)(unaff_EBP + -0x1c),(byte *)(unaff_EBP + -0x24),0);
  if (iVar1 == 0) {
    thunk_FUN_100194e2();
    return;
  }
  if (*(char *)(*(int *)(unaff_EBP + 8) + 7) != '-') {
    thunk_FUN_100194e2();
    return;
  }
  if (*(char *)(*(int *)(unaff_EBP + 8) + 0xd) != '-') {
    thunk_FUN_100194e2();
    return;
  }
  FUN_10016527(unaff_EBP + -0x18,*(int *)(unaff_EBP + 8) + 8,*(uint *)(unaff_EBP + -0x38),0);
  FUN_10016527(unaff_EBP + -0x18 + *(int *)(unaff_EBP + -0x38),*(int *)(unaff_EBP + 8) + 0xe,
               *(uint *)(unaff_EBP + -4),1);
  FUN_100169e3((char *)(unaff_EBP + -0x18),*(long **)(unaff_EBP + 0xc));
  *(undefined4 *)(unaff_EBP + -0x20) = 1;
  FUN_10019503();
  return;
}


