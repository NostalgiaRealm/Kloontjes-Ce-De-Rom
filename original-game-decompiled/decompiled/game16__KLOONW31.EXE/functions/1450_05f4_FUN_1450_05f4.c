
/* ==== FUN_1450_05f4 @ 1450:05f4 ==== 
 * signature: long __stdcall16far FUN_1450_05f4(undefined2 * param_1, undefined4 param_2)
 * body: 1450:05f4-1450:0628;1450:062a-1450:075e;1450:0760-1450:0796;1450:0798-1450:0850
 */

long __stdcall16far FUN_1450_05f4(undefined2 *param_1,undefined4 param_2)

{
  char *pcVar1;
  char cVar2;
  long *plVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  char *pcVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  long lVar10;
  uint *puVar11;
  undefined4 uVar12;
  long *plVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  byte local_144;
  char local_143 [261];
  long local_3e [9];
  int local_1a;
  long *local_18;
  uint local_14;
  long *local_12;
  int iStack_10;
  char local_d;
  undefined4 local_c;
  uint local_8;
  undefined2 local_6;
  int local_4;
  
  iVar5 = 0;
  local_4 = 0;
  local_d = '\0';
  plVar3 = (long *)FUN_1010_01b6(param_2);
  iStack_10 = iVar5;
  if (iVar5 == 0 && plVar3 == (long *)0x0) {
    local_c._0_2_ = 1;
LAB_1450_061c:
    local_c = CONCAT22(0x8004,(undefined2)local_c);
    local_6 = 0;
    puVar7 = (uint *)0x0;
  }
  else {
    cVar2 = FUN_15c0_eda2((int *)CONCAT22(iVar5,plVar3));
    if ((cVar2 != '\0') && ((char)*(int *)((int)plVar3 + 0xe) != '\x01')) {
      local_c._0_2_ = 0xbbf;
      goto LAB_1450_061c;
    }
    iVar5 = 0x20;
    local_12 = plVar3;
    lVar10 = FUN_1040_06dc(0,0,0x18,param_2);
    puVar11 = FUN_10c8_018a(lVar10 + 0x40,iVar5);
    local_4 = (int)((ulong)puVar11 >> 0x10);
    puVar7 = (uint *)puVar11;
    if (puVar11 == (uint *)0x0) {
LAB_1450_0701:
      local_c = -0x7ffbfffe;
    }
    else {
      *(undefined4 *)((int)*(undefined4 *)puVar11 + 0x12) = 0x4c7;
      iVar5 = (int)(char)*(int *)((int)plVar3 + 0xe);
      uVar9 = (undefined2)((ulong)*(undefined4 *)puVar11 >> 0x10);
      iVar6 = (int)*(undefined4 *)puVar11;
      *(int *)(iVar6 + 0x16) = iVar5;
      *(int *)(iVar6 + 0x18) = iVar5 >> 0xf;
      uVar12 = FUN_1040_06dc(0,0,1,param_2);
      uVar9 = (undefined2)((ulong)*(long *)puVar7 >> 0x10);
      iVar5 = (int)*(long *)puVar7;
      *(undefined2 *)(iVar5 + 0x1a) = (int)uVar12;
      *(undefined2 *)(iVar5 + 0x1c) = (int)((ulong)uVar12 >> 0x10);
      FUN_1410_00b8(*(undefined4 *)((int)*(long *)puVar7 + 8),(uint *)CONCAT22(local_4,puVar7),
                    local_3e,unaff_SS);
      FUN_1040_06dc(0,(long *)CONCAT22(unaff_SS,local_3e),2,param_2);
      uVar9 = FUN_1040_09ec((uint *)CONCAT22(unaff_SS,&local_14),param_2);
      if ((char)uVar9 == '\0') goto LAB_1450_0701;
      local_c = FUN_1040_06dc(0,0,0x30,param_2);
      if (local_c == 0) {
        local_d = '\x01';
        if (*(char *)((int)local_12 + 0xe) == '\v') {
          plVar3 = local_3e;
          uVar15 = 0x5249;
          uVar16 = 0x5343;
          uVar9 = 0;
          uVar14 = 0;
          plVar13 = (long *)FUN_15c0_f3a8(0,local_12,iStack_10);
          FUN_1410_0198('\x01',plVar13,CONCAT22(uVar14,uVar9),CONCAT22(uVar16,uVar15),
                        (long *)CONCAT22(unaff_SS,plVar3));
        }
        else {
          lVar10 = FUN_15c0_f3d4(0x104,ZEXT24(&local_144) << 0x10,CONCAT22(0x10,unaff_SS),
                                 (long *)CONCAT22(iStack_10,local_12));
          if (lVar10 != 0) {
            if (local_144 == 0xff) {
              pcVar8 = local_143;
              uVar4 = 0xffff;
              do {
                if (uVar4 == 0) break;
                uVar4 = uVar4 - 1;
                pcVar1 = pcVar8;
                pcVar8 = pcVar8 + 1;
              } while (*pcVar1 != '\0');
              uVar4 = ~uVar4 - 1;
              local_8 = uVar4;
            }
            else {
              uVar4 = (uint)local_144;
            }
            FUN_1088_0bea(1,(long)(int)(uVar4 + 2),(undefined2 *)CONCAT22(unaff_SS,&local_18),
                          (undefined2 *)CONCAT22(unaff_SS,&local_144));
            if (local_18 != (long *)0x0) {
              FUN_1410_0198('\x01',local_18,0,0x6564694e,(long *)CONCAT22(unaff_SS,local_3e));
            }
          }
          FUN_1040_06dc(1,(long *)CONCAT22(unaff_SS,local_3e),4,param_2);
        }
        FUN_1040_0814(local_14,param_2);
        FUN_11d0_01fc((undefined4 *)puVar7,local_4);
        if (local_1a == 0) goto LAB_1450_081e;
      }
    }
  }
  if (local_4 != 0 || puVar7 != (uint *)0x0) {
    FUN_1058_0774((long *)CONCAT22(local_4,puVar7));
    puVar7 = (uint *)0x0;
    local_4 = 0;
  }
LAB_1450_081e:
  if (local_d != '\0') {
    FUN_1040_06dc(0,0,0x31,param_2);
  }
  *param_1 = puVar7;
  ((undefined2 *)param_1)[1] = local_4;
  return local_c;
}


