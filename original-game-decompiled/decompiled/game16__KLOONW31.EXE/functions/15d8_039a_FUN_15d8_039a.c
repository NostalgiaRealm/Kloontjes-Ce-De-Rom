
/* ==== FUN_15d8_039a @ 15d8:039a ==== 
 * signature: undefined __stdcall16far FUN_15d8_039a(ulong param_1, undefined4 param_2)
 * body: 15d8:039a-15d8:0536;15d8:0538-15d8:0586;15d8:0588-15d8:0674;15d8:0676-15d8:067a;15d8:067c-15d8:06c0
 */

void __stdcall16far FUN_15d8_039a(ulong param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  sqword sVar4;
  int iVar5;
  undefined2 uVar6;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  char *unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar13;
  undefined4 local_3c;
  long local_38;
  undefined4 local_2a;
  long local_1e;
  uint local_1a;
  uint local_18;
  uint local_16;
  uint local_14;
  undefined4 local_12;
  undefined4 local_e;
  undefined2 local_8;
  undefined4 local_6;
  
  local_1e = 0;
  if (((*(int *)((int)param_2 + 4) != 0) && (*(int *)((int)param_2 + 0x2e) == 0)) &&
     (local_1a = 0, *(int *)((int)(undefined4 *)DAT_1628_25c2 + 0x9be) != 0)) {
    local_12 = (undefined4 *)CONCAT22(param_2._2_2_,(undefined4 *)((int)param_2 + 0x98));
    while( true ) {
      local_6 = (undefined4 *)((undefined4 *)local_12)[-0x15];
      iVar5 = (*DAT_1628_25ea)(unaff_CS,local_6,*DAT_1628_25c2);
      if (iVar5 != 1) break;
LAB_15d8_065a:
      local_12 = (undefined4 *)CONCAT22(local_12._2_2_,(undefined4 *)local_12 + 1);
      local_1a = local_1a + 1;
      if (*(uint *)((int)(undefined4 *)DAT_1628_25c2 + 0x9be) <= local_1a) {
        return;
      }
    }
    uVar8 = *(ulong *)((int)param_2 + 0x3c);
    uVar9 = *(uint *)((int)param_2 + 0x3e);
    if (param_1 < uVar8) {
      uVar8 = param_1 & 0xffff;
      uVar9 = param_1._2_2_;
    }
    local_e = CONCAT22(uVar9,(uint)uVar8);
    uVar9 = uVar9 | (uint)uVar8;
    if (uVar9 != 0) {
      if ((*(long *)((int)param_2 + 0xf8) == 0) || (*(long *)((int)param_2 + 0xf8) == 0x6f6f6e)) {
        puVar3 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)param_2 + 0x30) + 0x14);
        uVar7 = (*(code *)*puVar3)();
        uVar10 = uVar9 | uVar7;
        local_14 = uVar9;
        if (uVar10 == 0) {
          uVar9 = 1;
        }
        else {
          uVar9 = 0;
        }
LAB_15d8_056e:
        if ((uVar7 == 0x54) && (local_14 == 0x8004)) {
          if (local_1e != 0) {
            uVar9 = 1;
            goto LAB_15d8_0594;
          }
          if (*(int *)((int)param_2 + 0x2c) == 0) goto LAB_15d8_0594;
        }
        else {
LAB_15d8_0594:
          if (uVar9 == 0) goto LAB_15d8_0682;
          *(long *)((int)param_2 + 0x3c) = *(long *)((int)param_2 + 0x3c) - local_1e;
          if (*(long *)((int)param_2 + 0x6c) != 0) {
            local_6 = (undefined4 *)
                      FUN_1010_03d6((int *)0x0,0,(undefined2 *)*(undefined4 *)((int)param_2 + 0x6c))
            ;
            uVar6 = (undefined2)((ulong)local_6 >> 0x10);
            puVar11 = (undefined4 *)local_6;
            puVar12 = &local_3c;
            for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
              puVar2 = puVar12;
              puVar12 = puVar12 + 1;
              puVar1 = puVar11;
              puVar11 = puVar11 + 1;
              *puVar2 = *puVar1;
            }
            *(undefined2 *)puVar12 = *(undefined2 *)puVar11;
            unaff_CS = (char *)s_iTime_1628_100d + 3;
            FUN_1010_0404();
            local_3c = *local_12;
            local_38 = local_1e;
            local_2a = 0;
            uVar13 = FUN_15d8_00f8();
            uVar10 = (uint)((ulong)uVar13 >> 0x10);
            uVar6 = (undefined2)((ulong)local_12 >> 0x10);
            *(int *)((undefined4 *)local_12 + -0x15) = (int)uVar13;
            *(uint *)((int)(undefined4 *)local_12 + -0x52) = uVar10;
          }
          if ((*(long *)((int)param_2 + 0x3c) != 0) || (*(int *)((int)param_2 + 0x2c) == 0))
          goto LAB_15d8_065a;
        }
        puVar3 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)param_2 + 0x30) + 0x24);
        iVar5 = (*(code *)*puVar3)(unaff_CS,*(undefined4 *)((int)param_2 + 0x30),
                                   *(undefined4 *)((int)param_2 + 0x34));
        if (uVar10 == 0 && iVar5 == 0) {
          *(undefined4 *)((int)param_2 + 0x3c) = *(undefined4 *)((int)param_2 + 0x38);
          goto LAB_15d8_065a;
        }
      }
      else if (*(long *)((int)param_2 + 0x6c) != 0) {
        uVar13 = FUN_1010_03d6((int *)0x0,0,(undefined2 *)*(undefined4 *)((int)param_2 + 0x6c));
        local_8 = (undefined2)((ulong)uVar13 >> 0x10);
        iVar5 = (int)uVar13;
        uVar6 = param_2._2_2_;
        iVar5 = FUN_1608_b7f6(CONCAT22((int)*(undefined4 *)(iVar5 + 0xe),
                                       *(undefined2 *)(iVar5 + 0xc)),
                              CONCAT22(*(undefined2 *)(iVar5 + 10),
                                       (int)((ulong)*(undefined4 *)(iVar5 + 0xe) >> 0x10)),local_e,
                              (int *)CONCAT22(param_2._2_2_,(int *)((int)param_2 + 0xf8)));
        local_6 = (undefined4 *)CONCAT22(uVar6,iVar5);
        sVar4 = (ZEXT48(local_6) / (qword)*(uint *)((int)param_2 + 0xfc)) *
                (qword)*(uint *)((int)param_2 + 0xfc);
        local_6 = (undefined4 *)sVar4;
        puVar3 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)param_2 + 0x30) + 0x14);
        uVar9 = (uint)((qword)sVar4 >> 0x20);
        local_16 = (*(code *)*puVar3)();
        local_14 = uVar9;
        uVar10 = local_14 | local_16;
        local_18 = (uint)(uVar10 == 0);
        uVar6 = FUN_1608_b876();
        local_e = CONCAT22(uVar10,uVar6);
        unaff_CS = (char *)s_iTime_1628_100d + 3;
        FUN_1010_0404();
        uVar7 = local_16;
        uVar9 = local_18;
        if (local_e != 0) goto LAB_15d8_056e;
      }
    }
LAB_15d8_0682:
    *(undefined2 *)((int)param_2 + 0x2e) = 1;
    *(undefined2 *)((int)param_2 + 0x2c) = 0;
    if (*(long *)((int)param_2 + 0x30) != 0) {
      puVar3 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)param_2 + 0x30) + 8);
      (*(code *)*puVar3)();
      *(undefined4 *)((int)param_2 + 0x30) = 0;
    }
  }
  return;
}


