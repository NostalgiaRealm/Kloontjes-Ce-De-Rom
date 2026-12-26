
/* ==== FUN_004a1033 @ 004a1033 ==== 
 * signature: undefined __stdcall FUN_004a1033(byte * param_1, byte * param_2)
 * body: 004a1033-004a1142
 */

void FUN_004a1033(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  short sVar5;
  ushort uVar6;
  byte *pbVar7;
  bool bVar8;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_8;
  
  uVar4 = DAT_0053676c;
  local_8 = DAT_00536758;
  if (DAT_0053677c <= DAT_0053678e) {
    local_10 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    uVar6 = DAT_0053677c;
    do {
      local_14 = local_14 + *param_2;
      local_18 = local_18 + param_2[1];
      local_1c = local_1c + param_2[2];
      local_10 = (uint)(ushort)((short)local_10 + 1);
      bVar8 = local_8 < uVar4;
      local_8 = local_8 - uVar4;
      if (bVar8 || local_8 == 0) {
        *param_1 = (byte)(local_1c / local_10);
        param_1[1] = (byte)(local_18 / local_10);
        param_1[2] = (byte)(local_14 / local_10);
        uVar6 = uVar6 - 1;
        if (uVar6 == 0) {
          return;
        }
        local_8 = local_8 + 0x10000;
        param_1 = param_1 + 3;
        local_10 = 0;
        local_1c = 0;
        local_18 = 0;
        local_14 = 0;
      }
      param_2 = param_2 + 3;
    } while( true );
  }
  bVar1 = *param_2;
  bVar2 = param_2[1];
  bVar3 = param_2[2];
  sVar5 = DAT_0053678e - 1;
  do {
    *param_1 = bVar3;
    param_1[1] = bVar2;
    param_1[2] = bVar1;
    bVar8 = local_8 < uVar4;
    local_8 = local_8 - uVar4;
    pbVar7 = param_2;
    if (bVar8 || local_8 == 0) {
      local_8 = local_8 + 0x10000;
      pbVar7 = param_2 + 3;
      if (sVar5 == 0) {
        return;
      }
      bVar1 = *pbVar7;
      bVar2 = param_2[4];
      bVar3 = param_2[5];
      sVar5 = sVar5 + -1;
    }
    param_1 = param_1 + 3;
    param_2 = pbVar7;
  } while( true );
}


