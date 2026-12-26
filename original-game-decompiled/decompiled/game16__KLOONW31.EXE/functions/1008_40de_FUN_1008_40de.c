
/* ==== FUN_1008_40de @ 1008:40de ==== 
 * signature: uint * __cdecl16far FUN_1008_40de(uint * param_1, uint param_2, byte * param_3, uint param_4)
 * body: 1008:40de-1008:410a;1008:410c-1008:413c;1008:413e-1008:41cc;1008:41ce-1008:4222;1008:4224-1008:428e;1008:4290-1008:434e;1008:4350-1008:4368;1008:436a-1008:438c;1008:438e-1008:43d6;1008:43d8-1008:4420
 */

uint * __cdecl16far FUN_1008_40de(uint *param_1,uint param_2,byte *param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  int in_DX;
  byte *pbVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  uint local_1a;
  int local_18;
  byte local_16;
  uint *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((param_3 == (byte *)0x0) || (*param_3 == 0)) {
    puVar3 = (uint *)FUN_1008_1022(param_1,param_2,param_4);
    return puVar3;
  }
  if (param_2 == 0 && param_1 == (uint *)0x0) {
    puVar3 = FUN_1008_77db(0x104);
    local_c = (uint *)CONCAT22(in_DX,puVar3);
    if (in_DX == 0 && puVar3 == (uint *)0x0) {
      DAT_1628_121a = 0xc;
      return (uint *)0x0;
    }
    param_4 = 0x104;
  }
  else {
    if (param_4 < 4) {
      DAT_1628_121a = 0x22;
      return (uint *)0x0;
    }
    local_c = (uint *)CONCAT22(param_2,param_1);
    puVar3 = param_1;
  }
  uVar2 = local_c._2_2_;
  local_8 = (uint *)CONCAT22(local_c._2_2_,puVar3);
  puVar4 = (uint *)((int)puVar3 + (param_4 - 1));
  if (((((byte *)param_3)[1] == 0x5c) || (((byte *)param_3)[1] == 0x2f)) &&
     ((*param_3 == 0x5c || (*param_3 == 0x2f)))) {
    local_18 = 0;
    while( true ) {
      bVar1 = *param_3;
      local_10 = (uint *)local_c;
      if (bVar1 == 0) break;
      param_3 = (byte *)CONCAT22(param_3._2_2_,(byte *)param_3 + 1);
      *(byte *)local_c = bVar1;
      if (puVar4 <= local_10) goto LAB_1008_41ab;
      if ((bVar1 == 0x5c) || (bVar1 == 0x2f)) {
        local_18 = local_18 + 1;
        *(byte *)local_c = 0x5c;
        if ((local_18 == 2) && (*param_3 == 0)) {
          DAT_1628_121a = 0x16;
          goto LAB_1008_41b1;
        }
        if ((2 < local_18) && (*(byte *)((int)local_10 + -1) == 0x5c)) {
          DAT_1628_121a = 0x16;
          goto LAB_1008_41b1;
        }
        if (local_18 == 4) break;
      }
      local_c = (uint *)CONCAT22(local_c._2_2_,(uint *)((int)local_10 + 1));
    }
    *(byte *)local_c = 0x5c;
  }
  else {
    if (((byte *)param_3)[1] == 0x3a) {
      bVar1 = *param_3;
      *(byte *)local_c = bVar1;
      local_1a = bVar1 & 0x1f;
      *(byte *)((int)(uint *)local_c + 1) = 0x3a;
      local_c = (uint *)CONCAT22(local_c._2_2_,(uint *)local_c + 1);
      param_3 = (byte *)CONCAT22(param_3._2_2_,(byte *)param_3 + 2);
    }
    else {
      local_1a = 0;
    }
    uVar9 = (undefined2)((ulong)param_3 >> 0x10);
    if ((*param_3 == 0x5c) || (*param_3 == 0x2f)) {
      if (local_1a == 0) {
        iVar5 = FUN_1008_3fb6();
        uVar10 = (undefined2)((ulong)local_c >> 0x10);
        pbVar8 = (byte *)((int)(uint *)local_c + 1);
        *(byte *)local_c = (char)iVar5 + 0x40;
        local_c = (uint *)CONCAT22(uVar10,(uint *)local_c + 1);
        *pbVar8 = 0x3a;
      }
      param_3 = (byte *)CONCAT22(uVar9,(byte *)param_3 + 1);
    }
    else {
      if (local_1a != 0) {
        local_16 = ((byte *)param_3)[-2];
      }
      uVar7 = uVar2;
      puVar6 = FUN_1008_1040(local_1a,puVar3,uVar2,param_4);
      if (uVar7 == 0 && puVar6 == (uint *)0x0) goto LAB_1008_41b1;
      uVar7 = FUN_1008_402a((char *)CONCAT22(uVar2,puVar3));
      puVar6 = (uint *)(uVar7 + (int)puVar3);
      local_c = (uint *)CONCAT22(uVar2,puVar6);
      if (local_1a != 0) {
        *(byte *)local_8 = local_16;
      }
      if ((*(byte *)((int)puVar6 + -1) == 0x5c) || (*(byte *)((int)puVar6 + -1) == 0x2f)) {
        local_c = (uint *)CONCAT22(uVar2,(uint *)((int)puVar6 + -1));
      }
    }
    *(byte *)local_c = 0x5c;
    local_10 = puVar3 + 1;
  }
LAB_1008_43f4:
  do {
    uVar9 = (undefined2)((ulong)param_3 >> 0x10);
    pbVar8 = (byte *)param_3;
    if (*param_3 == 0) {
      uVar9 = (undefined2)((ulong)local_c >> 0x10);
      if (*(byte *)((int)(uint *)local_c + -1) == 0x3a) {
        local_c = (uint *)ZEXT24((byte *)((int)(uint *)local_c + 1));
      }
      *(byte *)(uint *)local_c = 0;
      return puVar3;
    }
    if (((*param_3 == 0x2e) && (pbVar8[1] == 0x2e)) &&
       ((pbVar8[2] == 0x5c || ((pbVar8[2] == 0x2f || (pbVar8[2] == 0)))))) {
      while( true ) {
        puVar6 = (uint *)((int)(uint *)local_c + -1);
        local_c = (uint *)CONCAT22(local_c._2_2_,puVar6);
        if ((byte)*local_c == 0x5c) break;
        if (((byte)*local_c == 0x2f) || (puVar6 <= local_10)) break;
      }
      if (puVar6 < local_10) {
        DAT_1628_121a = 0xd;
        goto LAB_1008_41b1;
      }
      pbVar8 = pbVar8 + 2;
    }
    else {
      if ((*param_3 != 0x2e) || (((pbVar8[1] != 0x5c && (pbVar8[1] != 0x2f)) && (pbVar8[1] != 0))))
      {
        while( true ) {
          if (((*param_3 == 0x5c) || (*param_3 == 0x2f)) ||
             ((*param_3 == 0 || (puVar4 <= (uint *)local_c)))) break;
          bVar1 = *param_3;
          local_c = (uint *)CONCAT22(local_c._2_2_,(uint *)((int)(uint *)local_c + 1));
          param_3 = (byte *)CONCAT22(param_3._2_2_,(byte *)param_3 + 1);
          *(byte *)local_c = bVar1;
        }
        if (puVar4 <= (uint *)local_c) break;
        if ((byte)*local_c == 0x5c) {
          DAT_1628_121a = 0x16;
          goto LAB_1008_41b1;
        }
        local_c._0_2_ = (uint *)((int)(uint *)local_c + 1);
        *(byte *)(uint *)local_c = 0x5c;
        if ((*param_3 == 0x5c) || (*param_3 == 0x2f)) {
          param_3 = (byte *)CONCAT22(param_3._2_2_,(byte *)param_3 + 1);
        }
        goto LAB_1008_43f4;
      }
      pbVar8 = pbVar8 + 1;
    }
    param_3 = (byte *)CONCAT22(uVar9,pbVar8);
    if (*pbVar8 != 0) {
      param_3 = (byte *)CONCAT22(uVar9,pbVar8 + 1);
    }
  } while( true );
LAB_1008_41ab:
  DAT_1628_121a = 0x22;
LAB_1008_41b1:
  if (param_2 == 0 && param_1 == (uint *)0x0) {
    FUN_1008_77ba((uint *)CONCAT22(uVar2,puVar3));
  }
  return (uint *)0x0;
}


