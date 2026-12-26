
/* ==== FUN_15c0_01aa @ 15c0:01aa ==== 
 * signature: undefined __stdcall16far FUN_15c0_01aa(int param_1, ulong * param_2, undefined4 * param_3)
 * body: 15c0:01aa-15c0:027a;15c0:027c-15c0:029c;15c0:029e-15c0:036a;15c0:036c-15c0:04de
 */

void __stdcall16far FUN_15c0_01aa(int param_1,ulong *param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  char cVar2;
  bool bVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  long *plVar7;
  ulong *puVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined2 uVar11;
  undefined2 unaff_SS;
  long *plVar12;
  undefined4 *puVar13;
  undefined4 local_4c;
  undefined4 local_48;
  ulong local_42;
  undefined4 uStack_3e;
  ulong local_3a;
  undefined4 uStack_36;
  ulong local_32;
  undefined4 uStack_2e;
  uint local_2a [4];
  undefined4 local_22;
  undefined4 local_1e;
  undefined4 local_1a;
  undefined4 *local_16;
  undefined2 uStack_14;
  undefined2 local_12;
  undefined4 local_10;
  undefined4 local_c;
  char local_8;
  char local_7;
  int local_6;
  undefined2 uStack_4;
  
  uStack_4 = (undefined2)((ulong)*param_3 >> 0x10);
  local_6 = (int)*param_3;
  plVar12 = (long *)FUN_15d0_96c6((int)*(undefined4 *)(local_6 + 4),
                                  (int)((ulong)*(undefined4 *)(local_6 + 4) >> 0x10));
  local_c._2_2_ = (undefined2)((ulong)plVar12 >> 0x10);
  local_c._0_2_ = (long *)plVar12;
  puVar4 = FUN_1010_0000((undefined4 *)&uStack_14,*(int *)(local_6 + 6) + 1,
                         *(undefined2 *)(local_6 + 4));
  local_1e = *puVar4;
  local_10 = local_1e;
  cVar2 = FUN_15c0_00dc('\x01',local_1e);
  puVar4 = (undefined4 *)param_3;
  uVar11 = (undefined2)((ulong)param_3 >> 0x10);
  if (cVar2 != '\0') {
    puVar5 = FUN_1010_0000((undefined4 *)&uStack_14,*(int *)(local_6 + 6) + 1,
                           *(undefined2 *)(local_6 + 4));
    local_1e = *puVar5;
    local_10 = local_1e;
    uVar6 = FUN_10c0_0000(local_1e);
    if ((char)uVar6 != '\0') {
      local_10 = puVar4[3];
      puVar5 = FUN_1010_0000(&local_22,*(int *)(local_6 + 6) + 1,*(undefined2 *)(local_6 + 4));
      local_1e = *puVar5;
      local_1a = local_1e;
      puVar13 = (undefined4 *)FUN_15d0_96c6((int)local_1e,(int)((ulong)local_1e >> 0x10));
      uStack_14 = (undefined2)((ulong)puVar13 >> 0x10);
      local_16 = (undefined4 *)puVar13;
      uVar6 = (undefined2)((ulong)local_10 >> 0x10);
      iVar9 = (int)local_10;
      local_7 = *(int *)(iVar9 + 0x1c) < 0;
      if ((bool)local_7) {
        **(undefined4 **)*(undefined4 *)(iVar9 + 0x18) =
             *(undefined4 *)*(undefined4 *)(iVar9 + 0x14);
      }
      else {
        FUN_1608_4a10((long *)local_c,local_c._2_2_);
      }
      FUN_1608_4a10(local_16,uStack_14);
      FUN_15c0_0000((uint *)CONCAT22(unaff_SS,local_2a),'\0',*(undefined4 *)(local_6 + 4));
      local_32 = *(ulong *)((int)(long *)local_c + 10);
      uStack_2e = *(undefined4 *)((int)(long *)local_c + 0xe);
      FUN_15c0_0000((uint *)CONCAT22(unaff_SS,&local_3a),'\x01',*(undefined4 *)(local_6 + 4));
      bVar3 = FUN_1048_07ce((int *)&local_3a,unaff_SS,(int *)CONCAT22(unaff_SS,&local_32));
      if ((bVar3) &&
         (bVar3 = FUN_1048_07ce((int *)local_2a,unaff_SS,(int *)CONCAT22(unaff_SS,&local_32)), bVar3
         )) {
        local_8 = '\x01';
      }
      else {
        local_8 = '\0';
      }
      uVar6 = uStack_14;
      local_12 = 0;
      puVar5 = &local_48;
      puVar10 = local_16;
      for (iVar9 = 3; puVar10 = puVar10 + 1, iVar9 != 0; iVar9 = iVar9 + -1) {
        puVar13 = puVar5;
        puVar5 = puVar5 + 1;
        *puVar13 = *puVar10;
      }
      *(undefined2 *)puVar5 = *(undefined2 *)puVar10;
      local_42 = local_3a;
      uStack_3e = uStack_36;
      if (param_1 == 1) {
        if (local_7 == '\0') {
          plVar7 = (long *)local_c + 1;
          uVar6 = local_c._2_2_;
        }
        else {
          puVar1 = (undefined2 *)*(undefined4 *)((int)local_10 + 0x18);
          plVar7 = (long *)*puVar1;
          uVar6 = ((undefined2 *)puVar1)[1];
        }
        local_1a = CONCAT22(uVar6,(undefined2)local_1a);
        bVar3 = FUN_1050_1830(7,(long)(int)*(char *)(local_6 + 1));
        puVar5 = local_16;
        if (((bVar3) || (local_8 == '\0')) || (*(char *)0x781c == '\0')) {
          FUN_10b0_0a70((int *)puVar4[2],local_2a,unaff_SS,(uint *)&local_3a,unaff_SS);
          FUN_10b0_0a70((int *)puVar4[2],local_2a,unaff_SS,(uint *)&local_32,unaff_SS);
          uVar11 = local_c._2_2_;
          puVar8 = (ulong *)((int)(long *)local_c + 10);
          local_4c = (long *)CONCAT22(local_1a._2_2_,plVar7);
          FUN_1128_094e((ulong *)0x0,0,2,(ulong *)CONCAT22(unaff_SS,&local_32),
                        (ulong *)CONCAT22(local_c._2_2_,puVar8),param_2,
                        (long *)CONCAT22(local_1a._2_2_,plVar7));
          FUN_1128_094e((ulong *)0x0,0,3,(ulong *)CONCAT22(unaff_SS,&local_3a),
                        (ulong *)CONCAT22(uStack_14,(ulong *)((int)puVar5 + 10)),param_2,
                        (long *)CONCAT22(uStack_14,puVar5 + 1));
          FUN_1128_094e((ulong *)0x0,0,2,(ulong *)CONCAT22(unaff_SS,&local_32),
                        (ulong *)CONCAT22(uVar11,puVar8),param_2,local_4c);
        }
        else {
          FUN_1208_0dd4((ulong *)puVar4[2],
                        (ulong *)CONCAT22(uStack_14,(ulong *)((int)local_16 + 10)),
                        (ulong *)CONCAT22(unaff_SS,&local_32),param_2,
                        (long *)CONCAT13((char)((uint)uStack_14 >> 8),
                                         CONCAT12((char)uStack_14,local_16 + 1)),
                        (long *)CONCAT22((int)((ulong)local_1a >> 0x10),plVar7));
        }
      }
      puVar4 = FUN_1010_0000(&local_10,*(int *)(local_6 + 6) + 1,*(undefined2 *)(local_6 + 4));
      local_1e = *puVar4;
      local_c = local_1e;
      FUN_15d0_9732('\0',(int)local_1e,(int)((ulong)local_1e >> 0x10));
      if (local_7 != '\0') {
        return;
      }
      FUN_15d0_9732('\0',(int)*(undefined4 *)(local_6 + 4),
                    (int)((ulong)*(undefined4 *)(local_6 + 4) >> 0x10));
      return;
    }
  }
  FUN_15c0_016a(0,(long *)local_c,local_c._2_2_,param_2,(ulong *)puVar4[2]);
  return;
}


