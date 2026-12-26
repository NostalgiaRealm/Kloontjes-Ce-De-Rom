
/* ==== FUN_10b8_0faa @ 10b8:0faa ==== 
 * signature: undefined __stdcall16far FUN_10b8_0faa(undefined * param_1, undefined2 param_2, undefined4 param_3, char param_4, byte param_5)
 * body: 10b8:0faa-10b8:10d0;10b8:10d2-10b8:10fe;10b8:1100-10b8:1261
 */

void __stdcall16far
FUN_10b8_0faa(undefined *param_1,undefined2 param_2,undefined4 param_3,char param_4,byte param_5)

{
  int *piVar1;
  char *pcVar2;
  char *pcVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  uint uVar11;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  bool bVar12;
  int in_stack_0000001e;
  undefined2 in_stack_00000020;
  int iStack_1c;
  undefined4 local_12;
  int *local_e;
  undefined2 local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  local_e = (int *)(in_stack_0000001e + 0xfa8);
  local_c = in_stack_00000020;
  uVar11 = 6;
  local_a = (char *)CONCAT22(in_stack_00000020,(char *)(in_stack_0000001e + 0x1038));
  do {
    if ((int)uVar11 < 0x80) {
      uVar6 = 1;
      uVar8 = 0;
      bVar7 = (byte)uVar11 & 0x1f;
      if ((uVar11 & 0x1f) != 0) {
        do {
          bVar12 = CARRY2(uVar6,uVar6);
          uVar6 = uVar6 * 2;
          uVar8 = uVar8 * 2 + (uint)bVar12;
          bVar7 = bVar7 - 1;
        } while (bVar7 != 0);
      }
      iVar10 = (int)(uVar11 & 0xffe7) >> 3;
      if ((uVar8 & *(uint *)(&stack0x0010 + iVar10)) == 0 &&
          (uVar6 & *(uint *)(&param_5 + iVar10)) == 0) goto LAB_10b8_0fd4;
      bVar12 = true;
    }
    else {
LAB_10b8_0fd4:
      bVar12 = false;
    }
    if (bVar12) {
      pcVar9 = (char *)local_a;
      local_6 = (int *)CONCAT22((int)((ulong)local_a >> 0x10),(int *)local_6);
      if ((*local_a != '\0') && (*local_a == '\x10')) {
        puVar5 = (undefined4 *)(*(code *)param_1)();
        local_12 = *puVar5;
        if ((*(int *)(pcVar9 + 4) != (int)local_12) ||
           (*(int *)(pcVar9 + 6) != *(int *)((int)puVar5 + 2))) {
          *(undefined4 *)(pcVar9 + 4) = local_12;
          DAT_1628_26ca = 1;
        }
        if (*(int *)(pcVar9 + 6) == 0) {
          *pcVar9 = '\0';
        }
      }
    }
    piVar4 = local_e;
    local_a = (char *)CONCAT22(local_a._2_2_,(char *)local_a + 0x18);
    uVar11 = uVar11 + 1;
    if (0x7d < (int)uVar11) {
      if ((param_5 & 0x20) != 0) {
        local_6 = (int *)CONCAT22(local_c,local_e + 0x3c);
        unaff_CS = 0x1018;
        puVar5 = (undefined4 *)
                 FUN_1018_0674((undefined2 *)&local_a,(undefined4 *)CONCAT22(local_c,local_e + 0x3c)
                              );
        pcVar2 = (char *)*puVar5;
        if (((char *)pcVar2 != (char *)0xffff) || (0 < *(int *)((int)puVar5 + 2))) {
          puVar5 = (undefined4 *)(*(code *)param_1)(0x1018,&local_12,param_3,pcVar2);
          pcVar3 = (char *)*puVar5;
          local_a._0_2_ = (char *)pcVar3;
          local_a = pcVar3;
          if (((char *)local_a != (char *)pcVar2) ||
             (iStack_1c = (int)((ulong)pcVar2 >> 0x10), *(int *)((int)puVar5 + 2) != iStack_1c)) {
            DAT_1628_26ca = 1;
            local_a._2_2_ = (int)((ulong)pcVar3 >> 0x10);
            if (local_a._2_2_ == 0) {
              *(char **)local_6 = pcVar3;
              *(undefined1 *)((int *)local_6 + 2) = 0;
            }
            else {
              unaff_CS = 0x1068;
              FUN_1068_013c(pcVar3,(undefined4 *)local_6);
            }
          }
        }
      }
      if ((param_5 & 0x10) != 0) {
        piVar1 = piVar4 + 0x30;
        local_6 = (int *)CONCAT22(local_c,(int *)local_6);
        puVar5 = (undefined4 *)(*(code *)param_1)(unaff_CS,&local_12,param_3,*(undefined4 *)piVar1);
        local_a = (char *)*puVar5;
        if (((char *)*piVar1 != (char *)local_a) || (piVar4[0x31] != *(int *)((int)puVar5 + 2))) {
          *(char **)piVar1 = local_a;
          DAT_1628_26ca = 1;
        }
      }
      if ((param_5 & 8) != 0) {
        piVar1 = piVar4 + 0x24;
        local_6 = (int *)CONCAT22(local_c,(int *)local_6);
        puVar5 = (undefined4 *)(*(code *)param_1)(unaff_CS,&local_12,param_3,*(undefined4 *)piVar1);
        local_a = (char *)*puVar5;
        if (((char *)*piVar1 != (char *)local_a) || (piVar4[0x25] != *(int *)((int)puVar5 + 2))) {
          *(char **)piVar1 = local_a;
          DAT_1628_26ca = 1;
        }
      }
      if ((param_5 & 4) != 0) {
        piVar1 = piVar4 + 0x18;
        local_6 = (int *)CONCAT22(local_c,(int *)local_6);
        if (((*(byte *)((int)piVar4 + 0x31) & 0x80) == 0) ||
           ((*(byte *)((int)piVar4 + 0x33) & 0x80) == 0)) {
          puVar5 = (undefined4 *)
                   (*(code *)param_1)(unaff_CS,&local_12,param_3,*(undefined4 *)piVar1);
          local_a = (char *)*puVar5;
          if (((char *)*piVar1 != (char *)local_a) || (piVar4[0x19] != *(int *)((int)puVar5 + 2))) {
            *(char **)piVar1 = local_a;
            DAT_1628_26ca = 1;
          }
        }
      }
      if ((param_4 != '\0') && ((param_5 & 1) != 0)) {
        local_6._2_2_ = local_c;
        if (piVar4[1] != 0) {
          puVar5 = (undefined4 *)(*(code *)param_1)(unaff_CS,&local_e,param_3,*(undefined4 *)piVar4)
          ;
          if ((*piVar4 != (int)*puVar5) || (piVar4[1] != *(int *)((int)puVar5 + 2))) {
            *(undefined4 *)piVar4 = *puVar5;
            DAT_1628_26ca = 1;
          }
        }
      }
      return;
    }
  } while( true );
}


