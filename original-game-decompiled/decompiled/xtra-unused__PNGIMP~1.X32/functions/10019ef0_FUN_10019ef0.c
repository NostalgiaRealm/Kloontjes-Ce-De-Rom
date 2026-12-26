
/* ==== FUN_10019ef0 @ 10019ef0 ==== 
 * signature: uint __cdecl FUN_10019ef0(uint param_1, byte * param_2, uint param_3)
 * body: 10019ef0-1001a104
 */

uint __cdecl FUN_10019ef0(uint param_1,byte *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_c = param_1 & 0xffff;
  local_10 = param_1 >> 0x10;
  if (param_2 == (byte *)0x0) {
    local_c = 1;
  }
  else {
    while (param_3 != 0) {
      local_8 = param_3;
      if (0x15af < param_3) {
        local_8 = 0x15b0;
      }
      param_3 = param_3 - local_8;
      for (; 0xf < (int)local_8; local_8 = local_8 - 0x10) {
        iVar1 = local_c + *param_2;
        iVar2 = iVar1 + (uint)param_2[1];
        iVar3 = iVar2 + (uint)param_2[2];
        iVar4 = iVar3 + (uint)param_2[3];
        iVar5 = iVar4 + (uint)param_2[4];
        iVar6 = iVar5 + (uint)param_2[5];
        iVar7 = iVar6 + (uint)param_2[6];
        iVar8 = iVar7 + (uint)param_2[7];
        iVar9 = iVar8 + (uint)param_2[8];
        iVar10 = iVar9 + (uint)param_2[9];
        iVar11 = iVar10 + (uint)param_2[10];
        iVar12 = iVar11 + (uint)param_2[0xb];
        iVar13 = iVar12 + (uint)param_2[0xc];
        iVar14 = iVar13 + (uint)param_2[0xd];
        iVar15 = iVar14 + (uint)param_2[0xe];
        local_c = iVar15 + (uint)param_2[0xf];
        local_10 = local_10 + iVar1 + iVar2 + iVar3 + iVar4 + iVar5 + iVar6 + iVar7 + iVar8 + iVar9
                   + iVar10 + iVar11 + iVar12 + iVar13 + iVar14 + iVar15 + local_c;
        param_2 = param_2 + 0x10;
      }
      for (; local_8 != 0; local_8 = local_8 - 1) {
        local_c = local_c + *param_2;
        param_2 = param_2 + 1;
        local_10 = local_10 + local_c;
      }
      local_c = local_c % 0xfff1;
      local_10 = local_10 % 0xfff1;
    }
    local_c = local_10 << 0x10 | local_c;
  }
  return local_c;
}


