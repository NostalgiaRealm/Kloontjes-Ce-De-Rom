
/* ==== FUN_15f0_2c80 @ 15f0:2c80 ==== 
 * signature: undefined __stdcall16far FUN_15f0_2c80(undefined4 param_1, int param_2)
 * body: 15f0:2c80-15f0:2cd9
 */

void __stdcall16far FUN_15f0_2c80(undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined2 unaff_SS;
  ulong local_6;
  
  uVar1 = FUN_11c0_0bd4((ulong *)CONCAT22(unaff_SS,&local_6),4,2);
  if ((char)uVar1 != '\0') {
    if ((-1 < (long)local_6) && ((long)local_6 <= (long)param_2)) {
      FUN_1078_00bc((long)*(int *)((int)param_1 + (int)local_6 * 2 + -2),8);
      return;
    }
    FUN_14f0_0152();
  }
  return;
}


