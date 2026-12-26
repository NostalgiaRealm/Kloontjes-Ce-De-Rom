
/* ==== FUN_15c0_8e62 @ 15c0:8e62 ==== 
 * signature: undefined2 __stdcall16far FUN_15c0_8e62(undefined4 * param_1, long param_2, ulong param_3)
 * body: 15c0:8e62-15c0:8eae;15c0:8eb0-15c0:8f70;15c0:8f72-15c0:90d3
 */

undefined2 __stdcall16far FUN_15c0_8e62(undefined4 *param_1,long param_2,ulong param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  uint uVar5;
  int in_DX;
  uint uVar6;
  undefined2 unaff_CS;
  uint *puVar7;
  undefined2 unaff_SS;
  undefined2 *puVar8;
  undefined4 in_stack_0000ffd6;
  undefined4 *puVar9;
  undefined2 *puVar10;
  ulong *puVar11;
  undefined2 uVar12;
  undefined4 local_16;
  ulong *local_12;
  undefined2 local_e;
  undefined4 local_a;
  uint local_6;
  long *plStack_4;
  
  iVar2 = (int)((ulong)in_stack_0000ffd6 >> 0x10);
  local_e = 0;
  puVar1 = (undefined4 *)param_1;
  uVar5 = (uint)((ulong)param_1 >> 0x10);
  if (param_2 == 0x42495444) {
    puVar7 = (uint *)&UINT_1628_15d0;
    iVar2 = FUN_15d0_7664(param_1);
    if (iVar2 == 0) {
      return local_e;
    }
    FUN_15c0_8e62((undefined4 *)CONCAT22(uVar5,(undefined4 *)((int)puVar1 + 10)),0x50494352,8);
  }
  else {
    if (param_2 == 0x54455854) {
      FUN_1318_00ac(param_3,(undefined2 *)CONCAT22(unaff_SS,&local_12),(undefined2 *)param_1);
      if (local_12 == (ulong *)0x0) {
        return local_e;
      }
      local_6 = 0;
      plStack_4 = (long *)0x0;
      do {
        local_6 = FUN_1610_0dee(2,(undefined2 *)0xf8,0x1628,1,0x162800fb,CONCAT22(plStack_4,local_6)
                                ,local_12);
        plStack_4 = (long *)in_DX;
      } while (-1 < in_DX);
      param_3 = FUN_1010_010a((int)(ulong *)local_12,(int)((ulong)local_12 >> 0x10));
      uVar12 = 0x42;
      iVar2 = GLOBALALLOC((char *)s_iTime_1628_100d + 3,param_3 + 1);
      if (iVar2 != 0) {
        puVar8 = (undefined2 *)GLOBALLOCK(0x1778,iVar2,uVar12);
        uVar5 = (uint)((ulong)puVar8 >> 0x10);
        local_a = (long *)CONCAT22(uVar5,(long *)local_a);
        FUN_1088_050a(param_3,(undefined2 *)puVar8,uVar5,(undefined2 *)(undefined2 *)*local_12,
                      (uint)(*local_12 >> 0x10));
        *(undefined1 *)((int)(undefined2 *)puVar8 + (int)param_3) = 0;
        GLOBALUNLOCK((undefined1 *)&DAT_1628_1088,iVar2);
        SETCLIPBOARDDATA(0x1778,iVar2);
        local_e = 1;
      }
      FUN_1130_0c8e((long *)(ulong *)local_12,(int)((ulong)local_12 >> 0x10));
      return local_e;
    }
    if (param_2 == 0x434c5554) {
      iVar3 = FUN_15d0_c2c8(param_1);
      _local_6 = CONCAT22(plStack_4,iVar3);
      if (iVar3 == 0) {
        return local_e;
      }
    }
    else {
      if (param_2 == 0x736e6420) {
        uVar12 = 0x42;
        iVar2 = GLOBALALLOC(unaff_CS,param_3);
        if (iVar2 == 0) {
          return local_e;
        }
        puVar8 = (undefined2 *)GLOBALLOCK(0x1778,iVar2,uVar12);
        uVar6 = (uint)((ulong)puVar8 >> 0x10);
        local_a = (long *)CONCAT22(uVar6,(long *)local_a);
        FUN_1088_050a(param_3,(undefined2 *)puVar8,uVar6,(undefined2 *)puVar1,uVar5);
        puVar7 = (uint *)0x1778;
        GLOBALUNLOCK((undefined1 *)&DAT_1628_1088,iVar2);
        goto LAB_15c0_8ea2;
      }
      if (param_2 != 0x50494354) {
        plStack_4 = (long *)((char *)s_MaskColorizeSrcCopyPV32Bit_1628_09d8 + 6);
        do {
          uVar12 = unaff_CS;
          if (*plStack_4 == param_2) {
            uVar12 = 0x1778;
            puVar4 = (undefined2 *)GLOBALALLOC(unaff_CS,param_3 + 4);
            if (puVar4 != (undefined2 *)0x0) {
              puVar11 = &param_3;
              puVar10 = puVar4;
              local_a = (long *)GLOBALLOCK();
              FUN_1088_050a(4,(undefined2 *)(long *)local_a,(uint)((ulong)local_a >> 0x10),puVar10,
                            (uint)puVar11);
              FUN_1088_050a(param_3,(undefined2 *)((long *)local_a + 1),
                            (uint)((ulong)local_a >> 0x10),(undefined2 *)puVar1,uVar5);
              GLOBALUNLOCK((undefined1 *)&DAT_1628_1088,puVar4);
              uVar12 = 0x1778;
              SETCLIPBOARDDATA(0x1778,puVar4);
              local_e = 1;
            }
          }
          plStack_4 = plStack_4 + 1;
          unaff_CS = uVar12;
        } while (plStack_4 < (char *)s_ColorizeRGBFrom2BitStretch_1628_0a52 + 0xd);
        return local_e;
      }
      iVar2 = FUN_1318_00ac(param_3,(undefined2 *)CONCAT22(unaff_SS,&local_a),(undefined2 *)param_1)
      ;
      if (iVar2 != 0) {
        return local_e;
      }
      uVar12 = *(undefined2 *)((int)(long *)local_a + 2);
      local_16 = *(undefined4 *)((int)*local_a + 2);
      local_12 = (ulong *)*(long *)((int)*local_a + 6);
      iVar2 = FUN_15d0_780a(0,local_a);
      _local_6 = CONCAT22(plStack_4,iVar2);
      if (iVar2 == 0) {
        return local_e;
      }
      puVar9 = (undefined4 *)CONCAT22(unaff_SS,&local_16);
      FUN_15c0_8e62(puVar9,0x50494352,8);
      iVar2 = (int)((ulong)puVar9 >> 0x10);
    }
    puVar7 = (uint *)&UINT_1628_15d0;
  }
LAB_15c0_8ea2:
  SETCLIPBOARDDATA(puVar7,iVar2);
  return 1;
}


