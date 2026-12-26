
/* ==== FUN_00404c91 @ 00404c91 ==== 
 * signature: undefined __stdcall FUN_00404c91(int * param_1, int param_2)
 * body: 00404c91-00404d05
 */

void FUN_00404c91(int *param_1,int param_2)

{
  if (*(char *)(param_2 + 0x28) != '\0') {
    *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(*(int *)(param_2 + 0x1c) + 0x72);
  }
  if (*(int *)(param_2 + 0x14) == 0) {
    DAT_0052d490 = *(undefined4 *)(param_2 + 0x1c);
    DAT_0052e606 = *(undefined4 **)(param_2 + 0x20);
    DAT_0052e60a = *DAT_0052e606;
  }
  else {
    *(undefined4 **)(param_2 + 0x10) = DAT_0052e606;
    FUN_00403825(param_2);
  }
  DAT_0053180e = *(int *)(param_2 + 0x24);
  DAT_005317fa = *(undefined4 *)(DAT_0053180e + 0x10);
  DAT_005317fe = *(undefined4 *)(DAT_0053180e + 0x14);
  *(int *)(*param_1 + 0x28) = *(int *)(*param_1 + 0x28) + -1;
  FUN_004913fb(*(int **)(*param_1 + 0x14));
  return;
}


