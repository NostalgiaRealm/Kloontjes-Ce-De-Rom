
/* ==== FUN_15f8_c204 @ 15f8:c204 ==== 
 * signature: int __stdcall16far FUN_15f8_c204(char param_1, int param_2, int param_3)
 * body: 15f8:c204-15f8:c3ea;15f8:c3ec-15f8:c440
 */

int __stdcall16far FUN_15f8_c204(char param_1,int param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  ulong *puVar6;
  undefined1 extraout_AH;
  undefined1 uVar7;
  int extraout_var;
  int extraout_var_00;
  uint uVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  undefined1 uVar10;
  char cVar11;
  char cVar12;
  int *piVar13;
  undefined4 uVar14;
  int local_30 [4];
  undefined4 local_28;
  undefined4 local_24;
  char local_1f;
  undefined4 local_1e;
  undefined4 local_1a;
  int *local_16;
  undefined2 local_14;
  undefined4 local_12;
  undefined4 local_e;
  char *local_a;
  undefined2 uStack_8;
  char *local_6;
  undefined2 uStack_4;
  
  local_12 = (ulong *)0x0;
  local_1a = (ulong *)0x0;
  local_1e = (ulong *)0x0;
  local_1f = '\0';
  cVar1 = FUN_15f8_bfaa('\0',(int *)CONCAT22(unaff_SS,&param_3));
  iVar3 = extraout_var;
  if (cVar1 != '\0') {
    cVar1 = FUN_15f8_bfaa('\0',(int *)CONCAT22(unaff_SS,&param_2));
    iVar3 = extraout_var_00;
    if (cVar1 != '\0') {
      local_14 = *(undefined2 *)0x4662;
      iVar3 = *(int *)0x4660 + 0xfa8;
      pcVar4 = (char *)(iVar3 + param_2 * 0x18);
      _local_6 = (char *)CONCAT22(local_14,pcVar4);
      local_a = (char *)(iVar3 + param_3 * 0x18);
      local_24 = *(undefined4 *)(pcVar4 + 4);
      local_28 = *(undefined4 *)(local_a + 4);
      piVar5 = (int *)(iVar3 + param_3 * 8 + 0xba0);
      local_e = (int *)CONCAT22(local_14,(int *)(iVar3 + param_2 * 8 + 0xba0));
      uStack_8 = local_14;
      cVar1 = FUN_14a8_0082(pcVar4,local_14);
      if (cVar1 == '\x01') {
        uVar9 = (undefined2)((ulong)_local_6 >> 0x10);
        if ((((char *)_local_6)[1] & 0x3fU) == 8) {
          cVar12 = '\0';
          cVar1 = ((char *)_local_6)[1];
          cVar11 = cVar1 >> 7;
          piVar13 = local_e;
          uVar14 = local_24;
          bVar2 = FUN_1050_1830(7,CONCAT13(cVar11,CONCAT12(cVar11,(int)cVar1)));
          local_1a = FUN_1110_0980('\0',bVar2,cVar12,piVar13,uVar14);
          uVar8 = (uint)((ulong)local_1a >> 0x10) | (uint)(ulong *)local_1a;
          if (uVar8 != 0) {
            puVar6 = (ulong *)FUN_1060_0590();
            local_1e = (ulong *)CONCAT22(uVar8,puVar6);
            cVar1 = FUN_14a8_0082(local_a,uStack_8);
            if (cVar1 == '\x01') {
              if ((local_a[1] & 0x3fU) == 8) {
                if (((int)local_24 == (int)local_28) && (local_24._2_2_ == local_28._2_2_)) {
                  cVar1 = '\x01';
                }
                else {
                  cVar1 = '\0';
                }
                piVar13 = (int *)CONCAT22(local_14,piVar5);
                cVar11 = local_a[1] >> 7;
                uVar14 = local_28;
                bVar2 = FUN_1050_1830(7,CONCAT13(cVar11,CONCAT12(cVar11,(int)local_a[1])));
                local_12 = FUN_1110_0980('\0',bVar2,cVar1,piVar13,uVar14);
                uVar8 = 0;
                if ((int)((ulong)local_12 >> 0x10) != 0 || (ulong *)local_12 != (ulong *)0x0)
                goto LAB_15f8_c382;
              }
            }
            puVar6 = (ulong *)FUN_1060_0590();
            local_12 = (ulong *)CONCAT22(uVar8,puVar6);
            FUN_1138_0600((undefined4 *)piVar5,local_14,(ulong *)CONCAT22(uVar8,puVar6));
            local_1f = '\x01';
          }
        }
      }
LAB_15f8_c382:
      local_16 = piVar5;
      if (param_1 == '\0') {
        if (local_1a == (ulong *)0x0) {
          uVar9 = FUN_15d0_a2e0(local_e,(undefined4 *)piVar5,local_14);
          uVar10 = (undefined1)uVar9;
        }
        else {
          FUN_1270_02a8(local_1e,local_1a,local_12);
          uVar9 = FUN_1128_0098(local_1e);
          uVar10 = (undefined1)uVar9;
        }
      }
      else if (local_1a == (ulong *)0x0) {
        uVar9 = FUN_1010_09b2(local_30,unaff_SS,(int *)local_e,(int)((ulong)local_e >> 0x10),piVar5,
                              local_14);
        uVar10 = (undefined1)uVar9;
      }
      else {
        FUN_1010_094a(local_1e,local_1a,local_12);
        uVar9 = FUN_1128_0098(local_1e);
        uVar10 = (char)uVar9 == '\0';
      }
      uVar7 = 0;
      uStack_4._1_1_ = uVar10;
      if (local_1a._2_2_ != 0 || (ulong *)local_1a != (ulong *)0x0) {
        FUN_1110_0bf8(local_1a,local_24);
        if (local_1f == '\0') {
          FUN_1110_0bf8(local_12,local_28);
        }
        else {
          FUN_1060_081e(local_12);
        }
        FUN_1060_081e(local_1e);
        uVar7 = extraout_AH;
      }
      return CONCAT11(uVar7,uStack_4._1_1_);
    }
  }
  return iVar3 << 8;
}


