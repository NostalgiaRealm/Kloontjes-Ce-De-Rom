
/* ==== FUN_15f8_e05a @ 15f8:e05a ==== 
 * signature: ulong * __stdcall16far FUN_15f8_e05a(undefined4 * param_1)
 * body: 15f8:e05a-15f8:e0f2;15f8:e0f4-15f8:e2b7
 */

ulong * __stdcall16far FUN_15f8_e05a(undefined4 *param_1)

{
  uint *puVar1;
  ulong uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined2 uVar6;
  code *pcVar7;
  undefined2 *puVar8;
  uint *unaff_SS;
  uint *puVar9;
  uint *puVar10;
  code *pcVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  code *local_24;
  code *local_22;
  undefined2 *local_20;
  ulong *local_1c;
  uint local_18;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  puVar9 = (uint *)&UINT_1628_1628;
  local_18 = 0;
  local_1c = (ulong *)0x0;
  local_20 = (undefined2 *)
             *(undefined4 *)
              ((int)*(undefined4 *)*(undefined4 *)0xbdaa + *(int *)((int)*param_1 + 0xc) * 0x10 +
              0x1c);
  puVar10 = (uint *)FUN_1010_03d6((int *)0x0,0,local_20);
  uVar6 = (undefined2)((ulong)puVar10 >> 0x10);
  puVar1 = (uint *)puVar10;
  if (puVar1[1] == 0) {
    uVar15 = (ulong)&UINT_1628_1620 & 0xffff;
    uVar14 = 0xbf13;
    uVar12 = 10;
    uVar13 = 0;
    puVar8 = (undefined2 *)0x1778;
    uVar3 = FINDRESOURCE();
    if (uVar3 == 0) goto LAB_15f8_e268;
    uVar15 = (ulong)*puVar10;
    iVar4 = SIZEOFRESOURCE(0x1778,uVar3);
    local_a = (ulong)iVar4;
    uVar14 = *puVar10;
    uVar12 = 0x1778;
    puVar8 = (undefined2 *)0x1778;
    uVar5 = LOADRESOURCE(0x1778,uVar3);
    uVar13 = uVar3;
    local_18 = uVar5;
    if (uVar5 == 0) goto LAB_15f8_e268;
    uVar12 = 0x1778;
    local_12 = (code *)LOCKRESOURCE(0x1778,uVar5,uVar14,uVar15);
  }
  else {
    local_6 = (code *)GETPROCADDRESS((char *)s_iTime_1628_100d + 3,0xbf1e,(uint *)&UINT_1628_1620);
    uVar15 = (ulong)puVar1[2];
    local_12 = (code *)GETPROCADDRESS(0x1778,0xbf36,(uint *)&UINT_1628_1620);
    uVar14 = puVar1[2];
    local_e = (code *)GETPROCADDRESS();
    uVar5 = puVar1[2];
    local_16 = (code *)GETPROCADDRESS(0x1778,0xbf60,(uint *)&UINT_1628_1620);
    uVar12 = puVar1[2];
    puVar8 = (undefined2 *)0x1778;
    pcVar11 = (code *)GETPROCADDRESS();
    local_22 = (code *)((ulong)pcVar11 >> 0x10);
    local_24 = (code *)pcVar11;
    uVar13 = uVar5;
    if ((((local_6 == (code *)0x0) || (local_12 == (code *)0x0)) || (local_e == (code *)0x0)) ||
       ((local_16 == (code *)0x0 || (pcVar11 == (code *)0x0)))) goto LAB_15f8_e268;
    iVar4 = (*(code *)local_6)(0x1778,*puVar10,uVar12,uVar5,uVar14);
    uVar13 = uVar5;
    if (iVar4 == 0) goto LAB_15f8_e268;
    iVar4 = (*(code *)local_12)();
    local_a = (ulong)iVar4;
    local_18 = (*(code *)local_e)();
    uVar13 = uVar5;
    if (local_18 == 0) goto LAB_15f8_e268;
    local_12 = (code *)(*(code *)local_16)(0x1778,local_18);
  }
  uVar2 = local_a;
  local_a = local_a - 1;
  puVar8 = (undefined2 *)0x1068;
  local_1c = (ulong *)FUN_1068_05e8(1,uVar2);
  uVar13 = uVar5;
  if ((int)((ulong)local_1c >> 0x10) != 0 || (ulong *)local_1c != (ulong *)0x0) {
    local_6 = (code *)*local_1c;
    FUN_1120_0a98(local_a,(undefined2 *)local_6,(undefined2 *)local_12);
    local_e = (code *)0x0;
    iVar4 = (int)local_a + -1;
    local_a._2_2_ = local_a._2_2_ - (uint)((int)local_a == 0);
    local_a = CONCAT22(local_a._2_2_,iVar4);
    if ((-1 < local_a._2_2_) && ((0 < local_a._2_2_ || (iVar4 != 0)))) {
      pcVar7 = (code *)local_6;
      do {
        puVar9 = unaff_SS;
        if (*pcVar7 == (code)0x0) {
          if (pcVar7[1] == (code)0x0) {
            *pcVar7 = (code)0xd;
            break;
          }
          *pcVar7 = (code)0xd;
        }
        pcVar7 = pcVar7 + 1;
        local_e = local_e + 1;
      } while ((long)local_e < (long)local_a);
    }
    puVar8 = (undefined2 *)&DAT_1628_1078;
    FUN_1078_02d4(1,(ulong)(local_e + 2),(ulong *)local_1c,(int)((ulong)local_1c >> 0x10));
    uVar13 = uVar5;
  }
LAB_15f8_e268:
  if (puVar1[1] == 0) {
    if (local_18 != 0) {
      GLOBALUNLOCK(puVar8,local_18);
      FREERESOURCE();
    }
  }
  else if (local_18 != 0) {
    (*local_24)(puVar8,local_18,uVar12,uVar13,uVar14,uVar15);
  }
  FUN_1010_0404();
  return local_1c;
}


