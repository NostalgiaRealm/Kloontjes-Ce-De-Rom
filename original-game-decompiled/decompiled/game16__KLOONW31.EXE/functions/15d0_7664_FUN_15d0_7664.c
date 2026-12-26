
/* ==== FUN_15d0_7664 @ 15d0:7664 ==== 
 * signature: int __stdcall16far FUN_15d0_7664(undefined4 * param_1)
 * body: 15d0:7664-15d0:7688;15d0:768a-15d0:76f2;15d0:76f4-15d0:7808
 */

int __stdcall16far FUN_15d0_7664(undefined4 *param_1)

{
  long *plVar1;
  long *plVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  undefined2 unaff_SS;
  undefined2 uVar12;
  undefined2 local_1e [2];
  undefined4 local_1a;
  int local_16;
  undefined2 *local_14;
  long *local_10;
  char local_b;
  undefined4 local_a;
  undefined4 local_6;
  
  local_16 = 0;
  local_a = param_1;
  local_b = *(int *)((undefined4 *)param_1 + 2) < 0;
  FUN_1608_4a2e((undefined4 *)param_1,param_1._2_2_);
  if (local_b == '\0') {
    iVar6 = 1;
  }
  else {
    iVar6 = *(int *)((int)*(undefined4 *)((undefined4 *)local_a)[1] + 0x20);
  }
  local_10 = FUN_1608_4768(iVar6);
  iVar6 = local_16;
  if ((int)((ulong)local_10 >> 0x10) != 0 || (long *)local_10 != (long *)0x0) {
    local_6 = (long *)*local_10;
    plVar10 = (long *)local_6;
    uVar5 = (undefined2)((ulong)local_6 >> 0x10);
    if (local_b == '\0') {
      *(uint *)(plVar10 + 1) = *(uint *)((undefined4 *)local_a + 2) | 0x8000;
      *(undefined4 *)((int)plVar10 + 6) = *(undefined4 *)((int)(undefined4 *)local_a + 10);
      *(undefined4 *)((int)plVar10 + 10) = *(undefined4 *)((int)(undefined4 *)local_a + 0xe);
      *local_6 = ((undefined4 *)local_a)[1];
    }
    else {
      puVar3 = (undefined2 *)((undefined4 *)local_a)[1];
      plVar9 = (long *)*puVar3;
      uVar8 = ((undefined2 *)puVar3)[1];
      plVar11 = plVar10;
      for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
        plVar2 = plVar11;
        plVar11 = plVar11 + 1;
        plVar1 = plVar9;
        plVar9 = plVar9 + 1;
        *plVar2 = *plVar1;
      }
      *(int *)plVar11 = (int)*plVar9;
    }
    uVar5 = FUN_1140_0698(0x32,(undefined4 *)((int)plVar10 + 6),uVar5,local_6);
    if ((char)uVar5 != '\0') {
      local_14 = (undefined2 *)
                 FUN_10c8_05e8((undefined2 *)CONCAT22(unaff_SS,local_1e),(long *)local_10,
                               (int)((ulong)local_10 >> 0x10));
      uVar8 = (undefined2)((ulong)local_14 >> 0x10);
      iVar7 = FUN_15d0_7948(local_14);
      iVar7 = iVar7 + 0x28;
      uVar12 = 0x42;
      uVar5 = FUN_15d0_795c(local_14);
      local_1a = CONCAT22(uVar8,uVar5);
      iVar6 = GLOBALALLOC(0x10c8,iVar7 + local_1a);
      if (iVar6 != 0) {
        local_6 = (long *)GLOBALLOCK(0x1778,iVar6,uVar12);
        if (local_6 != (long *)0x0) {
          FUN_1088_050a((long)iVar7,(undefined2 *)(long *)local_6,(uint)((ulong)local_6 >> 0x10),
                        (undefined2 *)local_14,(uint)((ulong)local_14 >> 0x10));
          FUN_1088_050a(local_1a,(undefined2 *)((int)(long *)local_6 + iVar7),
                        (uint)((ulong)local_6 >> 0x10),local_1e[0],local_1e[1]);
          GLOBALUNLOCK((undefined1 *)&DAT_1628_1088,iVar6);
        }
      }
    }
    puVar4 = (undefined4 *)*local_10;
    uVar5 = (undefined2)((ulong)puVar4 >> 0x10);
    local_6 = (long *)CONCAT22(uVar5,(long *)local_6);
    *puVar4 = 0;
    *(undefined2 *)((undefined4 *)puVar4 + 0xb) = 0;
    *(undefined2 *)((int)(undefined4 *)puVar4 + 0x2a) = 0;
    FUN_1080_090a(local_10);
  }
  FUN_1608_4a76();
  return iVar6;
}


