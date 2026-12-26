
/* ==== FUN_15c0_e9b2 @ 15c0:e9b2 ==== 
 * signature: uint __stdcall16far FUN_15c0_e9b2(char * param_1, char param_2, int param_3, int param_4)
 * body: 15c0:e9b2-15c0:eac2;15c0:eac4-15c0:eada;15c0:eadc-15c0:eb12
 */

uint __stdcall16far FUN_15c0_e9b2(char *param_1,char param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  undefined2 unaff_SS;
  undefined4 local_16;
  long local_12;
  uint local_e;
  undefined4 local_c;
  uint *local_8;
  int local_6;
  char local_3;
  
  puVar7 = (uint *)0x0;
  local_6 = 0;
  local_3 = '\x01';
  local_e = 0;
  local_c = (undefined4 *)FUN_15d0_f42c((undefined2 *)CONCAT22(unaff_SS,&local_12));
  uVar2 = DAT_1628_1c16;
  iVar5 = (int)((ulong)local_c >> 0x10);
  local_16 = (int *)CONCAT22(DAT_1628_1c16,(int *)0x4660);
  piVar1 = (int *)*(undefined4 *)((int)*(undefined4 *)0x4660 + 8);
  uVar4 = FUN_1610_bd10((int *)piVar1,(int)((ulong)piVar1 >> 0x10));
  if ((char)uVar4 != '\0') goto LAB_15c0_eae1;
  puVar7 = FUN_1608_5eaa();
  local_6 = iVar5;
  if (iVar5 != 0 || puVar7 != (uint *)0x0) {
    if (local_c._2_2_ != 0 || (undefined4 *)local_c != (undefined4 *)0x0) {
      if (param_3 != 0) {
        if ((param_4 != param_3) || (*(int *)((int)*(undefined4 *)local_16 + 0x5f1a) != param_4)) {
          FUN_1198_006c(*(undefined4 *)((int)*(undefined4 *)local_16 + 8),local_c);
          puVar3 = (undefined4 *)local_c;
          local_8 = puVar7;
          do {
            do {
              uVar6 = FUN_1030_0044((int)puVar3,(int)((ulong)local_c >> 0x10));
              if ((char)uVar6 != '\0') goto LAB_15c0_eac4;
              FUN_1078_0714((undefined4 *)CONCAT22((int)((ulong)local_c >> 0x10),puVar3));
              if (param_3 < *(int *)((int)puVar3 + 0x5f1a)) goto LAB_15c0_eac4;
            } while (*(int *)((int)puVar3 + 0x5f1a) < param_4);
            iVar5 = FUN_15c0_e704((undefined4 *)CONCAT22(local_c._2_2_,puVar3 + 3000),
                                  (int)(puVar3 + 6),local_c._2_2_,(int *)0x0,
                                  (int *)CONCAT22(local_6,puVar7));
            local_3 = (char)iVar5;
          } while (local_3 != '\0');
          goto LAB_15c0_eae1;
        }
        iVar5 = FUN_15c0_e704((undefined4 *)
                              CONCAT22(*(undefined2 *)0x4662,(undefined4 *)(*local_16 + 12000)),
                              *local_16 + 0x18,*(undefined2 *)0x4662,(int *)0x0,
                              (int *)CONCAT22(iVar5,puVar7));
        local_3 = (char)iVar5;
        if (local_3 == '\0') goto LAB_15c0_eae1;
      }
LAB_15c0_eac4:
      local_e = FUN_15c0_e826((char *)CONCAT22(unaff_SS,&local_3),param_2,(undefined4 *)puVar7,
                              local_6);
      goto LAB_15c0_eae1;
    }
  }
  local_e = 0xff94;
LAB_15c0_eae1:
  if (local_6 != 0 || puVar7 != (uint *)0x0) {
    FUN_11d8_0c5e((long *)puVar7,local_6);
  }
  if (local_c != (undefined4 *)0x0) {
    FUN_15d0_f44c(local_12);
  }
  *param_1 = local_3;
  return local_e;
}


