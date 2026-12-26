
/* ==== FUN_1028_0104 @ 1028:0104 ==== 
 * signature: undefined __stdcall16far FUN_1028_0104(undefined4 * param_1, undefined4 param_2, undefined4 param_3)
 * body: 1028:0104-1028:01d0
 */

void __stdcall16far FUN_1028_0104(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  long *plVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined2 unaff_SS;
  bool bVar11;
  uint local_1e [8];
  long *local_e;
  undefined2 uStack_c;
  long *local_a;
  undefined2 local_4;
  
  local_1e[0] = 0;
  local_1e[1] = 0;
  local_1e[2] = 0;
  local_1e[3] = 0;
  local_1e[4] = 0;
  local_1e[5] = 0;
  local_1e[6] = 0;
  local_1e[7] = 0;
  uVar9 = 6;
  local_a = (long *)CONCAT22((int)((ulong)param_3 >> 0x10),(long *)((int)param_3 + 0x90));
  local_e = (long *)((int)param_2 + 0x90);
  uStack_c = (int)((ulong)param_2 >> 0x10);
  do {
    local_4 = (undefined2)((ulong)local_a >> 0x10);
    plVar6 = (long *)local_a;
    if (((((plVar6[3] != local_e[3]) || (*local_a != *local_e)) || (plVar6[1] != local_e[1])) ||
        (((plVar6[4] != local_e[4] ||
          (*(char *)((int)plVar6 + 0x15) != *(char *)((int)local_e + 0x15))) ||
         (((*(byte *)((int)plVar6 + 0x16) ^ *(byte *)((int)local_e + 0x16)) & 0x1f) != 0)))) &&
       ((int)uVar9 < 0x80)) {
      uVar3 = 1;
      uVar5 = 0;
      bVar4 = (byte)uVar9 & 0x1f;
      if ((uVar9 & 0x1f) != 0) {
        do {
          bVar11 = CARRY2(uVar3,uVar3);
          uVar3 = uVar3 * 2;
          uVar5 = uVar5 * 2 + (uint)bVar11;
          bVar4 = bVar4 - 1;
        } while (bVar4 != 0);
      }
      iVar7 = (int)(uVar9 & 0xffe7) >> 3;
      puVar1 = (uint *)((int)local_1e + iVar7);
      *puVar1 = *puVar1 | uVar3;
      puVar1 = (uint *)((int)local_1e + iVar7 + 2);
      *puVar1 = *puVar1 | uVar5;
    }
    local_a = (long *)CONCAT22(local_a._2_2_,(long *)local_a + 6);
    local_e = local_e + 6;
    uVar9 = uVar9 + 1;
  } while ((int)uVar9 < 0x7e);
  puVar8 = local_1e;
  puVar10 = (undefined4 *)param_1;
  for (iVar7 = 4; iVar7 != 0; iVar7 = iVar7 + -1) {
    puVar2 = puVar10;
    puVar10 = puVar10 + 1;
    puVar1 = puVar8;
    puVar8 = puVar8 + 2;
    *puVar2 = *(undefined4 *)puVar1;
  }
  return;
}


