
/* ==== FUN_1580_023e @ 1580:023e ==== 
 * signature: undefined4 __stdcall16far FUN_1580_023e(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, char * param_6, int param_7, undefined4 * param_8, int param_9)
 * body: 1580:023e-1580:0278;1580:027a-1580:0294;1580:0296-1580:03b0;1580:03b2-1580:03dc;1580:03de-1580:044b
 */

undefined4 __stdcall16far
FUN_1580_023e(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,char *param_6,int param_7,undefined4 *param_8,int param_9)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  uint in_DX;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  undefined2 unaff_SS;
  bool bVar12;
  long lVar13;
  undefined2 *puVar14;
  undefined2 local_4a;
  undefined2 local_48;
  undefined2 local_46;
  undefined2 local_44;
  undefined2 local_42;
  undefined2 local_40;
  undefined4 local_3e;
  undefined2 local_3a;
  undefined2 local_38;
  undefined2 local_36;
  undefined2 local_34;
  undefined2 local_32;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  undefined2 local_26;
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined1 local_13;
  undefined1 local_12;
  undefined4 *local_10;
  uint local_e;
  undefined1 local_b;
  int local_6;
  int iStack_4;
  
  iVar2 = FUN_1618_a532();
  local_10 = FUN_1618_9878(0,0,0,0,param_8,param_9,iVar2,in_DX);
  if (in_DX == 0 && local_10 == (undefined4 *)0x0) {
LAB_1580_0270:
    uVar3 = 2;
  }
  else {
    local_e = in_DX;
    lVar13 = FUN_1580_0000();
    if (lVar13 == 0) {
      local_6 = 0x3a;
      iStack_4 = 0;
      local_b = 0;
      puVar9 = &local_4a;
      while( true ) {
        bVar12 = local_6 == 0;
        if (iStack_4 == 0 && local_6 == 0) break;
        *(undefined1 *)puVar9 = 0;
        puVar9 = (undefined2 *)((int)puVar9 + 1);
        local_6 = local_6 + -1;
        iStack_4 = iStack_4 - (uint)bVar12;
      }
      local_48 = 0;
      local_4a = 0;
      local_40 = 0;
      local_42 = 0;
      local_44 = 0;
      local_46 = 0;
      local_3e = (undefined4 *)CONCAT22(local_e,local_10);
      local_38 = 0;
      local_3a = 0;
      local_32 = param_4;
      local_30 = param_5;
      local_34 = 0;
      local_36 = 0;
      local_2c = 0;
      local_2e = 0;
      local_24 = 0;
      local_26 = 0;
      local_20 = 0;
      local_22 = 0;
      local_1e = param_2;
      local_1c = param_3;
      local_13 = 0;
      local_12 = 0;
      puVar14 = (undefined2 *)((int)*local_3e + 0xc);
      puVar14 = (undefined2 *)(*(code *)*puVar14)();
      uVar6 = (uint)((ulong)puVar14 >> 0x10);
      puVar9 = (undefined2 *)puVar14;
      uVar7 = uVar6 | (uint)puVar9;
      if (uVar7 != 0) {
        puVar10 = &local_4a;
        puVar11 = puVar9;
        for (iVar2 = 0x1d; iVar2 != 0; iVar2 = iVar2 + -1) {
          puVar1 = puVar11;
          puVar11 = puVar11 + 1;
          puVar14 = puVar10;
          puVar10 = puVar10 + 1;
          *puVar1 = *puVar14;
        }
        puVar4 = FUN_1588_02de((int)puVar9,uVar6);
        puVar9[8] = puVar4;
        puVar9[9] = uVar7;
        if (uVar7 != 0 || puVar9[8] != 0) {
          if (param_7 == 0 && param_6 == (char *)0x0) {
            puVar9[0x11] = 0;
            puVar9[0x10] = 0;
          }
          else {
            pcVar5 = FUN_1580_1196((undefined4 *)puVar9[6],puVar9[7],
                                   (char *)CONCAT22(param_7,param_6));
            puVar9[0x10] = pcVar5;
            puVar9[0x11] = uVar7;
            if (uVar7 == 0 && puVar9[0x10] == 0) goto LAB_1580_0270;
          }
          uVar7 = uVar6;
          uVar3 = FUN_1588_077c((undefined2 *)CONCAT22(uVar6,puVar9 + 0x12));
          uVar8 = uVar7 | uVar3;
          if (uVar8 != 0) goto LAB_1580_0445;
          puVar4 = FUN_1590_20c0((undefined4 *)CONCAT22(puVar9[7],(undefined4 *)puVar9[6]),puVar9[8]
                                 ,puVar9[9],puVar9[0x12],puVar9[0x13]);
          puVar9[10] = puVar4;
          puVar9[0xb] = uVar8;
          if (uVar8 != 0 || puVar9[10] != 0) {
            *(undefined1 *)((int)puVar9 + 0x35) = 0;
            *(undefined1 *)(puVar9 + 0x1b) = 0;
            uVar3 = FUN_1580_118e();
            uVar7 = uVar8;
            if (uVar8 == 0 && uVar3 == 0) {
              *param_1 = puVar9;
              ((undefined2 *)param_1)[1] = uVar6;
              uVar3 = 0;
              uVar7 = 0;
            }
            goto LAB_1580_0445;
          }
        }
      }
      goto LAB_1580_0270;
    }
    uVar3 = 5;
  }
  uVar7 = 0x8004;
LAB_1580_0445:
  return CONCAT22(uVar7,uVar3);
}


