
/* ==== FUN_15e8_b6e8 @ 15e8:b6e8 ==== 
 * signature: uint __stdcall16far FUN_15e8_b6e8(uint * param_1, undefined4 * param_2, undefined2 param_3)
 * body: 15e8:b6e8-15e8:b72b;15e8:b73e-15e8:b74c;15e8:b760-15e8:b78e;15e8:b790-15e8:b7aa;15e8:b7ac-15e8:b834;15e8:b836-15e8:b874;15e8:b876-15e8:b889;15e8:b88c-15e8:b8a2;15e8:b8a4-15e8:b8ba;15e8:b8bc-15e8:b8d2;15e8:b8d4-15e8:b8ea;15e8:b8ec-15e8:b902;15e8:b904-15e8:b91a
 */

uint __stdcall16far FUN_15e8_b6e8(uint *param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  undefined2 in_BX;
  undefined1 uVar5;
  undefined2 unaff_SS;
  uint *puVar6;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 uStack_e;
  uint local_a;
  undefined4 local_8;
  int iStack_6;
  byte local_3;
  
  uVar5 = (undefined1)((uint)in_BX >> 8);
  uVar3 = FUN_15e8_b400((undefined2 *)CONCAT22(unaff_SS,&local_3),
                        (undefined4 *)CONCAT22(param_3,param_2));
  if (uVar3 != 0) {
    return uVar3;
  }
  if (local_3 == 0x6f) {
    uVar3 = FUN_15f0_f798();
    return uVar3;
  }
  if (0x6f < local_3) {
LAB_15e8_b915:
    return 0xffff;
  }
  if (local_3 == 0x65) {
    uVar3 = FUN_15f0_91e4(0x65,(undefined4 *)param_1,(undefined4 *)CONCAT22(param_3,param_2));
    return uVar3;
  }
  if ('e' < (char)local_3) {
    switch(local_3) {
    case 0x66:
      uVar3 = FUN_15f0_94d4(CONCAT11(uVar5,local_3),(undefined4 *)param_1,
                            (undefined4 *)CONCAT22(param_3,param_2));
      return uVar3;
    case 0x67:
    case 0x68:
    case 0x69:
    case 0x6a:
      uVar3 = FUN_15f0_2078(local_3,(undefined4 *)param_1,(undefined4 *)CONCAT22(param_3,param_2));
      return uVar3;
    case 0x6b:
    case 0x6c:
      uVar3 = FUN_15f0_6f1c(local_3,(undefined4 *)param_1,(undefined4 *)CONCAT22(param_3,param_2));
      return uVar3;
    case 0x6d:
      uVar3 = FUN_15f8_5e4a();
      return uVar3;
    case 0x6e:
      uVar3 = FUN_15f8_453c();
      return uVar3;
    default:
      return 0xffff;
    }
  }
  switch(local_3) {
  case 1:
  case 5:
    local_a = FUN_15e8_b540((undefined4 *)((uint *)param_1 + 2),param_1._2_2_,
                            (undefined4 *)CONCAT22(param_3,param_2));
    break;
  case 2:
    ((uint *)param_1 + 2)[0] = 0;
    ((uint *)param_1 + 2)[1] = 0;
    local_a = 0;
    break;
  default:
    goto LAB_15e8_b915;
  case 4:
    local_a = FUN_15e8_b454((undefined4 *)((uint *)param_1 + 2),param_1._2_2_,
                            (undefined4 *)CONCAT22(param_3,param_2));
    break;
  case 6:
    local_16 = (uint *)CONCAT22(param_1._2_2_,(uint *)param_1 + 2);
    local_a = FUN_15e8_b5ec((undefined4 *)CONCAT22(param_1._2_2_,(uint *)param_1 + 2),param_2,
                            param_3);
    if (*(long *)local_16 == 0) {
      local_3 = 2;
    }
    break;
  case 8:
    local_a = FUN_15e8_b41a(&iStack_6,unaff_SS,(undefined4 *)CONCAT22(param_3,param_2));
    puVar4 = (uint *)FUN_10a8_1a3e(iStack_6);
    uVar3 = (int)puVar4 >> 0xf;
    goto LAB_15e8_b851;
  case 9:
    uVar3 = FUN_15e8_b4f8((undefined4 *)CONCAT22(unaff_SS,&local_12),
                          (undefined4 *)CONCAT22(param_3,param_2));
    if (uVar3 != 0) {
      return uVar3;
    }
    puVar6 = FUN_1068_05e8(1,8);
    uVar3 = (uint)((ulong)puVar6 >> 0x10);
    puVar4 = (uint *)puVar6;
    local_a = DAT_1628_11b2;
    if (DAT_1628_11b2 != 0) {
      return DAT_1628_11b2;
    }
    puVar1 = (undefined4 *)*puVar6;
    uVar2 = puVar4[1];
    *puVar1 = local_12;
    puVar1[1] = uStack_e;
LAB_15e8_b851:
    ((uint *)param_1)[2] = (uint)puVar4;
    ((uint *)param_1)[3] = uVar3;
  }
  if (local_a == 0) {
    *param_1 = (uint)local_3;
    ((uint *)param_1)[1] = 0;
  }
  return local_a;
}


