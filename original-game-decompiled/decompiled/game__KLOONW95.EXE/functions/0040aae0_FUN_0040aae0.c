
/* ==== FUN_0040aae0 @ 0040aae0 ==== 
 * signature: bool __stdcall FUN_0040aae0(void)
 * body: 0040aae0-0040ae3f
 */

bool FUN_0040aae0(void)

{
  ushort uVar1;
  short sVar2;
  uint uVar3;
  DWORD DVar4;
  HDC hdc;
  int iVar5;
  uint uVar6;
  CHAR local_240 [256];
  CHAR local_140 [80];
  short local_f0;
  short local_ec [2];
  undefined *local_e8;
  undefined *local_e4;
  undefined *local_e0;
  undefined *local_dc;
  undefined *local_d8;
  undefined *local_d4;
  undefined *local_d0;
  undefined *local_cc;
  undefined *local_c8;
  undefined4 *local_c4;
  undefined *local_c0;
  undefined4 *local_bc;
  undefined *local_b8;
  undefined *local_b4;
  undefined *local_b0;
  undefined *local_ac;
  undefined *local_a8;
  undefined *local_a4;
  undefined *local_a0;
  undefined *local_9c;
  undefined *local_98;
  undefined *local_94;
  undefined *local_90;
  undefined *local_8c;
  undefined *local_88;
  undefined *local_84;
  undefined *local_80;
  undefined *local_7c;
  undefined *local_78;
  undefined *local_74;
  undefined *local_70;
  undefined *local_6c;
  undefined *local_68;
  undefined *local_64;
  undefined *local_60;
  undefined *local_5c;
  undefined *local_58;
  undefined *local_54;
  undefined *local_50;
  undefined *local_4c;
  undefined *local_48;
  undefined *local_44;
  undefined *local_40;
  undefined *local_3c;
  undefined *local_38;
  undefined *local_34;
  undefined *local_30;
  undefined *local_2c;
  undefined *local_28;
  undefined *local_24;
  undefined *local_20;
  undefined *local_1c;
  undefined *local_18;
  undefined *local_14;
  undefined *local_8;
  
  _memset(local_ec,0,0xe8);
  local_ec[0] = 0xe8;
  local_e8 = &DAT_0052ced0;
  local_e4 = &DAT_0052cecc;
  local_e0 = &DAT_0052cda8;
  local_dc = &DAT_0052cdbc;
  local_d8 = &DAT_0052ced4;
  local_d4 = &DAT_0052cf04;
  local_d0 = &DAT_0052cf10;
  local_cc = &DAT_0052cef8;
  local_c8 = &DAT_0052cec8;
  local_c4 = &DAT_005270c4;
  local_c0 = &DAT_0052cddc;
  local_bc = &DAT_0052cec2;
  local_b8 = &DAT_0052ceba;
  local_b4 = &DAT_0052ceb2;
  local_b0 = &DAT_0052ceaa;
  local_ac = &DAT_0052cea2;
  local_a8 = &DAT_0052ce9a;
  local_a4 = &DAT_0052ce56;
  local_a0 = &DAT_0052ce48;
  local_9c = &DAT_0052ce44;
  local_98 = &DAT_0052cde8;
  local_94 = &DAT_0052cedc;
  local_90 = &DAT_0052cdb8;
  local_8c = &DAT_0052cdc4;
  local_88 = &DAT_0052cf08;
  local_84 = &DAT_0052cf1c;
  local_80 = &DAT_0052cefc;
  local_7c = &DAT_0052cdd8;
  local_78 = &DAT_0052cdd4;
  local_74 = &DAT_0052cf28;
  local_70 = &DAT_0052cf24;
  local_6c = &DAT_0052ced8;
  local_68 = &DAT_0052cf20;
  local_64 = &DAT_0052cef0;
  local_60 = &DAT_0052cd98;
  local_5c = &DAT_0052cd94;
  local_58 = &DAT_0052cd9c;
  local_54 = &DAT_0052cdc0;
  local_50 = &DAT_0052cde0;
  local_4c = &DAT_0052cda0;
  local_48 = &DAT_0052cee8;
  local_44 = &DAT_0052cd88;
  local_40 = &DAT_0052cdd0;
  local_3c = &DAT_0052cee0;
  local_38 = &DAT_0052cee4;
  local_ec[1] = 0x100;
  local_34 = &DAT_0052cda4;
  local_30 = &DAT_0052cdb4;
  local_2c = &DAT_0052cdc8;
  local_28 = &DAT_0052cf30;
  local_24 = &DAT_0052cf00;
  local_20 = &DAT_0052cdcc;
  local_1c = &DAT_0052cf2c;
  local_18 = &DAT_0052cd8c;
  local_14 = &DAT_0052cdb0;
  local_8 = &DAT_0052cd90;
  uVar3 = FUN_0040b5d8(local_ec);
  uVar6 = uVar3 & 0xffff;
  if ((short)uVar3 == 0) {
    DVar4 = GetVersion();
    hdc = GetDC(DAT_005371b4);
    iVar5 = GetDeviceCaps(hdc,0xe);
    local_f0 = (short)iVar5;
    iVar5 = GetDeviceCaps(hdc,0xc);
    if ((short)((short)iVar5 * local_f0) == 8) {
      GetDeviceCaps(hdc,0x26);
    }
    ReleaseDC(DAT_005371b4,hdc);
    uVar1 = (ushort)DVar4 & 0xff;
    if ((uVar1 < 3) || ((uVar1 == 3 && ((byte)(DVar4 >> 8) < 10)))) {
      uVar6 = 1;
    }
    if ((short)uVar6 == 0) {
      sVar2 = FUN_004e1896();
      return (bool)('\x01' - (sVar2 == 0));
    }
  }
  if (uVar6 == 1) {
    uVar1 = 0x801;
  }
  else if (uVar6 == 2) {
    uVar1 = 0x802;
  }
  else if (uVar6 == 3) {
    uVar1 = 0x803;
  }
  else if (uVar6 == 100) {
    uVar1 = 0x804;
  }
  else if (uVar6 == 0x65) {
    uVar1 = 0x805;
  }
  else if (uVar6 == 0x66) {
    uVar1 = 0x806;
  }
  else {
    uVar1 = 0x808;
  }
  if (uVar1 != 0) {
    LoadStringA(DAT_005373f8,0x800,local_140,0x52);
    LoadStringA(DAT_005373f8,(uint)uVar1,local_240,0x100);
    MessageBoxA(DAT_005371b4,local_240,local_140,0x10);
  }
  return (short)uVar6 == 0;
}


