
/* ==== FUN_12e0_04f8 @ 12e0:04f8 ==== 
 * signature: uint __stdcall16far FUN_12e0_04f8(long param_1)
 * body: 12e0:04f8-12e0:055e;12e0:0560-12e0:056c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __stdcall16far FUN_12e0_04f8(long param_1)

{
  uint uVar1;
  ulong uVar2;
  ulong *puVar3;
  
  uVar2 = _DAT_1620_bcba + param_1;
  if ((long)uVar2 < _DAT_1620_bcb6) {
LAB_12e0_0512:
    return (uint)CONCAT31((int3)(uVar2 >> 8),1);
  }
  uVar2 = (_DAT_1620_bcb6 >> 1) + _DAT_1620_bcb6 + param_1;
  if ((long)uVar2 < 0xffff) {
    puVar3 = FUN_1078_02d4(1,uVar2,(ulong *)(ulong *)*(undefined4 *)0xbcb2,
                           (int)((ulong)*(undefined4 *)0xbcb2 >> 0x10));
    if ((int)((ulong)puVar3 >> 0x10) != 0 || (ulong *)puVar3 != (ulong *)0x0) {
      *(ulong *)0xbcb6 = uVar2;
      goto LAB_12e0_0512;
    }
  }
  uVar1 = FUN_14f0_013c();
  return uVar1 & 0xff00;
}


