
/* ==== FUN_1078_0606 @ 1078:0606 ==== 
 * signature: uint __stdcall16far FUN_1078_0606(long param_1, undefined2 * param_2, long * param_3)
 * body: 1078:0606-1078:0634;1078:0636-1078:06aa;1078:06ac-1078:06c8;1078:06ca-1078:06d0
 */

uint __stdcall16far FUN_1078_0606(long param_1,undefined2 *param_2,long *param_3)

{
  undefined2 *puVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  
  if (((long *)param_3)[1] == 0) {
    if (((long *)param_3)[2] == 0) {
      if (*param_3 == 0) {
        return 0;
      }
      uVar3 = FUN_15d0_11c0(param_1,param_2,(int)*param_3,(int)((ulong)*param_3 >> 0x10));
      return uVar3;
    }
    puVar1 = (undefined2 *)((int)**(undefined4 **)((long *)param_3 + 2) + 0x14);
    uVar4 = (*(code *)*puVar1)();
    uVar3 = FUN_1410_0000((int)uVar4,(int)((ulong)uVar4 >> 0x10));
  }
  else {
    if (param_1 <= ((long *)param_3)[6] - ((long *)param_3)[8]) {
      piVar2 = (int *)((long *)param_3)[1];
      FUN_1120_0a98(param_1,param_2,
                    (undefined2 *)
                    CONCAT22(((int *)piVar2)[1],
                             (undefined2 *)
                             ((int)((long *)param_3)[7] + (int)((long *)param_3)[8] + *piVar2)));
      ((long *)param_3)[8] = ((long *)param_3)[8] + param_1;
      return 0;
    }
    uVar3 = 0xce;
  }
  *(uint *)((long *)param_3 + 9) = uVar3;
  return uVar3;
}


