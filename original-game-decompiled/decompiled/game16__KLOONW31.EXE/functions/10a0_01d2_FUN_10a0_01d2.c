
/* ==== FUN_10a0_01d2 @ 10a0:01d2 ==== 
 * signature: undefined __stdcall16far FUN_10a0_01d2(undefined1 * param_1, int param_2, undefined4 * param_3)
 * body: 10a0:01d2-10a0:028a;10a0:028c-10a0:02a0;10a0:02a2-10a0:0396;10a0:0398-10a0:03e4
 */

/* WARNING: Variable defined which should be unmapped: param_1 */

void __stdcall16far FUN_10a0_01d2(undefined1 *param_1,int param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined2 uVar7;
  int unaff_SS;
  undefined1 local_38 [18];
  undefined1 local_26 [6];
  undefined2 local_20;
  undefined1 local_1e;
  undefined2 local_1c;
  undefined4 local_1a;
  undefined2 local_16;
  int local_14;
  int local_12;
  int local_e;
  undefined4 local_c;
  undefined4 *local_6;
  
  if (param_1 == (undefined1 *)0x0) {
    if (*(int *)((int)*param_3 + 0x50) == -1) {
      local_6 = (undefined4 *)FUN_1090_053a((undefined4 *)param_3,(int)((ulong)param_3 >> 0x10));
      if ((int)((ulong)local_6 >> 0x10) != 0 || (undefined4 *)local_6 != (undefined4 *)0x0) {
        param_1 = (undefined1 *)CONCAT22(unaff_SS,local_38);
        uVar2 = *(undefined4 *)*(undefined4 *)((int)*local_6 + 0x10);
        uVar2 = *(undefined4 *)*(undefined4 *)((int)uVar2 + 4);
        FUN_10a0_04d2((int)uVar2 + 2,(int)((ulong)uVar2 >> 0x10),(int)local_38,unaff_SS);
      }
    }
    else {
      local_20 = *(undefined2 *)((int)*param_3 + 0x4a);
      local_1c = *(undefined2 *)((int)*param_3 + 0x50);
      local_1e = *(undefined1 *)((int)*param_3 + 0x4c);
      local_6 = (undefined4 *)*(long *)((int)*param_3 + 0x52);
      if (local_6 == (undefined4 *)0x0) {
        local_1a = 0;
        local_16 = 0;
      }
      else {
        uVar7 = (undefined2)((ulong)local_6 >> 0x10);
        puVar4 = (undefined4 *)local_6;
        if (*(int *)((int)puVar4 + 6) < 0) {
          local_1a = puVar4[9];
          local_16 = *(undefined2 *)(puVar4 + 10);
        }
        else {
          FUN_1360_0caa((undefined4 *)CONCAT22(unaff_SS,&local_c),
                        (undefined4 *)CONCAT22(unaff_SS,&local_1a),puVar4[0x14]);
        }
      }
      param_1 = (undefined1 *)CONCAT22(unaff_SS,local_26);
    }
  }
  if (param_2 == 0) {
    DAT_1628_1080 = DAT_1628_1080 + -1;
    if (DAT_1628_1080 == 0) {
      FUN_1098_0310(*(int *)0xe9d6);
      FUN_1098_072a(*(int *)0xe9da);
      FUN_1098_06fa((uint)*(byte *)0xe9d8);
      FUN_1040_0830((uint *)&DAT_1620_e9dc);
      FUN_1608_6fbe((int)DAT_1628_2840,(uint *)((ulong)DAT_1628_2840 >> 0x10));
    }
  }
  else {
    if (DAT_1628_1080 == 0) {
      FUN_1010_04d6(&DAT_1628_2840);
      uVar2 = *(undefined4 *)((int)*param_3 + 0x52);
      FUN_1608_6fbe((int)uVar2,(uint *)((ulong)uVar2 >> 0x10));
      iVar5 = (int)DAT_1628_2b18;
      *(undefined2 *)0xe9d6 = *(undefined2 *)(iVar5 + 0x44);
      *(undefined2 *)0xe9da = *(undefined2 *)(iVar5 + 0x4a);
      uVar3 = DAT_1628_1f7a;
      *(undefined1 *)0xe9d8 = *(undefined1 *)(iVar5 + 0x46);
      uVar7 = DAT_1628_0f7e._2_2_;
      puVar1 = (undefined2 *)((int)DAT_1628_0f7e + 0xda);
      *(undefined4 *)0xe9dc = *(undefined4 *)((int)DAT_1628_0f7e + 0xd6);
      *(undefined2 *)0xe9e0 = *puVar1;
    }
    DAT_1628_1080 = DAT_1628_1080 + 1;
    uVar7 = (undefined2)((ulong)param_1 >> 0x10);
    puVar6 = (undefined1 *)param_1;
    FUN_1098_0310(*(int *)(puVar6 + 6));
    FUN_1098_072a(*(int *)(puVar6 + 10));
    FUN_1098_06fa((uint)(byte)puVar6[8]);
    FUN_1040_0830((uint *)CONCAT22(uVar7,puVar6 + 0xc));
    FUN_1098_0630(&local_14,unaff_SS);
    DAT_1628_283a = local_e + local_14;
    DAT_1628_2838 = local_12 + local_e + local_14 + 1;
    if (DAT_1628_283c._2_2_ < DAT_1628_283a) {
      DAT_1628_283c._2_2_ = DAT_1628_283a;
    }
    if ((int)DAT_1628_283c < DAT_1628_2838) {
      DAT_1628_283c._0_2_ = DAT_1628_2838;
      return;
    }
  }
  return;
}


