
/* ==== FUN_1218_060c @ 1218:060c ==== 
 * signature: uint * __stdcall16far FUN_1218_060c(ulong param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1218:060c-1218:06aa;1218:06ac-1218:06be
 */

uint * __stdcall16far FUN_1218_060c(ulong param_1,undefined4 *param_2,undefined2 param_3)

{
  ulong *puVar1;
  int iVar2;
  undefined2 uVar3;
  ulong uVar4;
  uint *puVar5;
  
  puVar1 = (ulong *)CONCAT22(*(int *)((int)param_2 + 2),*(ulong **)param_2);
  FUN_1150_01d8(param_1,*(ulong **)param_2,*(int *)((int)param_2 + 2));
  iVar2 = FUN_1088_020c();
  if (iVar2 != 0) {
    uVar4 = FUN_1018_03ac(*param_2);
    puVar5 = FUN_1078_039c(param_1);
    if ((puVar5 != (uint *)0x0) && (iVar2 = FUN_1088_020c(), iVar2 == 0)) {
      uVar3 = (int)(uVar4 >> 0x10);
      if ((long)param_1 < (long)uVar4) {
        uVar4 = param_1 & 0xffff;
        uVar3 = param_1._2_2_;
      }
      FUN_1120_0a98(CONCAT22(uVar3,(int)uVar4),*(undefined2 **)puVar5,*(undefined2 **)*param_2);
      FUN_1080_0d48((long *)(long *)*param_2,(int)((ulong)*param_2 >> 0x10));
      *(uint **)param_2 = (uint *)puVar5;
      *(undefined2 *)((int)param_2 + 2) = (int)((ulong)puVar5 >> 0x10);
      return puVar5;
    }
    puVar1 = (ulong *)0x0;
  }
  return (uint *)puVar1;
}


