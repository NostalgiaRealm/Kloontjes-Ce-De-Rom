
/* ==== FUN_10f8_0656 @ 10f8:0656 ==== 
 * signature: undefined __stdcall16far FUN_10f8_0656(int param_1, uint param_2, byte * param_3, uint param_4, byte * param_5)
 * body: 10f8:0656-10f8:074b
 */

void __stdcall16far FUN_10f8_0656(int param_1,uint param_2,byte *param_3,uint param_4,byte *param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  bool bVar11;
  int local_8;
  
  iVar3 = FUN_1008_0e4c(param_4);
  iVar4 = FUN_1008_0e4c(param_2);
  if (iVar3 < iVar4) {
    uVar5 = FUN_1008_0e4c(param_4);
  }
  else {
    uVar5 = FUN_1008_0e4c(param_2);
  }
  while (0 < param_1) {
    local_8 = 0;
    while( true ) {
      if ((int)uVar5 <= local_8) break;
      uVar8 = uVar5;
      pbVar9 = (byte *)param_3;
      pbVar10 = (byte *)param_5;
      uVar7 = param_5._2_2_;
      uVar6 = param_3._2_2_;
      if ((CARRY2((uint)(byte *)param_5,uVar5)) || (CARRY2((uint)(byte *)param_3,uVar5))) {
        while( true ) {
          *pbVar10 = ~*pbVar9;
          uVar8 = uVar8 - 1;
          if (uVar8 == 0) break;
          bVar11 = (byte *)0xfffe < pbVar9;
          pbVar9 = pbVar9 + 1;
          uVar6 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)bVar11;
          uVar6 = uVar6 * 8 | uVar6 >> 0xd;
          bVar11 = (byte *)0xfffe < pbVar10;
          pbVar10 = pbVar10 + 1;
          uVar7 = (uVar7 >> 3 | uVar7 << 0xd) + (uint)bVar11;
          uVar7 = uVar7 * 8 | uVar7 >> 0xd;
        }
      }
      else {
        do {
          pbVar1 = pbVar9;
          pbVar9 = pbVar9 + 1;
          pbVar2 = pbVar10;
          pbVar10 = pbVar10 + 1;
          *pbVar2 = ~*pbVar1;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
      }
      local_8 = local_8 + 1;
    }
    param_5 = (byte *)CONCAT22(param_5._2_2_,(byte *)param_5 + param_4);
    param_3 = (byte *)CONCAT22(param_3._2_2_,(byte *)param_3 + param_2);
    param_1 = param_1 + -1;
  }
  return;
}


