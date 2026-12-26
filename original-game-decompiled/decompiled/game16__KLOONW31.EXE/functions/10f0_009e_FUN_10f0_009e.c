
/* ==== FUN_10f0_009e @ 10f0:009e ==== 
 * signature: uint * __cdecl16far FUN_10f0_009e(void)
 * body: 10f0:009e-10f0:01d4
 */

uint * __cdecl16far FUN_10f0_009e(void)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  bool bVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  uint *puVar8;
  uint *local_8;
  
  bVar3 = false;
  local_8 = FUN_1138_0044(0x24);
  iVar6 = (int)((ulong)local_8 >> 0x10);
  if (iVar6 != 0 || (uint *)local_8 != (uint *)0x0) {
    **(undefined2 **)local_8 = 0;
    uVar4 = FUN_1138_03ec();
    uVar7 = (undefined2)((ulong)*(undefined4 *)local_8 >> 0x10);
    iVar5 = (int)*(undefined4 *)local_8;
    *(undefined2 *)(iVar5 + 2) = uVar4;
    *(int *)(iVar5 + 4) = iVar6;
    if (*(long *)((int)*(undefined4 *)local_8 + 2) != 0) {
      puVar8 = FUN_1138_0044(0x10);
      uVar4 = (undefined2)((ulong)*(undefined4 *)local_8 >> 0x10);
      iVar6 = (int)*(undefined4 *)local_8;
      *(undefined2 *)(iVar6 + 6) = (uint *)puVar8;
      *(undefined2 *)(iVar6 + 8) = (int)((ulong)puVar8 >> 0x10);
      if (*(long *)((int)*(undefined4 *)local_8 + 6) != 0) {
        puVar8 = FUN_1138_0044(0x10);
        uVar4 = (undefined2)((ulong)*(undefined4 *)local_8 >> 0x10);
        iVar6 = (int)*(undefined4 *)local_8;
        *(undefined2 *)(iVar6 + 10) = (uint *)puVar8;
        *(undefined2 *)(iVar6 + 0xc) = (int)((ulong)puVar8 >> 0x10);
        if (*(long *)((int)*(undefined4 *)local_8 + 10) != 0) {
          *(undefined2 *)((int)*(undefined4 *)local_8 + 0xe) = 0xffff;
          puVar8 = FUN_1138_0044(0x10);
          uVar4 = (undefined2)((ulong)*(undefined4 *)local_8 >> 0x10);
          iVar6 = (int)*(undefined4 *)local_8;
          *(undefined2 *)(iVar6 + 0x10) = (uint *)puVar8;
          *(undefined2 *)(iVar6 + 0x12) = (int)((ulong)puVar8 >> 0x10);
          uVar4 = DAT_1628_2a3c._2_2_;
          if (*(long *)((int)*(undefined4 *)local_8 + 0x10) != 0) {
            uVar7 = (undefined2)((ulong)*(undefined4 *)local_8 >> 0x10);
            iVar6 = (int)*(undefined4 *)local_8;
            puVar1 = (undefined4 *)DAT_1628_2a3c + 1;
            *(undefined4 *)(iVar6 + 0x14) = *(undefined4 *)DAT_1628_2a3c;
            *(undefined4 *)(iVar6 + 0x18) = *puVar1;
            bVar3 = true;
          }
        }
      }
    }
    *(undefined2 *)((int)*(undefined4 *)local_8 + 0x1c) = 0;
    uVar4 = DAT_1628_0f7e._2_2_;
    uVar7 = (undefined2)((ulong)*(undefined4 *)local_8 >> 0x10);
    iVar6 = (int)*(undefined4 *)local_8;
    puVar2 = (undefined2 *)((int)DAT_1628_0f7e + 0xda);
    *(undefined4 *)(iVar6 + 0x1e) = *(undefined4 *)((int)DAT_1628_0f7e + 0xd6);
    *(undefined2 *)(iVar6 + 0x22) = *puVar2;
  }
  if ((!bVar3) && (local_8 != (uint *)0x0)) {
    FUN_10e0_0000((long *)local_8);
    local_8 = (uint *)0x0;
  }
  return (uint *)local_8;
}


