
/* ==== FUN_1300_05d0 @ 1300:05d0 ==== 
 * signature: undefined2 __stdcall16far FUN_1300_05d0(int * param_1, undefined * param_2, long param_3)
 * body: 1300:05d0-1300:078c;1300:078e-1300:07e4;1300:07e6-1300:085b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far FUN_1300_05d0(int *param_1,undefined *param_2,long param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  undefined2 *puVar9;
  undefined2 unaff_SS;
  code *pcVar10;
  int local_34;
  char cStack_32;
  undefined1 uStack_31;
  undefined2 uStack_30;
  int local_2a;
  int local_28;
  byte local_25;
  undefined4 local_24 [4];
  int local_14;
  int local_12;
  undefined4 local_10;
  int local_c;
  undefined4 local_a;
  uint local_6;
  char local_3;
  
  *param_1 = 0;
  if (param_2 == (undefined *)0x0) {
    pcVar10 = FUN_1300_0064;
  }
  else {
    pcVar4 = (code *)(undefined *)param_2;
    if ((param_2 == (undefined *)0x0) || ((DAT_1628_0061 & 2) != 0)) goto LAB_1300_060f;
    pcVar10 = (code *)(*DAT_1628_2a68)();
  }
  param_2 = (undefined *)CONCAT22((int)((ulong)pcVar10 >> 0x10),(undefined *)param_2);
  pcVar4 = (code *)pcVar10;
LAB_1300_060f:
  local_c = FUN_1310_05ce(0);
  iVar3 = (int)param_3;
  if (DAT_1628_0276 == 0) {
    FUN_1260_01de(0,0,(int)param_3,(int)param_3._2_2_);
  }
  DAT_1628_027c = *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar3 + 0x82) + 0x10);
  local_a = _DAT_1628_027e;
  _DAT_1628_027e = CONCAT22(param_3._2_2_,iVar3);
  FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_10));
  FUN_1608_6fbe(iVar3,param_3._2_2_);
  FUN_1300_054a(param_1,(code *)CONCAT22(param_2._2_2_,pcVar4),iVar3,param_3._2_2_);
  param_2 = (undefined *)CONCAT22(param_2._2_2_,pcVar4);
LAB_1300_067a:
  do {
    puVar9 = (undefined2 *)&DAT_1628_12a0;
    FUN_12a0_0848(&local_34,CONCAT22(0xffff,unaff_SS));
    if (param_2._2_2_ != 0 || (undefined *)param_2 != (undefined *)0x0) {
      if (local_34 != 0) {
        uVar8 = (undefined2)((ulong)param_3 >> 0x10);
        iVar3 = (int)param_3;
        if (*(int *)(iVar3 + 0xa2) != 0 || *(int *)(iVar3 + 0xa0) != 0) {
          puVar9 = (undefined2 *)0x1378;
          FUN_1378_009c(1,(ulong *)(ulong *)*(undefined4 *)(iVar3 + 0xa0),
                        (int)((ulong)*(undefined4 *)(iVar3 + 0xa0) >> 0x10));
        }
      }
      uVar5 = 0xffff;
      if (((undefined2 *)(undefined *)param_2 != (undefined2 *)&DAT_1628_0064) ||
         (param_2._2_2_ != 0x1300)) {
        if ((local_34 == 1) && ((local_28 == -1 && (local_2a == -6)))) {
          local_34 = 3;
          cStack_32 = '\x1b';
          uStack_31 = 0;
          uStack_30 = 0;
        }
        if (((local_34 == 3) && (local_3 = cStack_32, (local_25 & 1) == 0)) &&
           ((cStack_32 == '\r' || ((cStack_32 == '\x03' || (cStack_32 == '\x1b')))))) {
          iVar3 = FUN_1300_15e0((int)param_3,(int)((ulong)param_3 >> 0x10),0);
          uVar5 = (-(uint)(iVar3 == 0) & 0xfffe) + 1;
          if ((uVar5 == 0xffff) && (*(int *)((int)param_3 + 0xa6) != 0)) {
            uVar8 = FUN_1300_0064(param_1,&local_34,unaff_SS,param_3);
            uVar5 = (-(uint)((char)uVar8 == '\0') & 0xfffe) + 1;
          }
        }
      }
      local_6 = uVar5;
      if (uVar5 == 0xffff) {
        puVar7 = local_24;
        piVar6 = &local_34;
        for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
          puVar2 = puVar7;
          puVar7 = puVar7 + 1;
          piVar1 = piVar6;
          piVar6 = piVar6 + 2;
          *puVar2 = *(undefined4 *)piVar1;
        }
        DAT_1628_0282 = DAT_1628_0282 + 1;
        local_6 = (*(code *)(undefined *)param_2)(puVar9,param_1,local_24);
        local_6 = local_6 & 0xff;
        DAT_1628_0282 = DAT_1628_0282 + -1;
      }
      if (local_6 != 0) goto LAB_1300_07fe;
    }
    if (local_34 == 1) {
      local_14 = local_28;
      local_12 = local_2a;
      iVar3 = WINDOWFROMPOINT(puVar9,local_28);
      iVar3 = FUN_1300_15e0((int)param_3,(int)((ulong)param_3 >> 0x10),iVar3);
      if (iVar3 != 0) goto LAB_1300_067a;
    }
    else {
      if (local_34 == 2) goto LAB_1300_067a;
      if (local_34 == 6) {
        if (CONCAT22(uStack_30,CONCAT11(uStack_31,cStack_32)) == param_3) {
          FUN_1278_0b78((int)param_3,param_3._2_2_);
          FUN_1260_075c((int *)*(undefined4 *)((int)param_3 + 0x18),param_3);
          FUN_1278_15c6((int)param_3,(int)((ulong)param_3 >> 0x10));
        }
        goto LAB_1300_067a;
      }
    }
    iVar3 = FUN_1300_041c(param_1,param_3,&local_34,unaff_SS);
    if (iVar3 != 0) {
LAB_1300_07fe:
      _DAT_1628_027e = local_a;
      FUN_1608_6fbe((int)local_10,(uint *)((ulong)local_10 >> 0x10));
      DAT_1628_027c = 0;
      FUN_1260_01de(0,1,(int)param_3,(int)((ulong)param_3 >> 0x10));
      FUN_1310_05ce(local_c);
      if (param_2 != (undefined *)0x0) {
        if (((((undefined2 *)(undefined *)param_2 != (undefined2 *)&DAT_1628_0064) ||
             (param_2._2_2_ != 0x1300)) && (param_2 != (undefined *)0x0)) &&
           ((DAT_1628_0061 & 2) == 0)) {
          (*DAT_1628_2a64)(0x1310,(undefined *)param_2,param_2._2_2_);
        }
      }
      return 1;
    }
  } while( true );
}


