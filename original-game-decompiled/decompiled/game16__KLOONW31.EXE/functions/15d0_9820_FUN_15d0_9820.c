
/* ==== FUN_15d0_9820 @ 15d0:9820 ==== 
 * signature: undefined __stdcall16far FUN_15d0_9820(undefined4 * param_1, int param_2, undefined4 param_3)
 * body: 15d0:9820-15d0:98e8
 */

ulong * __stdcall16far FUN_15d0_9820(undefined4 *param_1,int param_2,ulong *param_3)

{
  ulong *puVar1;
  ulong *puVar2;
  undefined2 unaff_SS;
  long lVar3;
  undefined4 uVar4;
  ulong *puVar5;
  long local_a;
  int local_4;
  
  puVar2 = (ulong *)0x0;
  if (param_2 != 0 || param_1 != (undefined4 *)0x0) {
    local_a = *(long *)((int)*param_1 + 0x3e);
    FUN_15d0_964e(&local_a,unaff_SS);
    lVar3 = FUN_1018_03ac(param_3);
    if ((-1 < lVar3) && (((int)((ulong)lVar3 >> 0x10) != 0 || (32000 < (uint)lVar3)))) {
      FUN_1150_01d8(32000,(ulong *)param_3,(int)((ulong)param_3 >> 0x10));
    }
    *(undefined4 *)((int)*param_1 + 0x3e) = param_3;
    uVar4 = FUN_1018_03ac(param_3);
    *(undefined2 *)((int)*param_1 + 0x3c) = (int)uVar4;
    puVar5 = (ulong *)FUN_1090_053a(param_1,param_2);
    local_4 = (int)((ulong)puVar5 >> 0x10);
    puVar1 = (ulong *)puVar5;
    puVar2 = puVar1;
    if (puVar5 != (ulong *)0x0) {
      if (1 < *(int *)*puVar5) {
        puVar5 = FUN_1150_01d8(0x1c,puVar1,local_4);
        puVar5 = (ulong *)CONCAT22(local_4,(ulong *)puVar5);
        *(undefined2 *)*puVar1 = 1;
      }
      local_4 = (int)((ulong)puVar5 >> 0x10);
      puVar2 = (ulong *)puVar5;
      if (0 < *(int *)*puVar1) {
        uVar4 = FUN_1018_03ac(param_3);
        puVar2 = (ulong *)((int)uVar4 + 1);
        *(undefined2 *)((int)*puVar1 + 0x18) = puVar2;
      }
    }
  }
  return puVar2;
}


