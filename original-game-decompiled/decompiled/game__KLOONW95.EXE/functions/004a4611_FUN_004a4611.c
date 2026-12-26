
/* ==== FUN_004a4611 @ 004a4611 ==== 
 * signature: short __stdcall FUN_004a4611(undefined4 * param_1)
 * body: 004a4611-004a4693
 */

short FUN_004a4611(undefined4 *param_1)

{
  ushort uVar1;
  short sVar2;
  undefined4 local_14 [4];
  
  FUN_004a4165(-4);
  sVar2 = *(short *)((int)param_1 + 6);
  do {
    FUN_004eb6a0(local_14,*(short *)(param_1 + 1) + 5,sVar2 + 5);
    uVar1 = FUN_004f7c52(DAT_0052e60a,*param_1);
    if (uVar1 == 0) {
      return 0;
    }
  } while ((*(char *)((short)uVar1 * 0x18 + 0xfa8 + DAT_0052e60a) == '\0') &&
          (sVar2 = sVar2 + -1, *(short *)(param_1 + 1) <= sVar2));
  return uVar1 - 5;
}


