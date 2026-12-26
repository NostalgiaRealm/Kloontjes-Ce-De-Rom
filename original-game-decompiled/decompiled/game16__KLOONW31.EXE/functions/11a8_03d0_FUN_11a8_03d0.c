
/* ==== FUN_11a8_03d0 @ 11a8:03d0 ==== 
 * signature: undefined __cdecl16far FUN_11a8_03d0(void)
 * body: 11a8:03d0-11a8:0495
 */

void __cdecl16far FUN_11a8_03d0(void)

{
  int *piVar1;
  ulong *puVar2;
  undefined4 *puVar3;
  ulong uVar4;
  int iVar5;
  undefined2 uVar6;
  uint *puVar7;
  long local_a;
  
  if ((*(int *)((int)DAT_1628_2592 + 0x7f0) == 2) &&
     (iVar5 = (int)*(undefined4 *)0x4660, *(char *)(iVar5 + 0x5f2b) == '\0')) {
    piVar1 = (int *)*(undefined4 *)(iVar5 + 8);
    local_a = FUN_14b8_014e((int *)piVar1,(int)((ulong)piVar1 >> 0x10));
    if (((int)((ulong)local_a >> 0x10) == 0 || local_a < 0) &&
       ((local_a < 0 || ((uint)local_a < 2)))) {
      local_a = 2;
    }
    uVar4 = (local_a + 4) * 4;
    puVar2 = (ulong *)*(long *)((int)DAT_1628_2592 + 0x40);
    if (puVar2 == (ulong *)0x0) {
      puVar7 = FUN_1068_05e8(3,uVar4);
      uVar6 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
      iVar5 = (int)DAT_1628_2592;
      *(undefined2 *)(iVar5 + 0x40) = (uint *)puVar7;
      *(undefined2 *)(iVar5 + 0x42) = (int)((ulong)puVar7 >> 0x10);
    }
    else {
      FUN_1078_02d4(3,uVar4,(ulong *)puVar2,(int)((ulong)puVar2 >> 0x10));
      if (DAT_1628_11b2 != 0) {
        return;
      }
    }
    puVar3 = (undefined4 *)*(long *)((int)DAT_1628_2592 + 0x40);
    if (puVar3 != (undefined4 *)0x0) {
      *(long *)*puVar3 = local_a;
    }
  }
  return;
}


