
/* ==== FUN_004cbe41 @ 004cbe41 ==== 
 * signature: undefined __stdcall FUN_004cbe41(undefined2 param_1, int param_2)
 * body: 004cbe41-004cc271
 */

void FUN_004cbe41(undefined2 param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  byte bVar4;
  uint uVar5;
  ushort uVar6;
  undefined4 local_8;
  
  uVar6 = DAT_005354a8;
  if (param_2 != 0) {
    uVar6 = DAT_00535498;
  }
  if (uVar6 < 9) {
    uVar3 = 0x100;
    if (uVar6 != 8) {
      uVar3 = (-(ushort)(uVar6 == 4) & 0xc) + 4;
    }
    DAT_00536740 = FUN_004a7d3e((uint)uVar3 * 2);
    if (DAT_00536740 == 0) {
      DAT_0053673c = 0;
      DAT_005367d8 = 0;
    }
    else {
      DAT_0053673c = (uint)uVar3 + DAT_00536740;
      bVar1 = DAT_00536780
              [(ushort)((*(ushort *)(DAT_0052adb4 + 0xf4) & 0xf83f) >> 5 |
                        *(ushort *)(DAT_0052adb4 + 0xf2) & 0xf801 |
                       *(ushort *)(DAT_0052adb4 + 0xf6) >> 10) >> 1];
      bVar2 = DAT_00536780
              [(ushort)((*(ushort *)(DAT_0052adb4 + 0xfa) & 0xf83f) >> 5 |
                        *(ushort *)(DAT_0052adb4 + 0xf8) & 0xf801 |
                       *(ushort *)(DAT_0052adb4 + 0xfc) >> 10) >> 1];
      if (param_2 == 0) {
        local_8._3_1_ = *DAT_00536780;
        bVar4 = DAT_00536780[0x7fff];
      }
      else {
        bVar4 = 0;
        if (uVar6 == 1) {
          local_8._3_1_ = 1;
        }
        else if (uVar6 == 2) {
          local_8._3_1_ = 3;
        }
        else if (uVar6 == 4) {
          local_8._3_1_ = 0xf;
        }
        else if (uVar6 == 8) {
          local_8._3_1_ = 0xff;
        }
        else {
        }
      }
      switch(param_1) {
      case 0:
      case 8:
      case 0x20:
      case 0x21:
      case 0x22:
      case 0x23:
      case 0x25:
      case 0x26:
      case 0x27:
        *(undefined1 *)((uint)local_8._3_1_ + DAT_0053673c) = 1;
        *(byte *)((uint)local_8._3_1_ + DAT_00536740) = bVar1;
        *(undefined1 *)((uint)bVar4 + DAT_0053673c) = 1;
        *(byte *)((uint)bVar4 + DAT_00536740) = bVar2;
        break;
      case 1:
      case 9:
      case 0x24:
        *(undefined1 *)((uint)local_8._3_1_ + DAT_0053673c) = 1;
        *(byte *)((uint)local_8._3_1_ + DAT_00536740) = bVar1;
        break;
      case 2:
      case 10:
        FUN_004e1893();
        DAT_005367d8 = 0;
        break;
      case 3:
      case 0xb:
        *(undefined1 *)((uint)local_8._3_1_ + DAT_0053673c) = 1;
        *(byte *)((uint)local_8._3_1_ + DAT_00536740) = bVar2;
        break;
      case 4:
      case 0xc:
        *(undefined1 *)((uint)local_8._3_1_ + DAT_0053673c) = 1;
        *(byte *)((uint)local_8._3_1_ + DAT_00536740) = bVar2;
        *(undefined1 *)((uint)bVar4 + DAT_0053673c) = 1;
        *(byte *)((uint)bVar4 + DAT_00536740) = bVar1;
        break;
      case 5:
      case 0xd:
        *(undefined1 *)((uint)bVar4 + DAT_0053673c) = 1;
        *(byte *)((uint)bVar4 + DAT_00536740) = bVar1;
        break;
      case 6:
      case 0xe:
        FUN_004e1893();
        DAT_005367d8 = 0;
        break;
      case 7:
      case 0xf:
        *(undefined1 *)((uint)bVar4 + DAT_0053673c) = 1;
        *(byte *)((uint)bVar4 + DAT_00536740) = bVar2;
        break;
      default:
        FUN_004e1893();
        DAT_005367d8 = 0;
      }
    }
  }
  else {
    if (uVar6 == 0x10) {
      local_8 = (*(ushort *)(DAT_0052adb4 + 0xf8) >> 1 & 0xfffffc1f |
                (uint)(*(ushort *)(DAT_0052adb4 + 0xfa) >> 6)) & 0xffffffe0 |
                (uint)(*(ushort *)(DAT_0052adb4 + 0xfc) >> 0xb);
      uVar5 = (*(ushort *)(DAT_0052adb4 + 0xf2) >> 1 & 0xfffffc1f |
              (uint)(*(ushort *)(DAT_0052adb4 + 0xf4) >> 6)) & 0xffffffe0 |
              (uint)(*(ushort *)(DAT_0052adb4 + 0xf6) >> 0xb);
    }
    else if ((uVar6 == 0x18) || (uVar5 = local_8, uVar6 == 0x20)) {
      local_8 = (*(ushort *)(DAT_0052adb4 + 0xf8) & 0xff00) << 8 |
                (uint)(*(ushort *)(DAT_0052adb4 + 0xfc) >> 8) |
                *(ushort *)(DAT_0052adb4 + 0xfa) & 0xff00;
      uVar5 = (*(ushort *)(DAT_0052adb4 + 0xf2) & 0xff00) << 8 |
              *(ushort *)(DAT_0052adb4 + 0xf4) & 0xff00 |
              (uint)(*(ushort *)(DAT_0052adb4 + 0xf6) >> 8);
    }
    switch(param_1) {
    case 0:
    case 8:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x25:
    case 0x26:
    case 0x27:
      DAT_00536750 = uVar5;
      DAT_00536760 = local_8;
      break;
    case 1:
    case 9:
    case 0x24:
      DAT_00536750 = uVar5;
      break;
    case 2:
    case 10:
      FUN_004e1893();
      DAT_005367d8 = 0;
      break;
    case 3:
    case 0xb:
      DAT_00536750 = local_8;
      break;
    case 4:
    case 0xc:
      DAT_00536750 = local_8;
      DAT_00536760 = uVar5;
      break;
    case 5:
    case 0xd:
      DAT_00536760 = uVar5;
      break;
    case 6:
    case 0xe:
      FUN_004e1893();
      DAT_005367d8 = 0;
      break;
    case 7:
    case 0xf:
      DAT_00536760 = local_8;
      break;
    default:
      FUN_004e1893();
      DAT_005367d8 = 0;
    }
  }
  return;
}


