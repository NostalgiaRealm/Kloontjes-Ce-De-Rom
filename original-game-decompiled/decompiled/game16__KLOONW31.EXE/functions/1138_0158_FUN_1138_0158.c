
/* ==== FUN_1138_0158 @ 1138:0158 ==== 
 * signature: uint * __cdecl16far FUN_1138_0158(void)
 * body: 1138:0158-1138:03eb
 */

uint * __cdecl16far FUN_1138_0158(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  uint *puVar9;
  uint *local_a;
  
  local_a = FUN_1130_05c4(0x4c);
  iVar3 = (int)((ulong)local_a >> 0x10);
  if (iVar3 == 0 && (uint *)local_a == (uint *)0x0) {
    return (uint *)0x0;
  }
  uVar8 = FUN_1138_00c0((uint *)0x0,0);
  iVar5 = (int)uVar8;
  if (((DAT_1628_2a10 != (long *)0x0) && (*DAT_1628_2a10 != 0)) &&
     (puVar2 = (undefined4 *)*(long *)((int)*(undefined4 *)*DAT_1628_2a10 + 0x16),
     puVar2 != (undefined4 *)0x0)) {
    uVar8 = *puVar2;
    iVar5 = *(int *)((int)uVar8 + 0x20);
  }
  uVar6 = (undefined2)((ulong)DAT_1628_2a14 >> 0x10);
  iVar4 = *(int *)((int)DAT_1628_2a14 + 0xc);
  iVar1 = *(int *)((int)DAT_1628_2a14 + 10);
  **(undefined4 **)local_a = 0x7fff;
  *(uint *)((int)*(undefined4 *)local_a + 4) =
       (int)(((long)iVar5 * (long)iVar4) / 8) + 1U & 0x3ffe | 0x8000;
  *(undefined2 *)((int)*(undefined4 *)local_a + 6) = 0;
  *(undefined2 *)((int)*(undefined4 *)local_a + 8) = 0;
  *(int *)((int)*(undefined4 *)local_a + 10) = iVar1 + -1;
  *(int *)((int)*(undefined4 *)local_a + 0xc) = iVar4 + -1;
  *(undefined2 *)((int)*(undefined4 *)local_a + 0xe) = 0xc000;
  *(undefined2 *)((int)*(undefined4 *)local_a + 0x10) = 0;
  *(undefined4 *)((int)*(undefined4 *)local_a + 0x12) = 0;
  uVar6 = GETDEVICECAPS(0x1130,0x58);
  uVar7 = (undefined2)((ulong)*(undefined4 *)local_a >> 0x10);
  iVar4 = (int)*(undefined4 *)local_a;
  *(undefined2 *)(iVar4 + 0x16) = 0;
  *(undefined2 *)(iVar4 + 0x18) = uVar6;
  uVar6 = GETDEVICECAPS(0x1778,0x5a);
  uVar7 = (undefined2)((ulong)*(undefined4 *)local_a >> 0x10);
  iVar4 = (int)*(undefined4 *)local_a;
  *(undefined2 *)(iVar4 + 0x1a) = 0;
  *(undefined2 *)(iVar4 + 0x1c) = uVar6;
  *(undefined2 *)((int)*(undefined4 *)local_a + 0x1e) = 0;
  *(int *)((int)*(undefined4 *)local_a + 0x20) = iVar5;
  *(undefined2 *)((int)*(undefined4 *)local_a + 0x22) = 1;
  uVar6 = (undefined2)((ulong)*(undefined4 *)local_a >> 0x10);
  iVar4 = (int)*(undefined4 *)local_a;
  *(undefined2 *)(iVar4 + 0x24) = *(undefined2 *)(iVar4 + 0x20);
  *(undefined4 *)((int)*(undefined4 *)local_a + 0x26) = 0;
  puVar9 = FUN_1138_0044(0x10);
  uVar6 = (undefined2)((ulong)*(undefined4 *)local_a >> 0x10);
  iVar4 = (int)*(undefined4 *)local_a;
  *(undefined2 *)(iVar4 + 0x2a) = (uint *)puVar9;
  *(undefined2 *)(iVar4 + 0x2c) = (int)((ulong)puVar9 >> 0x10);
  *(undefined4 *)((int)*(undefined4 *)local_a + 0x2e) = 0;
  *(undefined2 *)((int)*(undefined4 *)local_a + 0x32) = 0x10;
  *(undefined2 *)((int)*(undefined4 *)local_a + 0x34) = 0;
  *(undefined2 *)((int)*(undefined4 *)local_a + 0x38) = 0;
  *(undefined2 *)((int)*(undefined4 *)local_a + 0x3a) = 0;
  *(undefined2 *)((int)*(undefined4 *)local_a + 0x36) = 0;
  *(undefined4 *)((int)*(undefined4 *)local_a + 0x3c) = 0;
  *(undefined4 *)((int)*(undefined4 *)local_a + 0x40) = 0;
  *(undefined4 *)((int)*(undefined4 *)local_a + 0x44) = 0;
  *(undefined4 *)((int)*(undefined4 *)local_a + 0x48) = 0;
  if (8 < iVar5) {
    *(undefined2 *)((int)*(undefined4 *)local_a + 0x1e) = 0x10;
    *(undefined2 *)((int)*(undefined4 *)local_a + 0x22) = 3;
    if (*(int *)((int)*(undefined4 *)local_a + 0x20) == 0x10) {
      *(undefined2 *)((int)*(undefined4 *)local_a + 0x24) = 5;
    }
    else {
      *(undefined2 *)((int)*(undefined4 *)local_a + 0x24) = 8;
      if (*(int *)((int)*(undefined4 *)local_a + 0x20) == 0x20) {
        *(undefined2 *)((int)*(undefined4 *)local_a + 0x22) = 4;
      }
    }
  }
  if (*(long *)((int)*(undefined4 *)local_a + 0x2a) == 0) {
    FUN_1130_0c8e((long *)(uint *)local_a,iVar3);
    local_a = (uint *)0x0;
  }
  return (uint *)local_a;
}


