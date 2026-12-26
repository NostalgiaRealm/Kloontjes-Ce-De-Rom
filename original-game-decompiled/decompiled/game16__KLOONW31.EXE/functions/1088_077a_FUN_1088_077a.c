
/* ==== FUN_1088_077a @ 1088:077a ==== 
 * signature: undefined __stdcall16far FUN_1088_077a(int param_1, undefined2 param_2)
 * body: 1088:077a-1088:07ac;1088:07ae-1088:0865;1088:08b6-1088:08be;1088:08c0-1088:08da;1088:08dc-1088:08ee;1088:08f0-1088:08f8;1088:08fa-1088:091a;1088:091c-1088:09d8;1088:09da-1088:0a11;1088:0a62-1088:0ac0;1088:0ac2-1088:0aea;1088:0aec-1088:0b00
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1088_077a(int param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar3 = DAT_1628_275c;
  if (param_1 != 0) {
    uVar3 = DAT_1628_275a;
  }
  if (8 < uVar3) {
    iVar5 = (int)DAT_1628_0f7e;
    uVar7 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
    if (uVar3 == 0x20) {
LAB_1088_0808:
      local_6 = (ulong)CONCAT12(*(undefined1 *)(iVar5 + 0xdd),
                                CONCAT11(*(undefined1 *)(iVar5 + 0xdf),*(undefined1 *)(iVar5 + 0xe1)
                                        ));
      local_a = (ulong)CONCAT12(*(undefined1 *)(iVar5 + 0xd7),
                                CONCAT11(*(undefined1 *)(iVar5 + 0xd9),*(undefined1 *)(iVar5 + 0xdb)
                                        ));
    }
    else if (uVar3 < 0x21) {
      if ((char)uVar3 == '\x10') {
        local_6 = (ulong)((*(uint *)(iVar5 + 0xe0) >> 10 | *(uint *)(iVar5 + 0xdc) & 0xf801) >> 1 |
                         (*(uint *)(iVar5 + 0xde) >> 0xb) << 5);
        local_a = (ulong)((*(uint *)(iVar5 + 0xda) >> 10 | *(uint *)(iVar5 + 0xd6) & 0xf801) >> 1 |
                         (*(uint *)(iVar5 + 0xd8) >> 0xb) << 5);
      }
      else if ((char)uVar3 == '\x18') goto LAB_1088_0808;
    }
    switch(param_2) {
    case 0:
    case 8:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x25:
    case 0x26:
    case 0x27:
      DAT_1628_2b00 = local_a;
      DAT_1628_2b04._0_2_ = (undefined2)local_6;
      DAT_1628_2b04._2_2_ = local_6._2_2_;
      return;
    case 1:
    case 9:
    case 0x24:
      goto LAB_1088_08e2;
    case 2:
    case 10:
      break;
    case 3:
    case 0xb:
      local_a._2_2_ = local_6._2_2_;
      local_a._0_2_ = (undefined2)local_6;
LAB_1088_08e2:
      DAT_1628_2b00 = CONCAT22(local_a._2_2_,(undefined2)local_a);
      return;
    case 4:
    case 0xc:
      DAT_1628_2b00 = local_6;
    case 5:
    case 0xd:
      DAT_1628_2b04._0_2_ = (undefined2)local_a;
      DAT_1628_2b04._2_2_ = local_a._2_2_;
      return;
    case 6:
    case 0xe:
      break;
    case 7:
    case 0xf:
      DAT_1628_2b04._0_2_ = (undefined2)local_6;
      DAT_1628_2b04._2_2_ = local_6._2_2_;
      return;
    default:
    }
    goto LAB_1088_0ae4;
  }
  if (uVar3 == 8) {
    iVar5 = 0x100;
  }
  else if (uVar3 == 4) {
    iVar5 = 0x10;
  }
  else {
    iVar5 = 4;
  }
  DAT_1628_2af8 = FUN_1080_0870((ulong)(uint)(iVar5 * 2));
  iVar1 = (int)((ulong)DAT_1628_2af8 >> 0x10);
  if (iVar1 == 0 && (int *)DAT_1628_2af8 == (int *)0x0) {
    DAT_1628_2afc = 0;
    DAT_1628_2c12 = 0;
    return;
  }
  iVar5 = (int)(int *)DAT_1628_2af8 + iVar5;
  DAT_1628_2afc = CONCAT22(iVar1,iVar5);
  uVar7 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
  iVar2 = (int)DAT_1628_0f7e;
  uVar8 = (undefined2)((ulong)_DAT_1628_2aec >> 0x10);
  puVar6 = (undefined1 *)_DAT_1628_2aec;
  local_6 = CONCAT31(CONCAT21(local_6._2_2_,
                              puVar6[((*(uint *)(iVar2 + 0xd8) & 0xf83f) >> 5 |
                                      *(uint *)(iVar2 + 0xda) >> 10 |
                                     *(uint *)(iVar2 + 0xd6) & 0xf801) >> 1]),
                     puVar6[((*(uint *)(iVar2 + 0xde) & 0xf83f) >> 5 | *(uint *)(iVar2 + 0xe0) >> 10
                            | *(uint *)(iVar2 + 0xdc) & 0xf801) >> 1]);
  if (param_1 == 0) {
    local_6._0_3_ = CONCAT12(*_DAT_1628_2aec,(undefined2)local_6);
    local_6 = CONCAT13(puVar6[0x7fff],(uint3)local_6);
  }
  else {
    local_6 = local_6 & 0xffffff;
    if (uVar3 == 1) {
      local_6._0_3_ = CONCAT12(1,(undefined2)local_6);
      local_6 = (ulong)(uint3)local_6;
    }
    else if (uVar3 == 2) {
      local_6._0_3_ = CONCAT12(3,(undefined2)local_6);
      local_6 = (ulong)(uint3)local_6;
    }
    else if (uVar3 == 4) {
      local_6._0_3_ = CONCAT12(0xf,(undefined2)local_6);
      local_6 = (ulong)(uint3)local_6;
    }
    else if (uVar3 == 8) {
      local_6._0_3_ = CONCAT12(0xff,(undefined2)local_6);
      local_6 = (ulong)(uint3)local_6;
    }
  }
  switch(param_2) {
  case 0:
  case 8:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x25:
  case 0x26:
  case 0x27:
    *(undefined1 *)((uint)local_6._2_1_ + iVar5) = 1;
    *(undefined1 *)((uint)local_6._2_1_ + (int)(int *)DAT_1628_2af8) = local_6._1_1_;
  case 7:
  case 0xf:
LAB_1088_0a84:
    uVar3 = (uint)local_6._3_1_;
    *(undefined1 *)(uVar3 + (int)DAT_1628_2afc) = 1;
    uVar7 = (undefined2)((ulong)DAT_1628_2af8 >> 0x10);
    piVar4 = (int *)DAT_1628_2af8;
LAB_1088_0a95:
    *(undefined1 *)(uVar3 + (int)piVar4) = (undefined1)local_6;
    return;
  case 1:
  case 9:
  case 0x24:
    goto LAB_1088_0aa1;
  case 2:
  case 10:
    break;
  case 3:
  case 0xb:
    local_6._3_1_ = local_6._2_1_;
    goto LAB_1088_0a84;
  case 4:
  case 0xc:
    *(undefined1 *)((uint)local_6._2_1_ + iVar5) = 1;
    *(undefined1 *)((uint)local_6._2_1_ + (int)(int *)DAT_1628_2af8) = (undefined1)local_6;
  case 5:
  case 0xd:
    local_6._2_1_ = local_6._3_1_;
LAB_1088_0aa1:
    uVar3 = (uint)local_6._2_1_;
    *(undefined1 *)(uVar3 + (int)DAT_1628_2afc) = 1;
    uVar7 = (undefined2)((ulong)DAT_1628_2af8 >> 0x10);
    piVar4 = (int *)DAT_1628_2af8;
    local_6._0_1_ = local_6._1_1_;
    goto LAB_1088_0a95;
  case 6:
  case 0xe:
    break;
  default:
  }
LAB_1088_0ae4:
  FUN_1370_0a4e();
  DAT_1628_2c12 = 0;
  return;
}


