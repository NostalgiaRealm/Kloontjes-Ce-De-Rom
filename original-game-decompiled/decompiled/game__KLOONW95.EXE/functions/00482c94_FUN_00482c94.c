
/* ==== FUN_00482c94 @ 00482c94 ==== 
 * signature: short __stdcall FUN_00482c94(uint * param_1)
 * body: 00482c94-00482da2
 */

short FUN_00482c94(uint *param_1)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  short sVar4;
  uint **ppuVar5;
  undefined4 *puVar6;
  uint *local_1c [4];
  uint *local_c;
  undefined2 local_8;
  
  _memset(local_1c,0,0x16);
  local_1c[0] = (uint *)FUN_0047227a(0x7f,0xc0);
  bVar2 = FUN_004816da();
  if (bVar2) {
    local_1c[1] = (uint *)FUN_00482c2f();
    bVar2 = FUN_004816da();
    if (bVar2) {
      local_1c[2] = (uint *)FUN_00482c47();
      bVar2 = FUN_004816da();
      if (bVar2) {
        local_1c[3] = (uint *)FUN_004722d8();
        bVar2 = FUN_004816da();
        if (bVar2) {
          local_c = (uint *)FUN_00502f4f(0x14,2);
          bVar2 = FUN_004816da();
          if (bVar2) {
            local_8 = 0xffff;
            uVar1 = *param_1;
            sVar4 = *(short *)(uVar1 + 0x14);
            if (sVar4 < 0) {
              sVar4 = *(short *)(uVar1 + 8);
              FUN_004fba73(param_1,(int)sVar4);
              bVar2 = FUN_004816da();
              if (!bVar2) goto LAB_00482d6e;
            }
            else {
              *(undefined2 *)(uVar1 + 0x14) = *(undefined2 *)(sVar4 * 0x16 + 0x2a + uVar1);
            }
            ppuVar5 = local_1c;
            puVar6 = (undefined4 *)(sVar4 * 0x16 + 0x16 + *param_1);
            for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
              *puVar6 = *ppuVar5;
              ppuVar5 = ppuVar5 + 1;
              puVar6 = puVar6 + 1;
            }
            *(undefined2 *)puVar6 = *(undefined2 *)ppuVar5;
            return sVar4;
          }
        }
      }
    }
  }
LAB_00482d6e:
  FUN_004724ef(local_1c[0]);
  FUN_00482c3b(local_1c[1]);
  FUN_00502f5f(local_1c[2]);
  FUN_004724ef(local_1c[3]);
  FUN_00502f5f(local_c);
  return -1;
}


