
/* ==== FUN_15f8_b72c @ 15f8:b72c ==== 
 * signature: int __stdcall16far FUN_15f8_b72c(byte * param_1, uint param_2, byte * param_3, undefined4 * param_4)
 * body: 15f8:b72c-15f8:b7ea;15f8:b7ec-15f8:ba4a;15f8:ba4c-15f8:ba5c;15f8:ba5e-15f8:bac6;15f8:bac8-15f8:bacf
 */

int __stdcall16far FUN_15f8_b72c(byte *param_1,uint param_2,byte *param_3,undefined4 *param_4)

{
  byte *pbVar1;
  undefined4 *puVar2;
  char cVar3;
  byte *pbVar4;
  uint uVar5;
  byte extraout_AH;
  int in_DX;
  undefined2 extraout_DX;
  int extraout_DX_00;
  int extraout_DX_01;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  uint unaff_SS;
  uint *puVar11;
  undefined1 uVar12;
  undefined4 local_13a;
  undefined4 local_136;
  long local_132 [70];
  uint *local_1a;
  undefined2 local_18;
  uint *local_16;
  uint local_12;
  int local_10;
  char local_d;
  uint local_c;
  int *local_a;
  undefined4 local_6;
  
  local_c = 1;
  local_16 = (uint *)0x0;
  local_d = '\x01';
  uVar8 = local_c;
  if (*(char *)((int)(undefined4 *)DAT_1628_2592 + 0x7eb) == '\0') {
    local_136 = (int *)CONCAT22(DAT_1628_1dd0,(int *)0x4656);
    *(undefined2 *)0x4656 = 0;
    local_12 = FUN_1010_03a0();
    local_10 = in_DX;
    if (param_1 != (byte *)0x0) {
      local_13a = (undefined4 *)CONCAT22(DAT_1628_1dd0,(undefined4 *)0x4660);
      FUN_15d0_d49e((int)*(undefined4 *)0x4660,(int)((ulong)*(undefined4 *)0x4660 >> 0x10));
      uVar8 = *(uint *)((int)*local_13a + 0x5f20);
      *(undefined1 *)((int)(undefined4 *)DAT_1628_2592 + 0x7df) = 1;
      uVar10 = DAT_1628_1dd0;
      uVar9 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
      puVar6 = (undefined4 *)DAT_1628_2592;
      if (*(long *)((int)puVar6 + 0x86) != 0) {
        if (*(int *)(puVar6 + 0x201) == 1) {
          DAT_1628_2592 = (undefined4 *)*(undefined4 *)((int)puVar6 + 0x86);
          puVar2 = (undefined4 *)*(undefined4 *)((int)(undefined4 *)DAT_1628_2592 + 0x72);
          *(undefined2 *)0x465c = (undefined4 *)puVar2;
          *(undefined2 *)0x465e = (int)((ulong)puVar2 >> 0x10);
          *local_13a = *puVar2;
        }
        else if (*(long *)((int)puVar6 + 0x76) == 0) {
          uVar10 = (undefined2)((ulong)*local_13a >> 0x10);
          iVar7 = (int)*local_13a;
          puVar11 = FUN_1098_0000(1,(undefined4 *)*(undefined4 *)(iVar7 + 8));
          *(undefined2 *)(iVar7 + 8) = (uint *)puVar11;
          *(undefined2 *)(iVar7 + 10) = (int)((ulong)puVar11 >> 0x10);
        }
      }
      local_6 = 3;
      uVar10 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
      if (*(char *)((int)(undefined4 *)DAT_1628_2592 + 0x811) != '\0') {
        local_6 = 2;
      }
      if (*(int *)((undefined4 *)DAT_1628_2592 + 0x201) != 1) {
        local_6 = CONCAT22(0x20,(uint)local_6 & 0xfffe);
      }
      FUN_15d0_93d2();
      FUN_15d0_94f6();
      uVar12 = (undefined1)(unaff_SS >> 8);
      local_a = FUN_11b8_1d08(0,(long *)CONCAT13(uVar12,CONCAT12((char)unaff_SS,local_132)),param_1)
      ;
      if ((int)((ulong)local_a >> 0x10) == 0 && (int *)local_a == (int *)0x0) {
        uVar10 = FUN_11c0_0a8e(1,'\0',0x2000f,param_1,(long *)CONCAT22(unaff_SS,local_132));
        if ((char)uVar10 == '\0') {
          *local_136 = -0x2b;
        }
        if (*local_136 != 0) {
          FUN_15f8_b48c(param_1);
          uVar8 = local_c;
          goto LAB_15f8_baa9;
        }
      }
      else {
        local_6 = local_6 | 0x40000;
      }
      FUN_11b8_2706();
      uVar10 = FUN_10d0_0000(5,*(long *)((int)*DAT_1628_0bea +
                                         *(int *)((int)*(undefined4 *)*DAT_1628_2592 + 0x20) * 0x168
                                        + -0x144));
      if ((char)uVar10 != '\0') {
        local_16 = FUN_1218_0000(5,*(long *)((int)*DAT_1628_0bea +
                                             *(int *)((int)*(undefined4 *)*DAT_1628_2592 + 0x20) *
                                             0x168 + -0x144));
      }
      if ((*(char *)((undefined4 *)DAT_1628_2592 + 0x14) != '\0') &&
         (cVar3 = FUN_1498_07ae(), cVar3 != '\0')) {
        FUN_1488_07ea('\x01',(long *)0x0,0,(byte *)0x0);
      }
      puVar11 = FUN_1078_039c(8000);
      local_18 = (undefined2)((ulong)puVar11 >> 0x10);
      local_1a = (uint *)puVar11;
      uVar10 = FUN_11b0_0000((int)(int *)local_a,(int)((ulong)local_a >> 0x10),local_6,
                             (long *)CONCAT13(uVar12,CONCAT12((char)unaff_SS,local_132)),param_4);
      local_d = (char)uVar10;
      FUN_15d0_964e((long *)&local_1a,unaff_SS);
      uVar10 = extraout_DX;
      if (*(int *)((undefined4 *)DAT_1628_2592 + 0x201) != 1) {
        FUN_13b0_05ca();
      }
      if ((*local_136 != 0) || (local_d == '\0')) {
        if (*local_136 != 0) {
          pbVar4 = (byte *)FUN_1180_0cf0(local_132,unaff_SS);
          FUN_15f8_b48c((byte *)CONCAT22(uVar10,pbVar4));
        }
        cVar3 = FUN_1110_0306();
        if (cVar3 != '\0') {
          FUN_12d8_135a();
          *(undefined1 *)((int)(undefined4 *)DAT_1628_2592 + 0x7e3) = 1;
          uVar8 = local_c;
          goto LAB_15f8_baa9;
        }
        FUN_1110_02ca();
      }
      if (local_16 != (uint *)0x0) {
        FUN_1218_03a0((long *)local_16,5,
                      *(long *)((int)*DAT_1628_0bea +
                                *(int *)((int)*(undefined4 *)*DAT_1628_2592 + 0x20) * 0x168 + -0x144
                               ));
        local_16 = (uint *)0x0;
      }
      *(uint *)((int)*local_13a + 0x5f20) = uVar8;
      if (((uVar8 & 1) != 0) || ((uVar8 & 2) != 0)) {
        pbVar1 = (byte *)((int)*local_13a + 0x5f20);
        *pbVar1 = *pbVar1 | 3;
      }
    }
    if ((param_3 == (byte *)0x0) ||
       (param_2 = FUN_11e0_015c((byte *)param_3,(int)((ulong)param_3 >> 0x10)), uVar8 = param_2,
       0 < (int)param_2)) {
      FUN_15f8_b52c((int)(byte *)param_1,param_1._2_2_,param_2);
      iVar7 = extraout_DX_00;
      if (param_1 != (byte *)0x0) {
        FUN_1178_0bcc(1);
        iVar7 = extraout_DX_01;
        FUN_15d0_93f8();
      }
      uVar8 = param_2;
      if (*(int *)((undefined4 *)DAT_1628_2592 + 0x201) == 1) {
        uVar5 = FUN_1010_03a0();
        if ((iVar7 - local_10 != (uint)(uVar5 < local_12)) || (0x3c < uVar5 - local_12)) {
          FUN_1168_0bd8(0,6);
        }
      }
    }
  }
LAB_15f8_baa9:
  FUN_1068_03a2(1,(long *)&local_16,unaff_SS);
  if ((0 < (int)uVar8) && (local_d != '\0')) {
    return (int)CONCAT31((uint3)extraout_AH,1);
  }
  return (uint)extraout_AH << 8;
}


