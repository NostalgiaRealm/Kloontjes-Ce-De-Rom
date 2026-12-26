
/* ==== FUN_1238_0052 @ 1238:0052 ==== 
 * signature: undefined2 __stdcall16far FUN_1238_0052(long * param_1, int param_2, undefined4 * param_3)
 * body: 1238:0052-1238:00a0;1238:00a2-1238:0162;1238:0164-1238:0238;1238:023a-1238:025c
 */

undefined2 __stdcall16far FUN_1238_0052(long *param_1,int param_2,undefined4 *param_3)

{
  long *plVar1;
  char *pcVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  byte bVar5;
  undefined1 *puVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  int extraout_DX;
  int iVar11;
  int extraout_DX_00;
  char *pcVar12;
  long lVar13;
  uint *puVar14;
  undefined4 local_1e;
  undefined2 uStack_14;
  int local_c;
  int local_a;
  uint local_8;
  
  iVar7 = *(int *)(param_2 * 0x18 + (int)*(undefined4 *)*param_3 + 8) * 0x168 + *DAT_1628_0bea;
  iVar9 = ((int *)DAT_1628_0bea)[1];
  uStack_14 = param_1._2_2_;
  lVar13 = FUN_1068_03d0(param_1);
  if (((int)((ulong)lVar13 >> 0x10) != 0 && -1 < lVar13) || ((-1 < lVar13 && ((int)lVar13 != 0)))) {
    FUN_11a8_014e((long *)param_1,param_1._2_2_);
    plVar1 = (long *)(iVar7 + -0x1a);
    local_1e = (long *)CONCAT22(iVar9,plVar1);
    FUN_15d0_964e(plVar1,iVar9);
    iVar11 = extraout_DX;
    puVar8 = FUN_1158_0000(1,6,0x1a);
    *(uint **)local_1e = puVar8;
    *(int *)(iVar7 + -0x18) = iVar11;
    local_c = 0;
    iVar9 = FUN_1240_0000((long *)param_1,param_1._2_2_);
    if (0 < iVar9) {
      local_a = 0;
      do {
        puVar8 = FUN_11a8_00a8(local_c,param_1);
        puVar6 = *(undefined1 **)puVar8;
        uVar3 = *puVar6;
        uVar4 = ((undefined1 *)puVar6)[1];
        if (iVar11 == 0 && puVar8 == (uint *)0x0) {
          return 0x13;
        }
        uVar10 = FUN_1158_0098((long)local_c,(undefined4 *)(undefined4 *)*local_1e,
                               (int)((ulong)*local_1e >> 0x10));
        if ((char)uVar10 == '\0') {
          FUN_1058_0774((long *)CONCAT22(iVar11,puVar8));
          return 1;
        }
        bVar5 = *(byte *)((int)*(undefined4 *)puVar8 + 2);
        if (bVar5 == 0xff) {
          pcVar12 = (char *)((int)*(undefined4 *)puVar8 + 3);
          uVar10 = 0xffff;
          do {
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1;
            pcVar2 = pcVar12;
            pcVar12 = pcVar12 + 1;
          } while (*pcVar2 != '\0');
          local_8 = ~uVar10 - 1;
        }
        else {
          local_8 = (uint)bVar5;
        }
        puVar14 = FUN_1068_05e8(1,(long)(int)(local_8 + 2));
        FUN_1170_05a2((undefined2 *)*(undefined2 **)puVar14,
                      (int)((ulong)*(undefined2 **)puVar14 >> 0x10),
                      (byte *)((int)*(undefined4 *)puVar8 + 2),
                      (int)((ulong)*(undefined4 *)puVar8 >> 0x10));
        if (**(byte **)puVar14 == 0xff) {
          pcVar12 = (char *)*(char **)puVar14;
          uVar10 = 0xffff;
          do {
            pcVar12 = pcVar12 + 1;
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1;
          } while (*pcVar12 != '\0');
          local_8 = ~uVar10 - 1;
        }
        else {
          local_8 = (uint)**(byte **)puVar14;
        }
        FUN_15c0_b50a(local_8,(byte *)CONCAT22(((uint *)puVar14)[1],(byte *)(*puVar14 + 1)),
                      (byte *)CONCAT22(((uint *)puVar14)[1],(byte *)(*puVar14 + 1)));
        *(undefined4 *)((int)*(undefined4 *)*local_1e + local_a + 0x16) = puVar14;
        *(int *)((int)*(undefined4 *)*local_1e + local_a + 0x14) = -CONCAT11(uVar3,uVar4);
        FUN_1058_0774((long *)CONCAT22(iVar11,puVar8));
        local_a = local_a + 6;
        iVar11 = extraout_DX_00;
        iVar9 = FUN_1240_0000((long *)param_1,param_1._2_2_);
        local_c = local_c + 1;
      } while (local_c < iVar9);
    }
    param_1 = (long *)CONCAT22(uStack_14,(long *)param_1);
  }
  FUN_1058_0774(param_1);
  return 0;
}


