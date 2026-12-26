
/* ==== FUN_15f0_9062 @ 15f0:9062 ==== 
 * signature: int __stdcall16far FUN_15f0_9062(long * param_1, undefined4 * param_2)
 * body: 15f0:9062-15f0:90e3
 */

int __stdcall16far FUN_15f0_9062(long *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined2 uVar2;
  byte local_20e [262];
  byte local_108 [262];
  
  FUN_1538_00fc((byte *)CONCAT22(unaff_SS,local_20e),(char *)CONCAT22(unaff_SS,local_108),param_2,
                (long)*(int *)((int)*param_2 + 0x14) + 1);
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = FUN_15e8_c222(0xffff,(long *)param_1,uVar2);
  if (iVar1 == 0) {
    iVar1 = FUN_15e8_c266(*(undefined4 *)((int)*param_2 + 0x2c),(long *)param_1,uVar2);
    if (iVar1 == 0) {
      iVar1 = FUN_15e8_c2ae((byte *)CONCAT22(unaff_SS,local_108),param_1);
      if (iVar1 == 0) {
        iVar1 = FUN_15e8_c2ae((byte *)CONCAT22(unaff_SS,local_20e),param_1);
      }
    }
  }
  return iVar1;
}


