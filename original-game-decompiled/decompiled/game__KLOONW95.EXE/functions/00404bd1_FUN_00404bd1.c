
/* ==== FUN_00404bd1 @ 00404bd1 ==== 
 * signature: undefined4 __stdcall FUN_00404bd1(int param_1, int * param_2)
 * body: 00404bd1-00404c90
 */

uint FUN_00404bd1(int param_1,int *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (*(int *)(*param_2 + 0x18) == -1) {
    *(bool *)(param_1 + 0x28) = *(undefined4 **)(DAT_0052d490 + 0x72) == DAT_0052e606;
    uVar1 = FUN_004913eb(*(int **)(*param_2 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined **)(param_1 + 0x1c) = DAT_0052d490;
    DAT_0052d490 = &DAT_0052e626;
    *(int *)(param_1 + 0x24) = DAT_0053180e;
    DAT_0053180e = *(int *)(DAT_0052d490 + 0x82);
    *(undefined4 **)(param_1 + 0x20) = DAT_0052e606;
    DAT_0052e606 = *(undefined4 **)(DAT_0052d490 + 0x72);
    DAT_0052e60a = *DAT_0052e606;
    uVar2 = CONCAT31((int3)((uint)uVar1 >> 8),1);
    DAT_005317fa = *(undefined4 *)(DAT_0053180e + 0x10);
    DAT_005317fe = *(undefined4 *)(DAT_0053180e + 0x14);
    *(int *)(*param_2 + 0x28) = *(int *)(*param_2 + 0x28) + 1;
  }
  else {
    uVar2 = FUN_00404b1a(param_1,(uint *)param_2);
  }
  return uVar2;
}


