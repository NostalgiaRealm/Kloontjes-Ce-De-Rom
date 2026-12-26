
/* ==== thunk_FUN_10001390 @ 100010d2 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10001390(uint * param_1, uint * param_2, uint * param_3, uint * param_4)
 * body: 100010d2-100010d6
 * thunk to: FUN_10001390
 */

/* WARNING: Removing unreachable block (ram,0x10001415) */
/* WARNING: Removing unreachable block (ram,0x100013ef) */

undefined4 thunk_FUN_10001390(uint *param_1,uint *param_2,uint *param_3,uint *param_4)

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
  char acStack_30 [20];
  uint uStack_1c;
  uint uStack_14;
  uint uStack_10;
  uint uStack_c;
  uint uStack_8;
  
  uStack_c = 0xffffffff;
  uStack_8 = 0xffffffff;
  uStack_14 = 0;
  uVar12 = (uint)(in_NT & 1) * 0x4000 | (uint)SBORROW4((int)&stack0xfffffffc,0x2c) * 0x800 |
           (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
           (uint)((int)acStack_30 < 0) * 0x80 |
           (uint)(&stack0x00000000 == (undefined1 *)0x30) * 0x40 | (uint)(in_AF & 1) * 0x10 |
           (uint)((POPCOUNT((uint)acStack_30 & 0xff) & 1U) == 0) * 4 |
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
  uStack_10 = 3;
  if (uVar12 != 0) {
    uStack_10 = 4;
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
      pcVar4 = acStack_30;
      pcVar5 = s_GenuineIntel_1000aa30;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar6 = *pcVar4 == *pcVar5;
        pcVar4 = pcVar4 + 1;
        pcVar5 = pcVar5 + 1;
      } while (bVar6);
      uStack_14 = (uint)bVar6;
      puVar1 = (uint *)cpuid_Version_info(1);
      uStack_8 = *puVar1;
      uStack_1c = puVar1[2];
      uStack_10 = uStack_8 >> 8 & 0xf;
      uStack_c = uStack_8 & 0xf;
      uStack_8 = uStack_8 & 0xff;
      uStack_8 = uStack_8 >> 4;
    }
  }
  if (param_1 != (uint *)0x0) {
    *param_1 = uStack_10;
  }
  if (param_2 != (uint *)0x0) {
    *param_2 = uStack_c;
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = uStack_8;
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = uStack_1c;
  }
  return CONCAT31((int3)(uStack_14 - 1 >> 8),uStack_14 - 1 == 0);
}


