
/* ==== FUN_15e8_926a @ 15e8:926a ==== 
 * signature: undefined __stdcall16far FUN_15e8_926a(char param_1, uint * param_2, undefined2 param_3, uint * param_4, uint param_5, undefined2 param_6, long * param_7, undefined2 param_8)
 * body: 15e8:926a-15e8:92f0;15e8:92f2-15e8:937c
 */

void __stdcall16far
FUN_15e8_926a(char param_1,uint *param_2,undefined2 param_3,uint *param_4,uint param_5,
             undefined2 param_6,long *param_7,undefined2 param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  undefined4 uVar8;
  ulong *puVar9;
  undefined4 local_6;
  
  uVar1 = *param_2;
  uVar3 = param_5 - uVar1;
  uVar5 = *param_4 - uVar1;
  uVar6 = uVar5 - uVar3;
  iVar4 = ((uint)(param_5 < uVar1) - (uint)(*param_4 < uVar1)) - (uint)(uVar5 < uVar3);
  local_6 = CONCAT22(iVar4,uVar6);
  if (*param_7 == 0) {
    uVar1 = (uint)param_1;
    puVar7 = FUN_1068_05e8(1,CONCAT22(((int)uVar1 >> 0xf) + iVar4 + (uint)CARRY2(uVar1,uVar6),
                                      uVar1 + uVar6));
    iVar4 = (int)((ulong)puVar7 >> 0x10);
    *(uint **)param_7 = (uint *)puVar7;
    *(int *)((int)param_7 + 2) = iVar4;
    if (iVar4 == 0 && (int)*param_7 == 0) {
      return;
    }
    FUN_1120_0a98(local_6,*(undefined2 **)*param_7,
                  (undefined2 *)
                  CONCAT22((int)((ulong)*(undefined4 *)param_2 >> 0x10),
                           (undefined2 *)((int)*(undefined4 *)param_2 + uVar3)));
  }
  else {
    uVar8 = FUN_1068_03d0(*param_7);
    uVar1 = (uint)uVar8;
    uVar2 = (uint)param_1;
    puVar9 = FUN_1078_02d4(1,CONCAT22(((int)uVar2 >> 0xf) + (int)((ulong)uVar8 >> 0x10) +
                                      (uint)CARRY2(uVar2,uVar1) + iVar4 +
                                      (uint)CARRY2(uVar2 + uVar1,uVar6),uVar2 + uVar1 + uVar6),
                           (ulong *)(ulong *)*param_7,(int)((ulong)*param_7 >> 0x10));
    if ((int)((ulong)puVar9 >> 0x10) == 0 && (ulong *)puVar9 == (ulong *)0x0) {
      return;
    }
    FUN_1120_0a98(local_6,(undefined2 *)
                          CONCAT22((int)((ulong)*(undefined4 *)*param_7 >> 0x10),
                                   (undefined2 *)((int)*(undefined4 *)*param_7 + uVar1)),
                  (undefined2 *)
                  CONCAT22((int)((ulong)*(undefined4 *)param_2 >> 0x10),
                           (undefined2 *)((int)*(undefined4 *)param_2 + uVar3)));
    local_6 = (ulong)(uVar6 + uVar1);
  }
  *(ulong *)param_4 =
       CONCAT22((int)((ulong)*(undefined4 *)param_2 >> 0x10),(int)*(undefined4 *)param_2 + uVar5);
  if (param_1 != '\0') {
    *(undefined1 *)((int)*(undefined4 *)*param_7 + (int)local_6) = 0;
  }
  return;
}


