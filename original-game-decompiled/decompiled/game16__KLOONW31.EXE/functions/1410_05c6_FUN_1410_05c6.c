
/* ==== FUN_1410_05c6 @ 1410:05c6 ==== 
 * signature: ulong __stdcall16far FUN_1410_05c6(long * param_1, undefined2 param_2)
 * body: 1410:05c6-1410:05ee;1410:05f0-1410:065a;1410:065c-1410:067a
 */

ulong __stdcall16far FUN_1410_05c6(long *param_1,undefined2 param_2)

{
  uint uVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  ulong uVar6;
  
  if (param_1[1] != 0) {
    if (-1 < *(int *)((int)param_1 + 0x22)) {
      return CONCAT22(*(undefined2 *)((int)param_1 + 0x22),(int)param_1[8]);
    }
    uVar4 = (undefined2)((ulong)*(undefined4 *)param_1[1] >> 0x10);
    iVar3 = (int)*(undefined4 *)param_1[1];
    uVar1 = *(uint *)(iVar3 + 8);
    return CONCAT22((*(int *)(iVar3 + 10) - *(int *)((int)param_1 + 0x1e)) -
                    (uint)(uVar1 < *(uint *)(param_1 + 7)),uVar1 - *(uint *)(param_1 + 7));
  }
  if (param_1[2] != 0) {
    puVar2 = (undefined2 *)((int)**(undefined4 **)(param_1 + 2) + 0x20);
    uVar5 = (*(code *)*puVar2)();
    iVar3 = FUN_1410_0000((int)uVar5,(int)((ulong)uVar5 >> 0x10));
    *(int *)(param_1 + 9) = iVar3;
    return 0xffffffff;
  }
  if (*param_1 != 0) {
    uVar6 = FUN_15c8_fd2c((int)*param_1,(int)((ulong)*param_1 >> 0x10));
    return uVar6;
  }
  return 0;
}


