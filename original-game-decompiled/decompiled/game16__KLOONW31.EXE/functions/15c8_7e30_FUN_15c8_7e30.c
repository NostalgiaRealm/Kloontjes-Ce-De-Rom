
/* ==== FUN_15c8_7e30 @ 15c8:7e30 ==== 
 * signature: int __stdcall16far FUN_15c8_7e30(undefined4 * param_1, undefined2 param_2)
 * body: 15c8:7e30-15c8:7f1c;15c8:7f1e-15c8:7fba;15c8:7fbc-15c8:811d
 */

int __stdcall16far FUN_15c8_7e30(undefined4 *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  ulong uVar2;
  int *piVar3;
  ulong *puVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  ulong *puVar7;
  int local_28 [10];
  undefined4 local_14;
  uint *local_10;
  int local_c;
  int local_a;
  int local_6;
  char local_3;
  
  FUN_10a8_16c8(local_28,unaff_SS,(undefined4 *)(undefined4 *)*param_1,
                (int)((ulong)*param_1 >> 0x10));
  local_3 = 0x7fff < *(uint *)((int)*(undefined4 *)*param_1 + 0x50);
  FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_14));
  uVar1 = *(undefined4 *)((int)*(undefined4 *)*param_1 + 0x52);
  FUN_1608_6fbe((int)uVar1,(uint *)((ulong)uVar1 >> 0x10));
  local_c = 0;
  uVar6 = (undefined2)((ulong)*(undefined4 *)*param_1 >> 0x10);
  iVar5 = (int)*(undefined4 *)*param_1;
  if (*(int *)(iVar5 + 0x3c) == 0) {
    FUN_1018_00f6(-2000,-2000,(int *)CONCAT22(uVar6,(int *)(iVar5 + 8)));
    local_c = 1;
    FUN_1378_145c((ulong *)(ulong *)*param_1,(int)((ulong)*param_1 >> 0x10),1,(byte *)0x162801b6);
  }
  if (local_3 == '\0') {
    FUN_10a0_1988();
    piVar3 = (int *)*param_1;
    uVar6 = (undefined2)((ulong)piVar3 >> 0x10);
    puVar7 = (ulong *)FUN_1160_0000((undefined4 *)
                                    CONCAT22(((int *)piVar3)[1],(undefined4 *)*piVar3 + 2),
                                    (undefined4 *)CONCAT22(((int *)piVar3)[1],(undefined4 *)*piVar3)
                                   );
    local_6 = (int)((ulong)puVar7 >> 0x10);
    puVar4 = (ulong *)puVar7;
  }
  else {
    uVar2 = *(ulong *)*param_1;
    FUN_15d0_ac4a((ulong *)*param_1,(long)*(int *)((int)uVar2 + 0x3c),0);
    local_10 = FUN_1378_2bae((long *)(long *)*param_1,(int)((ulong)*param_1 >> 0x10));
    FUN_10a0_1988();
    piVar3 = (int *)*param_1;
    uVar6 = (undefined2)((ulong)piVar3 >> 0x10);
    puVar7 = (ulong *)FUN_1160_0c7a((undefined4 *)
                                    CONCAT22(((int *)piVar3)[1],(undefined4 *)*piVar3 + 2),
                                    (undefined4 *)CONCAT22(((int *)piVar3)[1],(undefined4 *)*piVar3)
                                   );
    local_6 = (int)((ulong)puVar7 >> 0x10);
    puVar4 = (ulong *)puVar7;
  }
  FUN_10a0_1988();
  local_a = FUN_1088_020c();
  if (local_a == 0) {
    uVar6 = (undefined2)((ulong)*(undefined4 *)*param_1 >> 0x10);
    iVar5 = (int)*(undefined4 *)*param_1;
    FUN_15d0_ac70((ulong *)CONCAT22(local_6,puVar4),(long)*(int *)(iVar5 + 0x3c),
                  *(byte **)*(undefined4 *)(iVar5 + 0x3e));
    if (local_3 == '\0') {
      *(undefined2 *)((int)*puVar4 + 0x18) = *(undefined2 *)((int)*(undefined4 *)*param_1 + 0x18);
      *(undefined2 *)((int)*puVar4 + 0x1a) = *(undefined2 *)((int)*(undefined4 *)*param_1 + 0x1a);
      *(undefined2 *)((int)*puVar4 + 0x4a) = *(undefined2 *)((int)*(undefined4 *)*param_1 + 0x4a);
      *(undefined1 *)((int)*puVar4 + 0x4c) = *(undefined1 *)((int)*(undefined4 *)*param_1 + 0x4c);
      *(undefined2 *)((int)*puVar4 + 0x4e) = *(undefined2 *)((int)*(undefined4 *)*param_1 + 0x4e);
      *(undefined2 *)((int)*puVar4 + 0x50) = *(undefined2 *)((int)*(undefined4 *)*param_1 + 0x50);
    }
    else {
      FUN_1160_0f4a((ulong *)CONCAT22(local_6,puVar4),0,(undefined4 *)local_10,
                    (long)*(int *)((int)*(undefined4 *)*param_1 + 0x3c),0);
      FUN_15d0_964e((long *)&local_10,unaff_SS);
    }
    *(undefined2 *)((int)*puVar4 + 0x3a) = *(undefined2 *)((int)*(undefined4 *)*param_1 + 0x3a);
    FUN_1150_1094(puVar4,local_6);
    if (local_c != 0) {
      puVar7 = (ulong *)*param_1;
      FUN_10a8_0038((ulong *)puVar7,(int)((ulong)puVar7 >> 0x10),(long)*(int *)((int)*puVar7 + 0x3c)
                    ,0);
      FUN_1378_0d6a((ulong *)(ulong *)*param_1,(int)((ulong)*param_1 >> 0x10));
      FUN_10a8_0038(puVar4,local_6,(long)*(int *)((int)*puVar4 + 0x3c),0);
      FUN_1378_0d6a(puVar4,local_6);
      FUN_1018_00f6(2000,2000,
                    (int *)CONCAT22((int)((ulong)*(undefined4 *)*param_1 >> 0x10),
                                    (int *)((int)*(undefined4 *)*param_1 + 8)));
      FUN_1018_00f6(2000,2000,(int *)CONCAT22((int)(*puVar4 >> 0x10),(int *)((int)*puVar4 + 8)));
    }
    FUN_1608_6fbe((int)local_14,(uint *)((ulong)local_14 >> 0x10));
  }
  FUN_10a8_1672(local_28,unaff_SS,(ulong *)(ulong *)*param_1,(int)((ulong)*param_1 >> 0x10));
  *(ulong **)param_1 = puVar4;
  *(int *)((int)param_1 + 2) = local_6;
  return local_a;
}


