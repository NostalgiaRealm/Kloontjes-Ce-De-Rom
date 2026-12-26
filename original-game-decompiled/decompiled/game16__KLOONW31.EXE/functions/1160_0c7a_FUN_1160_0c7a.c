
/* ==== FUN_1160_0c7a @ 1160:0c7a ==== 
 * signature: uint * __stdcall16far FUN_1160_0c7a(undefined4 * param_1, undefined4 * param_2)
 * body: 1160:0c7a-1160:0f49
 */

uint * __stdcall16far FUN_1160_0c7a(undefined4 *param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  uint *puVar9;
  uint *local_1e;
  uint *local_1a;
  uint *local_12;
  uint *local_a;
  uint *local_6;
  
  local_12 = (uint *)0x0;
  local_1e = (uint *)0x0;
  local_1a = (uint *)0x0;
  local_6 = (uint *)0x0;
  local_a = (uint *)0x0;
  puVar9 = FUN_1160_0000(param_1,param_2);
  iVar4 = (int)((ulong)puVar9 >> 0x10);
  puVar3 = (uint *)puVar9;
  if (iVar4 != 0 || puVar3 != (uint *)0x0) {
    local_12 = FUN_1160_027c(0,0,1,0,(undefined4 *)0x0,(undefined4 *)puVar9);
    if (local_12 != (uint *)0x0) {
      *(undefined2 *)((int)*(undefined4 *)puVar9 + 0x50) = 0xffff;
      FUN_1160_0c50((undefined4 *)puVar3,iVar4,0);
      uVar7 = (undefined2)((ulong)*(undefined4 *)puVar9 >> 0x10);
      iVar5 = (int)*(undefined4 *)puVar9;
      uVar1 = *(undefined2 *)(iVar5 + 0x1a);
      uVar2 = *(undefined2 *)(iVar5 + 0x18);
      *(undefined2 *)(iVar5 + 0x1a) = 0xffff;
      *(undefined2 *)((int)*(undefined4 *)puVar9 + 0x18) = 0xffff;
      local_1e = FUN_1130_05c4(8);
      if ((int)((ulong)local_1e >> 0x10) != 0 || (uint *)local_1e != (uint *)0x0) {
        **(undefined4 **)local_1e = 0;
        *(undefined4 *)((int)*(undefined4 *)local_1e + 4) = local_12;
        local_6 = FUN_1130_05c4(0x12);
        if (local_6 != (uint *)0x0) {
          **(undefined2 **)local_6 = 1;
          *(undefined2 *)((int)*(undefined4 *)local_6 + 4) = uVar1;
          *(undefined2 *)((int)*(undefined4 *)local_6 + 2) = uVar2;
          *(undefined2 *)((int)*(undefined4 *)local_6 + 6) =
               *(undefined2 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x44);
          *(undefined1 *)((int)*(undefined4 *)local_6 + 8) =
               *(undefined1 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x46);
          *(undefined2 *)((int)*(undefined4 *)local_6 + 10) =
               *(undefined2 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x4a);
          if (*(int *)((int)*(undefined4 *)&DAT_1628_2b18 + 6) < 0) {
            uVar8 = (undefined2)((ulong)*(undefined4 *)local_6 >> 0x10);
            iVar6 = (int)*(undefined4 *)local_6;
            iVar5 = *(int *)&DAT_1628_2b18;
            uVar7 = *(undefined2 *)((int)(undefined4 *)&DAT_1628_2b18 + 2);
            *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar5 + 0x24);
            *(undefined2 *)(iVar6 + 0x10) = *(undefined2 *)(iVar5 + 0x28);
            uVar8 = (undefined2)((ulong)*(undefined4 *)local_12 >> 0x10);
            iVar6 = (int)*(undefined4 *)local_12;
            iVar5 = *(int *)&DAT_1628_2b18;
            *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar5 + 0x24);
            *(undefined2 *)(iVar6 + 0x14) = *(undefined2 *)(iVar5 + 0x28);
          }
          else {
            *(undefined2 *)((int)*(undefined4 *)local_6 + 0xc) = 0;
            *(undefined2 *)((int)*(undefined4 *)local_6 + 0xe) = 0;
            *(undefined2 *)((int)*(undefined4 *)local_6 + 0x10) = 0;
          }
          local_a = FUN_1130_05c4(4);
          if (local_a != (uint *)0x0) {
            *(undefined2 *)((int)*(undefined4 *)local_a + 2) = uVar1;
            **(undefined2 **)local_a = uVar2;
            local_1a = FUN_1130_05c4(0x18);
            if ((int)((ulong)local_1a >> 0x10) != 0 || (uint *)local_1a != (uint *)0x0) {
              **(undefined2 **)local_1a = 0;
              *(undefined2 *)((int)*(undefined4 *)local_1a + 2) = 1;
              *(undefined4 *)((int)*(undefined4 *)local_1a + 4) = local_6;
              *(undefined4 *)((int)*(undefined4 *)local_1a + 8) = local_a;
              *(undefined4 *)((int)*(undefined4 *)local_1a + 0xc) = 0;
              *(undefined4 *)((int)*(undefined4 *)local_1a + 0x10) = local_1e;
              *(undefined2 *)((int)*(undefined4 *)local_1a + 0x14) = 1;
              *(undefined2 *)((int)*(undefined4 *)local_1a + 0x16) = 0;
              FUN_1160_0c50((undefined4 *)puVar3,iVar4,local_1a);
              goto LAB_1160_0f43;
            }
          }
        }
      }
    }
  }
  if (puVar9 != (uint *)0x0) {
    FUN_1130_0c8e((long *)puVar3,iVar4);
  }
  if (local_12 != (uint *)0x0) {
    FUN_1130_0c8e((long *)(uint *)local_12,(int)((ulong)local_12 >> 0x10));
  }
  if (local_1e != (uint *)0x0) {
    FUN_1130_0c8e((long *)(uint *)local_1e,(int)((ulong)local_1e >> 0x10));
  }
  if (local_1a != (uint *)0x0) {
    FUN_1130_0c8e((long *)(uint *)local_1a,(int)((ulong)local_1a >> 0x10));
  }
  if (local_6 != (uint *)0x0) {
    FUN_1130_0c8e((long *)(uint *)local_6,(int)((ulong)local_6 >> 0x10));
  }
  if (local_a != (uint *)0x0) {
    FUN_1130_0c8e((long *)(uint *)local_a,(int)((ulong)local_a >> 0x10));
  }
  puVar3 = (uint *)0x0;
  iVar4 = 0;
LAB_1160_0f43:
  return (uint *)CONCAT22(iVar4,puVar3);
}


