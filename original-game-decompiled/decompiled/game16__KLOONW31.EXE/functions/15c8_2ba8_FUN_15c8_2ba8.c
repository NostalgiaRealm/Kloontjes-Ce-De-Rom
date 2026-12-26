
/* ==== FUN_15c8_2ba8 @ 15c8:2ba8 ==== 
 * signature: long __stdcall16far FUN_15c8_2ba8(int * param_1)
 * body: 15c8:2ba8-15c8:2c54;15c8:2c56-15c8:2c98;15c8:2c9a-15c8:2cca;15c8:2ccc-15c8:2d4d
 */

long __stdcall16far FUN_15c8_2ba8(int *param_1)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  long lVar8;
  undefined4 uVar9;
  long local_16;
  uint local_12;
  int iStack_10;
  uint local_c;
  undefined1 *local_a;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  piVar6 = (int *)param_1;
  local_c = 0;
  plVar1 = (long *)piVar6[2];
  iVar2 = piVar6[3];
  local_a = &stack0x0008;
  iVar3 = *param_1;
  iVar5 = piVar6[1];
  if (iVar5 == 0) {
    if (iVar3 == 0x4c) {
      if (*(long *)(piVar6 + 4) != 0) {
        lVar8 = FUN_11f8_0950((uint *)CONCAT22(unaff_SS,&local_12),plVar1,iVar2);
        local_c = (uint)((ulong)lVar8 >> 0x10);
        if (lVar8 != 0) {
          return lVar8;
        }
        FUN_1520_0b7c((char)_local_12,(int)((ulong)_local_12 >> 0x10),(long *)&stack0x0008,unaff_SS)
        ;
        return (ulong)local_c << 0x10;
      }
      uVar9 = FUN_1520_0b4a((undefined4 *)CONCAT22(unaff_SS,&stack0x0008));
    }
    else {
      if (iVar3 != 0x62) {
        if (iVar3 == 0x225) {
          if (*(long *)(piVar6 + 4) == 0) {
            uVar7 = FUN_1520_09bc((undefined4 *)CONCAT22(unaff_SS,&stack0x0008));
            lVar8 = FUN_14e0_035c(plVar1,iVar2,CONCAT22(iVar5,uVar7));
            return lVar8;
          }
          lVar8 = FUN_14e0_009e((long *)CONCAT22(unaff_SS,&local_16),(long *)CONCAT22(iVar2,plVar1))
          ;
          local_c = (uint)((ulong)lVar8 >> 0x10);
          if (lVar8 != 0) {
            return lVar8;
          }
          FUN_1520_0a0a((int)local_16,(int)((ulong)local_16 >> 0x10),
                        (long *)CONCAT22(unaff_SS,&stack0x0008));
          return (ulong)local_c << 0x10;
        }
        if (iVar3 == 0x226) {
          if (*(long *)(piVar6 + 4) == 0) {
            cVar4 = FUN_1520_0ae0((undefined4 *)CONCAT22(unaff_SS,&stack0x0008));
            lVar8 = FUN_11f8_0984(plVar1,iVar2,(long)(int)cVar4);
            return lVar8;
          }
          lVar8 = FUN_11f8_0950((uint *)CONCAT22(unaff_SS,&local_12),plVar1,iVar2);
          local_c = (uint)((ulong)lVar8 >> 0x10);
          if (lVar8 != 0) {
            return lVar8;
          }
          FUN_1520_0b0e(iStack_10 != 0 || local_12 != 0,(long *)&stack0x0008,unaff_SS);
          return (ulong)local_c << 0x10;
        }
        goto LAB_15c8_2bf1;
      }
      if (*(long *)(piVar6 + 4) != 0) {
        lVar8 = FUN_11f8_0950((uint *)CONCAT22(unaff_SS,&local_12),plVar1,iVar2);
        local_c = (uint)((ulong)lVar8 >> 0x10);
        if (lVar8 != 0) {
          return lVar8;
        }
        FUN_1520_0aa4((int)_local_12,(int)((ulong)_local_12 >> 0x10),(long *)&stack0x0008,unaff_SS);
        return (ulong)local_c << 0x10;
      }
      uVar9 = FUN_1520_0a74((undefined4 *)CONCAT22(unaff_SS,&stack0x0008));
    }
    FUN_11f8_0984(plVar1,iVar2,uVar9);
    lVar8 = (ulong)local_c << 0x10;
  }
  else {
LAB_15c8_2bf1:
    lVar8 = FUN_14e0_0020(*(undefined4 *)param_1,0x7d5,0x8004);
  }
  return lVar8;
}


