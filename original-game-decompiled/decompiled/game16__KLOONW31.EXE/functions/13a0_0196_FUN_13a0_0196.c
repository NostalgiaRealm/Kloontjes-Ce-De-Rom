
/* ==== FUN_13a0_0196 @ 13a0:0196 ==== 
 * signature: undefined __stdcall16far FUN_13a0_0196(undefined4 * param_1)
 * body: 13a0:0196-13a0:03ae;13a0:03b0-13a0:0452
 */

/* WARNING: Removing unreachable block (ram,0x13a001f3) */

void __stdcall16far FUN_13a0_0196(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  long *plVar3;
  undefined2 *puVar4;
  uint uVar5;
  long *plVar6;
  int iVar7;
  int extraout_DX;
  undefined4 *puVar8;
  long *plVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 unaff_SS;
  long lVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  long local_236;
  int local_232;
  undefined1 local_11e [262];
  undefined2 local_18;
  undefined2 uStack_16;
  undefined2 uStack_14;
  undefined2 uStack_12;
  undefined2 uStack_10;
  long *local_e;
  long *local_a;
  undefined2 uStack_8;
  undefined4 local_6;
  
  plVar3 = (long *)*param_1;
  uStack_8 = (undefined2)((ulong)plVar3 >> 0x10);
  local_a = (long *)plVar3;
  if (local_a[5] != 0) {
    uVar13 = (undefined2)((ulong)param_1 >> 0x10);
    puVar8 = (undefined4 *)param_1;
    uVar16 = (undefined1)unaff_SS;
    uVar17 = (undefined1)((uint)unaff_SS >> 8);
    uVar5 = FUN_15c0_efdc((long *)CONCAT13(uVar17,CONCAT12(uVar16,&local_236)),puVar8[1],
                          (int *)plVar3);
    if ((uVar5 == 0) && (local_232 != 4)) {
      lVar15 = FUN_15c0_f3d4(0x104,ZEXT24(local_11e) << 0x10,CONCAT22(0x10,unaff_SS),
                             (long *)CONCAT22(uStack_8,local_a));
      if (lVar15 < 1) {
        iVar11 = -1;
      }
      else {
        iVar10 = FUN_15e8_43aa(s_kMoaCfFormat_PICT_1620_0000);
        iVar11 = 0;
        if (iVar10 != 0) {
          iVar11 = FUN_15e8_43aa(s_kMoaCfFormat_BMP_1620_0012);
        }
      }
      if (iVar11 == 0) {
        local_6 = (long *)FUN_14a0_0ba8((long *)CONCAT22(unaff_SS,&local_236));
        if ((local_6 == (long *)0x2e444942) || (local_6 == (long *)0x2e424d50)) {
          local_e = (long *)CONCAT22(uStack_8,local_a + 5);
          FUN_15c0_0f74((undefined1 *)((int)&uStack_10 + 1),unaff_SS,0,
                        (int *)CONCAT13(uVar17,CONCAT12(uVar16,&local_18)),
                        (undefined4 *)CONCAT13(uVar17,CONCAT12(uVar16,&uStack_14)),puVar8[1],
                        (int)local_a,uStack_8);
          iVar11 = extraout_DX;
          plVar6 = (long *)FUN_1138_03ec();
          local_6 = (long *)CONCAT22(iVar11,plVar6);
          if (iVar11 != 0 || plVar6 != (long *)0x0) {
            uVar13 = (undefined2)((ulong)local_e >> 0x10);
            plVar9 = (long *)local_e;
            if ((int)plVar9[2] < 0) {
              puVar12 = *(undefined4 **)local_6;
              iVar10 = *(int *)((int)plVar6 + 2);
              puVar4 = (undefined2 *)plVar9[1];
              puVar8 = (undefined4 *)*puVar4;
              uVar13 = ((undefined2 *)puVar4)[1];
              for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
                puVar2 = puVar12;
                puVar12 = puVar12 + 1;
                puVar1 = puVar8;
                puVar8 = puVar8 + 1;
                *puVar2 = *puVar1;
              }
              *(undefined2 *)puVar12 = *(undefined2 *)puVar8;
            }
            else {
              *(int *)((int)*local_6 + 4) = (int)plVar9[2];
              uVar14 = (undefined2)((ulong)*local_6 >> 0x10);
              iVar10 = (int)*local_6;
              *(undefined4 *)(iVar10 + 6) = *(undefined4 *)(int *)((int)plVar9 + 10);
              *(undefined4 *)(iVar10 + 10) = *(undefined4 *)(int *)((int)plVar9 + 0xe);
              *(undefined4 *)((int)*local_6 + 0x2a) = 0;
            }
            *(undefined4 *)*local_6 = *(undefined4 *)*local_e;
            FUN_13a0_0000(0,'\x01',(int *)plVar6,iVar11);
            *(undefined4 *)*local_6 = 0;
            *(undefined4 *)((int)*local_6 + 0x2a) = 0;
            FUN_1080_090a(local_6);
          }
          if (CONCAT22(uStack_16,local_18) != 0) {
            *(undefined4 *)((int)*(undefined4 *)local_a[6] + 0x2a) = CONCAT22(uStack_12,uStack_14);
          }
        }
        else if ((local_6 == (long *)0x2e504354) || (local_6 == (long *)0x2e504943)) {
          if (*(char *)0x784e == '\0') {
            uStack_12 = 0;
            uStack_10 = 0;
          }
          else {
            FUN_15c0_0f74((undefined1 *)((int)&local_6 + 3),unaff_SS,0,
                          (int *)CONCAT13(uVar17,CONCAT12(uVar16,&uStack_12)),
                          (undefined4 *)CONCAT13(uVar17,CONCAT12(uVar16,&uStack_16)),puVar8[1],
                          (int)local_a,uStack_8);
          }
          FUN_1608_48a6('\0','\x01',(undefined4 *)((int)local_a + 0x1e),uStack_8,(long *)&local_e,
                        unaff_SS,(long *)CONCAT22(uStack_8,local_a + 5));
          if (CONCAT22(uStack_10,uStack_12) != 0) {
            *(undefined4 *)((int)*(undefined4 *)local_a[6] + 0x2a) = CONCAT22(uStack_14,uStack_16);
          }
          if (local_e != (long *)0x0) {
            uVar13 = 0x4354;
            uVar14 = 0x5049;
            iVar10 = iVar11;
            lVar15 = FUN_1018_03ac(local_e);
            FUN_10d8_052c((byte *)*local_e,lVar15,iVar11,CONCAT22(uVar14,uVar13),iVar10);
            uVar5 = FUN_15d0_cb7c(0,local_e);
            FUN_1308_05b4(local_e);
            if (uVar5 == 0) {
              *(byte *)(local_a + 3) = *(byte *)(local_a + 3) & 0xfb;
              return;
            }
          }
        }
      }
    }
  }
  return;
}


