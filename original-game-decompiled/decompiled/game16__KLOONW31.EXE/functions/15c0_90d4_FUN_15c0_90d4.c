
/* ==== FUN_15c0_90d4 @ 15c0:90d4 ==== 
 * signature: undefined2 __stdcall16far FUN_15c0_90d4(ulong * param_1, undefined2 param_2, undefined2 param_3, long param_4, ulong * param_5, undefined2 param_6, int param_7)
 * body: 15c0:90d4-15c0:9189;15c0:918c-15c0:921a;15c0:921c-15c0:9238;15c0:923a-15c0:92ae;15c0:92b0-15c0:9428;15c0:942a-15c0:94ab
 */

undefined2 __stdcall16far
FUN_15c0_90d4(ulong *param_1,undefined2 param_2,undefined2 param_3,long param_4,ulong *param_5,
             undefined2 param_6,int param_7)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined2 extraout_DX;
  undefined2 uVar6;
  int extraout_DX_00;
  int *piVar7;
  long *plVar8;
  char *pcVar9;
  char *pcVar10;
  uint unaff_SS;
  uint *puVar11;
  undefined4 uVar12;
  char *pcVar13;
  undefined2 *puVar14;
  ulong *puVar15;
  long local_16;
  undefined4 local_12;
  undefined2 local_e;
  int local_c;
  undefined4 local_a;
  undefined4 uStack_6;
  
  local_e = 0;
  piVar7 = (int *)0xad50;
  plVar8 = (long *)((char *)s_MaskColorizeSrcCopyPV32Bit_1628_09d8 + 6);
  do {
    puVar15 = (ulong *)param_5;
    iVar3 = (int)((ulong)param_5 >> 0x10);
    if ((*plVar8 == param_4) && (*piVar7 == param_7)) {
      local_c = GETCLIPBOARDDATA();
      if (local_c == 0) goto LAB_15c0_9490;
      uStack_6 = (uint *)GLOBALSIZE(0x1778,local_c,param_7);
      puVar14 = (undefined2 *)GLOBALLOCK(0x1778,local_c);
      local_a._2_2_ = (uint *)((ulong)puVar14 >> 0x10);
      if ((puVar14 == (undefined2 *)0x0) || ((long)uStack_6 < 4)) {
        GLOBALUNLOCK(0x1778,local_c);
        goto LAB_15c0_9490;
      }
      pcVar10 = (char *)&DAT_1628_1088;
      FUN_1088_050a(4,(undefined2 *)&local_12,unaff_SS,(undefined2 *)puVar14,(uint)local_a._2_2_);
      if (param_5 != (ulong *)0x0) {
        FUN_10c0_00f4(local_12,puVar15,iVar3);
        pcVar10 = (char *)&DAT_1628_1088;
        FUN_1088_050a(local_12,(undefined2 *)(undefined2 *)*param_5,(uint)(*param_5 >> 0x10),
                      (undefined2 *)puVar14 + 2,(uint)local_a._2_2_);
      }
      goto LAB_15c0_9200;
    }
    piVar7 = piVar7 + 1;
    plVar8 = plVar8 + 1;
  } while (plVar8 < (char *)s_ColorizeRGBFrom2BitStretch_1628_0a52 + 0xd);
  if ((param_7 == 9) && (param_4 == 0x434c5554)) {
    iVar2 = GETCLIPBOARDDATA();
    if (iVar2 != 0) {
      if (param_5 == (ulong *)0x0) {
        GETOBJECT(0x1778,(int)&uStack_6 + 2,unaff_SS,2);
        uVar6 = extraout_DX;
        iVar3 = FUN_15d0_c3b2(uStack_6._2_2_);
        local_12 = CONCAT22(uVar6,iVar3);
      }
      else {
        puVar11 = FUN_15d0_c5b4();
        uStack_6._0_2_ = (uint *)((ulong)puVar11 >> 0x10);
        local_a._2_2_ = (uint *)puVar11;
        local_12 = FUN_1010_010a((int)local_a._2_2_,(int)(uint *)uStack_6);
        FUN_10c0_00f4(local_12,puVar15,iVar3);
        FUN_1088_050a(local_12,(undefined2 *)(undefined2 *)*param_5,(uint)(*param_5 >> 0x10),
                      (undefined2 *)*(undefined2 **)CONCAT22((uint *)uStack_6,local_a._2_2_),
                      (uint)((ulong)*(undefined2 **)CONCAT22((uint *)uStack_6,local_a._2_2_) >> 0x10
                            ));
        FUN_1130_0c8e((long *)local_a._2_2_,(int)(uint *)uStack_6);
      }
      goto LAB_15c0_9208;
    }
  }
  else if ((param_7 == 8) && (param_4 == 0x42495444)) {
    local_e = 0;
    iVar2 = GETCLIPBOARDDATA();
    if (iVar2 != 0) {
      local_12 = GLOBALSIZE(0x1778,iVar2,param_7);
      if (param_5 == (ulong *)0x0) goto LAB_15c0_9208;
      FUN_1150_01d8(local_12,puVar15,iVar3);
      iVar4 = FUN_1088_020c();
      if (iVar4 == 0) {
        local_a = (undefined2 *)GLOBALLOCK((undefined1 *)&DAT_1628_1088,iVar2);
        if (local_a != (undefined2 *)0x0) {
          local_c = iVar2;
          FUN_1120_0a98(local_12,(undefined2 *)*param_5,local_a);
          pcVar10 = (char *)&DAT_1628_1078;
          uStack_6 = FUN_1078_039c(0);
          if (uStack_6 != (uint *)0x0) {
            uVar12 = FUN_1370_1f70((long *)CONCAT22(unaff_SS,&local_16),0x50494352);
            if (((int)uVar12 == 8) && ((int)((ulong)uVar12 >> 0x10) == 0)) {
              iVar2 = (int)*param_5;
              local_a._2_2_ = (uint *)*(undefined2 *)((int)puVar15 + 2);
              *(byte *)(iVar2 + 0x13) = *(byte *)(iVar2 + 0x13) | 0x80;
              *(long *)(iVar2 + 0x18) = (long)*(int *)((int)*(undefined4 *)uStack_6 + 2);
              *(long *)(iVar2 + 0x1c) = (long)**(int **)uStack_6;
            }
            pcVar10 = (char *)&DAT_1628_1080;
            FUN_1080_0d48((long *)(uint *)uStack_6,uStack_6._2_2_);
          }
          goto LAB_15c0_9200;
        }
        FUN_1150_01d8(0,puVar15,iVar3);
      }
    }
  }
  else if ((param_7 == 1) && (param_4 == 0x54455854)) {
    local_c = GETCLIPBOARDDATA();
    if (local_c != 0) {
      pcVar10 = (char *)0x1778;
      pcVar13 = (char *)GLOBALLOCK(0x1778,local_c,param_7);
      local_a._2_2_ = (uint *)((ulong)pcVar13 >> 0x10);
      if (pcVar13 != (char *)0x0) {
        uVar5 = 0xffff;
        pcVar9 = (char *)pcVar13;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          pcVar1 = pcVar9;
          pcVar9 = pcVar9 + 1;
        } while (*pcVar1 != '\0');
        local_12 = (ulong)(~uVar5 - 1);
        if (param_5 != (ulong *)0x0) {
          FUN_10c0_00f4((ulong)(~uVar5 - 1),puVar15,iVar3);
          FUN_1088_050a(local_12,(undefined2 *)(undefined2 *)*param_5,(uint)(*param_5 >> 0x10),
                        (undefined2 *)(char *)pcVar13,(uint)local_a._2_2_);
          uStack_6._0_2_ = (uint *)0x0;
          uStack_6._2_2_ = 0;
          iVar2 = extraout_DX_00;
          do {
            uStack_6._0_2_ =
                 (uint *)FUN_1610_0dee(1,(undefined2 *)0xfd,unaff_SS,2,CONCAT22(unaff_SS,0xff),
                                       CONCAT22(uStack_6._2_2_,(uint *)uStack_6),param_5);
            uStack_6._2_2_ = iVar2;
          } while (-1 < iVar2);
          uStack_6._0_2_ = (uint *)0x0;
          uStack_6._2_2_ = 0;
          do {
            uStack_6._0_2_ =
                 (uint *)FUN_1610_0dee(4,(undefined2 *)0x102,unaff_SS,1,CONCAT22(unaff_SS,0x107),
                                       (long)CONCAT22(uStack_6._2_2_,(uint *)uStack_6),param_5);
            uStack_6._2_2_ = iVar2;
          } while (-1 < iVar2);
          pcVar10 = (char *)s_iTime_1628_100d + 3;
          local_12 = FUN_1010_010a((int)puVar15,iVar3);
        }
LAB_15c0_9200:
        GLOBALUNLOCK(pcVar10,local_c);
        goto LAB_15c0_9208;
      }
    }
  }
  else if ((param_7 == 0xc) && ((param_4 == 0x736e6420 && (iVar2 = GETCLIPBOARDDATA(), iVar2 != 0)))
          ) {
    local_12 = GLOBALSIZE(0x1778,iVar2,param_7);
    if (param_5 != (ulong *)0x0) {
      puVar14 = (undefined2 *)GLOBALLOCK(0x1778,iVar2);
      local_a._2_2_ = (uint *)((ulong)puVar14 >> 0x10);
      if (puVar14 == (undefined2 *)0x0) goto LAB_15c0_9490;
      FUN_10c0_00f4(local_12,puVar15,iVar3);
      FUN_1088_050a(local_12,(undefined2 *)(undefined2 *)*param_5,(uint)(*param_5 >> 0x10),
                    (undefined2 *)puVar14,(uint)local_a._2_2_);
    }
LAB_15c0_9208:
    local_e = 1;
    goto LAB_15c0_9498;
  }
LAB_15c0_9490:
  local_12 = 0xffffff9a;
LAB_15c0_9498:
  *param_1 = local_12;
  return local_e;
}


