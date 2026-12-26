
/* ==== FUN_10001390 @ 10001390 ==== 
 * signature: undefined4 __stdcall FUN_10001390(uint * param_1, uint * param_2, uint * param_3, uint * param_4)
 * body: 10001390-10001488
 */

/* WARNING: Removing unreachable block (ram,0x10001415) */
/* WARNING: Removing unreachable block (ram,0x100013ef) */

undefined4 FUN_10001390(uint *param_1,uint *param_2,uint *param_3,uint *param_4)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  byte in_AF;
  bool bVar6;
  byte in_TF;
  bool bVar7;
  byte in_IF;
  bool bVar8;
  byte in_NT;
  bool bVar9;
  byte in_AC;
  bool bVar10;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  bool bVar11;
  uint uVar12;
  char local_30 [20];
  uint local_1c;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_c = 0xffffffff;
  local_8 = 0xffffffff;
  local_14 = 0;
  uVar12 = (uint)(in_NT & 1) * 0x4000 | (uint)SBORROW4((int)&stack0xfffffffc,0x2c) * 0x800 |
           (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | (uint)((int)local_30 < 0) * 0x80
           | (uint)(&stack0x00000000 == (undefined1 *)0x30) * 0x40 | (uint)(in_AF & 1) * 0x10 |
           (uint)((POPCOUNT((uint)local_30 & 0xff) & 1U) == 0) * 4 |
           (uint)(&stack0xfffffffc < (undefined1 *)0x2c) | (uint)(in_ID & 1) * 0x200000 |
           (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
           (uint)(in_AC & 1) * 0x40000;
  uVar2 = uVar12 ^ 0x40000;
  bVar9 = (uVar2 & 0x4000) != 0;
  bVar8 = (uVar2 & 0x200) != 0;
  bVar7 = (uVar2 & 0x100) != 0;
  bVar6 = (uVar2 & 0x10) != 0;
  bVar11 = (uVar2 & 0x200000) != 0;
  bVar10 = (uVar2 & 0x40000) != 0;
  uVar12 = ((uint)bVar9 * 0x4000 | (uint)((uVar2 & 0x800) != 0) * 0x800 | (uint)bVar8 * 0x200 |
            (uint)bVar7 * 0x100 | (uint)((uVar2 & 0x80) != 0) * 0x80 |
            (uint)((uVar2 & 0x40) != 0) * 0x40 | (uint)bVar6 * 0x10 | (uint)((uVar2 & 4) != 0) * 4 |
            (uint)((uVar2 & 1) != 0) | (uint)bVar11 * 0x200000 | (uint)bVar10 * 0x40000) ^ uVar12;
  local_10 = 3;
  if (uVar12 != 0) {
    local_10 = 4;
    uVar12 = (uint)bVar9 * 0x4000 | (uint)bVar8 * 0x200 | (uint)bVar7 * 0x100 | (uint)bVar6 * 0x10 |
             (uint)((POPCOUNT(uVar12 & 0xff) & 1U) == 0) * 4 | (uint)bVar11 * 0x200000 |
             (uint)bVar10 * 0x40000;
    uVar2 = uVar12 ^ 0x200000;
    bVar6 = ((uint)((uVar2 & 0x4000) != 0) * 0x4000 | (uint)((uVar2 & 0x200) != 0) * 0x200 |
             (uint)((uVar2 & 0x100) != 0) * 0x100 | (uint)((uVar2 & 0x10) != 0) * 0x10 |
             (uint)((uVar2 & 4) != 0) * 4 | (uint)((uVar2 & 0x200000) != 0) * 0x200000 |
            (uint)((uVar2 & 0x40000) != 0) * 0x40000) == uVar12;
    if (!bVar6) {
      cpuid_basic_info(0);
      iVar3 = 0xc;
      pcVar4 = local_30;
      pcVar5 = s_GenuineIntel_1000aa30;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar6 = *pcVar4 == *pcVar5;
        pcVar4 = pcVar4 + 1;
        pcVar5 = pcVar5 + 1;
      } while (bVar6);
      local_14 = (uint)bVar6;
      puVar1 = (uint *)cpuid_Version_info(1);
      local_8 = *puVar1;
      local_1c = puVar1[2];
      local_10 = local_8 >> 8 & 0xf;
      local_c = local_8 & 0xf;
      local_8 = local_8 & 0xff;
      local_8 = local_8 >> 4;
    }
  }
  if (param_1 != (uint *)0x0) {
    *param_1 = local_10;
  }
  if (param_2 != (uint *)0x0) {
    *param_2 = local_c;
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = local_8;
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = local_1c;
  }
  return CONCAT31((int3)(local_14 - 1 >> 8),local_14 - 1 == 0);
}


