
/* ==== FUN_1608_8896 @ 1608:8896 ==== 
 * signature: uint __stdcall16far FUN_1608_8896(uint * param_1, int param_2, undefined2 param_3, undefined4 param_4)
 * body: 1608:8896-1608:88d0;1608:88d2-1608:8c90
 */

uint __stdcall16far FUN_1608_8896(uint *param_1,int param_2,undefined2 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  undefined1 *puVar3;
  ulong uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined4 uVar9;
  uint local_20;
  int local_1e;
  int local_1c;
  int local_1a;
  undefined4 local_18;
  undefined4 local_14;
  undefined2 local_e;
  undefined2 local_a;
  uint local_8;
  undefined4 local_6;
  
  local_e = (undefined2)((ulong)param_1 >> 0x10);
  puVar6 = (uint *)param_1;
  if ((*(long *)param_1 == 8) || (uVar2 = puVar6[1] | *param_1, uVar2 == 0)) {
    local_a = (undefined2)((ulong)param_4 >> 0x10);
    iVar7 = (int)param_4;
    if (*(char *)(iVar7 + 0x5f2b) == '\0') {
      puVar3 = (undefined1 *)(param_2 * 0x18 + iVar7 + 0x90);
    }
    else {
      puVar3 = (undefined1 *)(param_2 * 0x18 + iVar7 + 0x1020);
    }
    local_18 = *(undefined4 *)(puVar3 + 0x10);
    *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(puVar6 + 2);
    puVar3[0x14] = (char)puVar6[4];
    *(undefined4 *)(puVar3 + 8) = *(undefined4 *)(puVar6 + 6);
    *puVar3 = (char)puVar6[8];
    puVar3[0x16] = -(*(char *)((int)puVar6 + 0x39) != '\0') & 0x80U |
                   -((char)puVar6[0x1b] != '\0') & 0x10U | (byte)puVar6[10];
    puVar3[1] = -(*(char *)((int)puVar6 + 0x35) != '\0') & 0x80U |
                -((char)puVar6[0x1a] != '\0') & 0x40U | (byte)puVar6[0xc];
    puVar3[0x15] = (char)(((100 - *(long *)(puVar6 + 0xe)) * 0xff) / 100);
    puVar3[2] = (char)puVar6[0x10];
    puVar3[3] = (char)puVar6[0x12];
    *(uint *)(puVar3 + 0xe) = puVar6[0x14];
    *(uint *)(puVar3 + 0xc) = puVar6[0x15];
    *(uint *)(puVar3 + 0x12) = puVar6[0x16];
    uVar2 = puVar6[0x17];
    *(uint *)(puVar3 + 0x10) = uVar2;
    uVar4 = (ulong)CONCAT11((char)(uVar2 >> 8),-(*(char *)((int)puVar6 + 0x37) != '\0')) &
            0xffffff80;
    bVar1 = (byte)uVar4 | -((char)puVar6[0x1c] != '\0') & 0x40U;
    uVar2 = (uint)CONCAT31((int3)(uVar4 >> 8),bVar1);
    puVar3[0x14] = puVar3[0x14] | bVar1;
    puVar3[0x17] = 0;
    if ((*(long *)(puVar6 + 8) == 0x10) && (0 < (int)puVar6[2])) {
      uVar2 = puVar6[2];
      uVar8 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
      iVar7 = (int)*(undefined4 *)*DAT_1628_2592;
      if (((int)uVar2 <= *(int *)(iVar7 + 8)) && (0 < (int)puVar6[3])) {
        uVar2 = *DAT_1628_0bea;
        uVar5 = ((uint *)DAT_1628_0bea)[1];
        if ((int)puVar6[3] <= *(int *)(*(int *)(puVar6[2] * 0x18 + iVar7 + 8) * 0x168 + uVar2 + 0xe)
           ) {
          uVar2 = FUN_1040_058e(0,*(undefined4 *)(puVar6 + 2));
          if (uVar2 == 0) {
            uVar2 = FUN_1010_0052(*(undefined4 *)(puVar6 + 2));
            local_6._0_2_ = uVar2;
            local_6._2_2_ = uVar5;
            if (*(char *)(uVar2 + 0xe) == '\b') {
              uVar2 = FUN_1148_1c8c(CONCAT22(uVar5,uVar2));
              local_8 = uVar2;
              if ((uVar2 == 5) || (uVar2 == 6)) {
                uVar2 = FUN_1608_886e((int *)CONCAT22(local_a,puVar3 + 0x10),
                                      (byte)puVar3[0x16] & 0xf);
              }
            }
            if ((char)puVar6[0x1d] != '\0') {
              if ((*(long *)(puVar6 + 0x18) != -1) && (*(char *)((uint)local_6 + 0xe) == '\b')) {
                local_14 = *(undefined4 *)(puVar6 + 2);
                if (DAT_1628_0ff6 == (uint *)0x0) {
                  DAT_1628_0ff6 = FUN_11d8_0bba(1);
                }
                if (DAT_1628_0ff6 != (uint *)0x0) {
                  FUN_11e0_02c0(CONCAT22((uint)local_14 | local_14._2_2_ >> 0xf,local_14._2_2_),
                                (int *)DAT_1628_0ff6);
                }
                *(uint *)((uint)local_6 + 0x22) = puVar6[0x18];
                *(undefined1 *)((uint)local_6 + 0x24) = puVar3[2];
                *(undefined1 *)((uint)local_6 + 0x25) = puVar3[3];
                *(undefined1 *)((uint)local_6 + 0x27) = (char)puVar6[10];
                FUN_1010_0bd8((int)*(undefined4 *)(puVar3 + 0x10),
                              (int)((ulong)*(undefined4 *)(puVar3 + 0x10) >> 0x10),0,0,
                              (undefined2 *)((uint)local_6 + 0x1a),local_6._2_2_);
              }
              if ((*(int *)(puVar3 + 0x12) != local_18._2_2_) ||
                 (uVar2 = (uint)local_18, *(uint *)(puVar3 + 0x10) != (uint)local_18)) {
                local_6 = FUN_1040_06dc(0,0,0x2c,*(undefined4 *)(puVar3 + 4));
                uVar2 = (uint)local_6;
                if ((int)((ulong)local_6 >> 0x10) != 0 || uVar2 != 0) {
                  local_14 = *(undefined4 *)(puVar6 + 2);
                  if (DAT_1628_0ff6 == (uint *)0x0) {
                    DAT_1628_0ff6 = FUN_11d8_0bba(1);
                  }
                  if (DAT_1628_0ff6 != (uint *)0x0) {
                    FUN_11e0_02c0(CONCAT22((uint)local_14 | local_14._2_2_ >> 0xf,local_14._2_2_),
                                  (int *)DAT_1628_0ff6);
                  }
                  FUN_1010_0bd8((int)*(undefined4 *)(puVar3 + 0x10),
                                (int)((ulong)*(undefined4 *)(puVar3 + 0x10) >> 0x10),0,0,&local_20,
                                unaff_SS);
                  if (local_6 == 2) {
                    puVar3[1] = puVar3[1] & 0x7f;
                  }
                  uVar9 = FUN_1040_06dc(0,(uint *)CONCAT22(unaff_SS,&local_20),0x2b,
                                        *(undefined4 *)(puVar3 + 4));
                  uVar2 = (uint)uVar9;
                  if (local_6 == 2) {
                    FUN_15c0_ecae(&local_20,unaff_SS,*(undefined4 *)(puVar3 + 4));
                    puVar6[0x16] = local_1a - local_1e;
                    *(int *)(puVar3 + 0x12) = local_1a - local_1e;
                    uVar2 = local_1c - local_20;
                    puVar6[0x17] = uVar2;
                    *(uint *)(puVar3 + 0x10) = uVar2;
                  }
                }
              }
              *(undefined1 *)(puVar6 + 0x1d) = 0;
            }
          }
        }
      }
    }
  }
  return uVar2;
}


