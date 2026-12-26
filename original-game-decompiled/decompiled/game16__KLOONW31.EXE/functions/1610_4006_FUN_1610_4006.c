
/* ==== FUN_1610_4006 @ 1610:4006 ==== 
 * signature: undefined __stdcall16far FUN_1610_4006(undefined4 param_1)
 * body: 1610:4006-1610:4132
 */

void __stdcall16far FUN_1610_4006(undefined4 param_1)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 uStack_14;
  undefined2 local_12;
  undefined4 local_10;
  uint local_c [3];
  undefined4 local_6;
  
  uVar2 = (undefined1)((ulong)param_1 >> 0x10);
  uVar10 = (undefined1)((ulong)param_1 >> 0x18);
  puVar8 = (undefined4 *)FUN_1190_0480((char *)CONCAT13(uVar10,CONCAT12(uVar2,(int)param_1 + 0x36)))
  ;
  local_6 = FUN_10c8_05e8((undefined2 *)
                          CONCAT13((char)((uint)unaff_SS >> 8),CONCAT12((char)unaff_SS,&local_10)),
                          (undefined4 *)puVar8,(int)((ulong)puVar8 >> 0x10));
  puVar8 = (undefined4 *)FUN_1190_0480((char *)CONCAT13(uVar10,CONCAT12(uVar2,(int)param_1 + 0x36)))
  ;
  FUN_10c8_0634((uint *)CONCAT22(unaff_SS,local_c),(int *)(local_c + 1),unaff_SS,
                (undefined4 *)puVar8,(int)((ulong)puVar8 >> 0x10));
  if (local_c[0] == 0) {
    local_c[1] = 0;
  }
  local_c[2] = DAT_1628_0f82;
  DAT_1628_0f70 = 0;
  cVar1 = FUN_1610_420a(0,0,*(ulong *)((int)param_1 + 0x2e));
  if (cVar1 == '\0') {
    uVar3 = FUN_1010_04a8((uint *)CONCAT13(uVar10,CONCAT12(uVar2,(int)param_1 + 0xe)));
    if ((char)uVar3 == '\0') {
      puVar4 = (undefined4 *)((int)param_1 + 0xe);
      goto LAB_1610_409b;
    }
  }
  puVar4 = (undefined4 *)((int)param_1 + 2);
LAB_1610_409b:
  local_18 = (undefined2)*puVar4;
  local_16 = (undefined2)((ulong)*puVar4 >> 0x10);
  uStack_14 = (undefined2)puVar4[1];
  local_12 = (undefined2)((ulong)puVar4[1] >> 0x10);
  uVar7 = param_1._2_2_;
  iVar5 = FUN_1610_437e(*(ulong *)((int)param_1 + 0x2e));
  uVar13 = (undefined1)iVar5;
  uVar2 = 0xfa;
  uVar10 = 0;
  uVar11 = 0;
  uVar12 = 0;
  uVar6 = FUN_1610_4334(0,0,*(ulong *)((int)param_1 + 0x2e));
  uVar10 = (undefined1)
           (CONCAT22(uVar7,uVar6) / CONCAT13(uVar12,CONCAT12(uVar11,CONCAT11(uVar10,uVar2))));
  uVar2 = FUN_1610_43c4(*(ulong *)((int)param_1 + 0x2e));
  uVar9 = local_6;
  uVar7 = FUN_10c8_0294((int)*(undefined4 *)((int)param_1 + 0x16),
                        (int)((ulong)*(undefined4 *)((int)param_1 + 0x16) >> 0x10));
  FUN_11a0_0086(*(int *)((int)param_1 + 6) - *(int *)((int)param_1 + 2),
                *(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4),(int)local_c._2_4_,
                SUB42(local_c._2_4_,2),uVar7,uVar9,local_10,local_12,local_16,uStack_14,local_18,
                uVar2,uVar10,uVar13);
  return;
}


