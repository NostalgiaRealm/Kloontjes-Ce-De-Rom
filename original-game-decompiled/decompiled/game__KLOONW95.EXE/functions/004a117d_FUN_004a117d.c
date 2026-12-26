
/* ==== FUN_004a117d @ 004a117d ==== 
 * signature: undefined __stdcall FUN_004a117d(undefined1 * param_1, uint * param_2)
 * body: 004a117d-004a1295
 */

void FUN_004a117d(undefined1 *param_1,uint *param_2)

{
  uint uVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined1 uVar4;
  short sVar5;
  ushort uVar6;
  bool bVar7;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_8;
  
  uVar3 = DAT_0053676c;
  local_8 = DAT_00536758;
  if (DAT_0053677c <= DAT_0053678e) {
    local_10 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    uVar6 = DAT_0053677c;
    do {
      uVar1 = *param_2;
      local_14 = local_14 + (uVar1 & 0xff);
      local_18 = local_18 + (uVar1 >> 8 & 0xff);
      local_1c = local_1c + (uVar1 >> 0x10 & 0xff);
      local_10 = (uint)(ushort)((short)local_10 + 1);
      bVar7 = local_8 < uVar3;
      local_8 = local_8 - uVar3;
      if (bVar7 || local_8 == 0) {
        *param_1 = (char)(local_1c / local_10);
        param_1[1] = (char)(local_18 / local_10);
        param_1[2] = (char)(local_14 / local_10);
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
      param_2 = param_2 + 1;
    } while( true );
  }
  uVar1 = *param_2;
  local_14 = uVar1 & 0xff;
  uVar4 = (undefined1)(uVar1 >> 8);
  uVar2 = (undefined1)(uVar1 >> 0x10);
  sVar5 = DAT_0053678e - 1;
  do {
    *param_1 = uVar2;
    param_1[1] = uVar4;
    param_1[2] = (undefined1)local_14;
    bVar7 = local_8 < uVar3;
    local_8 = local_8 - uVar3;
    if (bVar7 || local_8 == 0) {
      local_8 = local_8 + 0x10000;
      param_2 = param_2 + 1;
      if (sVar5 == 0) {
        return;
      }
      uVar1 = *param_2;
      local_14 = uVar1 & 0xff;
      uVar4 = (undefined1)(uVar1 >> 8);
      uVar2 = (undefined1)(uVar1 >> 0x10);
      sVar5 = sVar5 + -1;
    }
    param_1 = param_1 + 3;
  } while( true );
}


