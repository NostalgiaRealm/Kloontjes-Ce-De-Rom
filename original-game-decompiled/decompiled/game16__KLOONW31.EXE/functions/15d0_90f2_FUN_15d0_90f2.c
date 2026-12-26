
/* ==== FUN_15d0_90f2 @ 15d0:90f2 ==== 
 * signature: ulong __stdcall16far FUN_15d0_90f2(int param_1, undefined2 param_2, undefined4 param_3)
 * body: 15d0:90f2-15d0:91ed
 */

ulong __stdcall16far FUN_15d0_90f2(int param_1,undefined2 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint in_DX;
  uint uVar4;
  undefined2 unaff_SS;
  bool bVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint local_14;
  uint local_12;
  uint uStack_10;
  int local_e;
  undefined4 *local_c;
  undefined2 local_a;
  uint local_8;
  int local_6;
  undefined2 local_4;
  
  uVar1 = FUN_1010_0052(param_3);
  uVar4 = in_DX | uVar1;
  uVar3 = uVar1;
  if (uVar4 != 0) {
    uStack_10 = in_DX;
    iVar2 = FUN_1050_0082(1,uVar1,in_DX);
    uVar3 = 0;
    if (iVar2 != 0) {
      uVar3 = FUN_1040_09ec((uint *)CONCAT22(unaff_SS,&local_14),param_3);
      if (((char)uVar3 != '\0') && (1 < *(int *)(uVar1 + 0x1c))) {
        puVar6 = FUN_1608_4a2e((undefined4 *)(uVar1 + 0x14),uStack_10);
        local_a = (undefined2)((ulong)puVar6 >> 0x10);
        local_c = (undefined4 *)puVar6;
        local_e = *(int *)(uVar1 + 0x22) - *(int *)(uVar1 + 0x1e);
        _local_12 = CONCAT22(uStack_10,uVar1);
        if (0x10 < local_e) {
          local_e = 0x10;
        }
        local_6 = 0;
        local_8 = 0;
        local_4 = 0;
        iVar2 = 0;
        do {
          if (iVar2 < local_e) {
            *(undefined2 *)(iVar2 * 2 + param_1) = *(undefined2 *)((int)*puVar6 + local_8 * 2);
          }
          else {
            *(undefined2 *)(iVar2 * 2 + param_1) = 0;
          }
          uVar3 = *(int *)(local_c + 1) >> 1;
          bVar5 = CARRY2(local_8,uVar3);
          local_8 = local_8 + uVar3;
          local_6 = local_6 + (*(int *)(local_c + 1) >> 0xf) + (uint)bVar5;
          iVar2 = iVar2 + 1;
        } while (iVar2 < 0x10);
        FUN_1608_4a76();
        uVar7 = FUN_1040_0814(local_14,param_3);
        return CONCAT22((int)((ulong)uVar7 >> 0x10),
                        (int)CONCAT31((uint3)((ulong)uVar7 >> 8) & 0xff,1));
      }
    }
  }
  return CONCAT22(uVar4,uVar3) & 0xffffff00;
}


