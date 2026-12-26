
/* ==== FUN_15f0_3f86 @ 15f0:3f86 ==== 
 * signature: undefined __stdcall16far FUN_15f0_3f86(undefined4 * param_1)
 * body: 15f0:3f86-15f0:3fb4;15f0:3fb6-15f0:4078;15f0:407a-15f0:40b6
 */

void __stdcall16far FUN_15f0_3f86(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 *puVar6;
  undefined4 local_24;
  undefined4 local_20 [2];
  undefined4 local_18;
  undefined4 uStack_14;
  long local_10;
  long *local_c;
  uint local_8;
  undefined4 local_6;
  
  if (param_1 != (undefined4 *)0x0) {
    local_24 = (int *)CONCAT22(DAT_1628_1d9a,(int *)0xbcc2);
    if (*(int *)0xbcc2 < 3) {
LAB_15f0_3faa:
      FUN_14f0_013c();
      return;
    }
    piVar1 = (int *)*(undefined4 *)0xbcb2;
    iVar4 = ((int *)piVar1)[1];
    iVar2 = *(int *)0xbcba - (*local_24 * 8 - *piVar1);
    puVar3 = (undefined4 *)(iVar2 + 0x10);
    local_6 = (uint *)CONCAT22(iVar4,puVar3);
    local_18 = *puVar3;
    uStack_14 = *(undefined4 *)(iVar2 + 0x14);
    *(undefined4 *)local_6 = 2;
    uVar5 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0xbcb2 >> 0x10);
    iVar4 = (int)*(undefined4 *)*(undefined4 *)0xbcb2 + *local_24 * -8;
    puVar6 = FUN_15f0_3f16(*(undefined4 *)(iVar4 + *(int *)0xbcba + 8),
                           *(long *)(iVar4 + *(int *)0xbcba + 0xc),
                           (undefined4 *)CONCAT22(unaff_SS,local_20));
    local_10 = *puVar6;
    local_c = (long *)((undefined4 *)puVar6)[1];
    if (*(int *)0xbd42 == 0) {
      local_6 = FUN_15e8_b068((uint *)CONCAT22(unaff_SS,&local_8),'\x01',(uint)local_c,
                              (int *)*(undefined4 *)((int)*param_1 + 8));
      uVar5 = (undefined2)((ulong)local_6 >> 0x10);
      if (local_6 == (uint *)0x0) {
        local_6 = (uint *)0x0;
        goto LAB_15f0_3faa;
      }
      local_10 = *(long *)local_6;
      local_c = *(long **)((uint *)local_6 + 2);
      *(undefined4 *)local_6 = local_18;
      *(undefined4 *)((uint *)local_6 + 2) = uStack_14;
      if ((1 << ((byte)local_10 & 0x1f) & 0x262U) != 0) {
        FUN_1058_078a(local_10,local_c);
      }
    }
  }
  return;
}


