
/* ==== FUN_004bf40e @ 004bf40e ==== 
 * signature: short __stdcall FUN_004bf40e(char param_1)
 * body: 004bf40e-004bf5a9
 */

short FUN_004bf40e(char param_1)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  undefined4 *extraout_EAX;
  ushort *puVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  byte local_128 [264];
  undefined *local_20;
  undefined4 local_1c;
  short local_18;
  short local_16;
  undefined4 local_14;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  ushort local_8;
  short local_6;
  
  local_6 = 0;
  bVar1 = *(byte *)(*DAT_005351b0 + 6);
  if ((bVar1 & 4) == 0) {
    if ((bVar1 & 8) == 0) {
      if ((bVar1 & 0x10) == 0) {
        return 0;
      }
      sVar2 = 0x213e;
      sVar3 = -1;
    }
    else {
      sVar2 = 0x2134;
      sVar3 = 2;
    }
  }
  else {
    sVar2 = 0x2134;
    sVar3 = 1;
  }
  if ((param_1 != '\0') && (local_6 = FUN_0045e600(sVar2,bVar1 & 0x1c), local_6 != 0)) {
    FUN_0043547f(0x26ac,(undefined *)0x0);
    return local_6;
  }
  FUN_00503ab3(local_128,0x2134,sVar3);
  puVar7 = FUN_004dfe9e(0x444c4f47,sVar2);
  FUN_004bf699((short *)*extraout_EAX,(short *)&DAT_0052ce4e);
  puVar4 = FUN_0042f53c((short)puVar7,(ushort *)0x0,-1);
  FUN_004dc5bc(&local_20);
  FUN_004debdf((undefined *)puVar4);
  local_c = 0;
  local_e = 0;
  local_10 = 0;
  FUN_004de4bf((uint *)&local_10);
  local_c = 0xffff;
  local_e = 0xffff;
  local_10 = 0xffff;
  FUN_004de30f((uint *)&local_10);
  FUN_004feadc((int)puVar4);
  FUN_0042f625((int)puVar4);
  if (sVar3 != -1) {
    FUN_0042f6f6((int)puVar4,2,&local_8,&local_14,&local_1c);
    FUN_004d898d(1);
    FUN_004d8960(1);
    FUN_004d89b5(1);
    FUN_004d89de(0x12);
    sVar2 = local_18 + -4;
    sVar3 = FUN_004d97f5(local_128);
    FUN_004dd8a0(local_1c._2_2_ + (short)((((int)local_16 - (int)sVar3) - (int)local_1c._2_2_) / 2),
                 sVar2);
    FUN_004d96ac(local_128);
  }
  uVar5 = FUN_00458410();
  do {
    uVar6 = FUN_00458410();
  } while (uVar6 < uVar5 + 0x78);
  FUN_004debdf(local_20);
  FUN_0042f5ea((undefined *)puVar4);
  return local_6;
}


