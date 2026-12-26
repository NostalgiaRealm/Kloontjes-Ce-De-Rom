
/* ==== FUN_0049d3f5 @ 0049d3f5 ==== 
 * signature: undefined __stdcall FUN_0049d3f5(byte * param_1, byte * param_2)
 * body: 0049d3f5-0049d49c
 */

void FUN_0049d3f5(byte *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  short local_6;
  
  iVar3 = DAT_00536740;
  iVar2 = DAT_0053673c;
  local_6 = DAT_0053677e;
  if (DAT_0053677e != 0) {
    bVar8 = '\x0f' << (DAT_00536798 & 7) | 0xfU >> 8 - (DAT_00536798 & 7);
    bVar9 = ~('\x0f' << (DAT_00536769 & 7) | 0xfU >> 8 - (DAT_00536769 & 7));
    bVar1 = *param_2;
    bVar10 = *param_1;
    bVar6 = DAT_00536769;
    bVar7 = DAT_00536798;
    while( true ) {
      bVar4 = bVar1 >> (bVar7 & 7) | bVar1 << 8 - (bVar7 & 7);
      uVar5 = bVar4 & 0xffffff0f;
      if (*(char *)(iVar2 + uVar5) != '\0') {
        uVar5 = (uint)*(byte *)(iVar3 + (bVar4 & 0xf));
      }
      bVar4 = ~(byte)uVar5 & 0xf;
      bVar10 = bVar10 & bVar9 | bVar4 << (bVar6 & 7) | bVar4 >> 8 - (bVar6 & 7);
      local_6 = local_6 + -1;
      if (local_6 == 0) break;
      bVar7 = bVar7 - 4;
      bVar4 = bVar8 << 4;
      bVar8 = bVar8 >> 4 | bVar4;
      if (bVar4 != 0) {
        param_2 = param_2 + 1;
        bVar1 = *param_2;
        bVar7 = 4;
      }
      bVar6 = bVar6 - 4;
      bVar4 = bVar9 << 4;
      bVar9 = bVar9 >> 4 | bVar4;
      if (bVar4 == 0) {
        *param_1 = bVar10;
        param_1 = param_1 + 1;
        bVar10 = *param_1;
        bVar6 = 4;
      }
    }
    *param_1 = bVar10;
  }
  return;
}


