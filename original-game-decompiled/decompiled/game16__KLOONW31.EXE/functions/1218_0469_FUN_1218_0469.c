
/* ==== FUN_1218_0469 @ 1218:0469 ==== 
 * signature: undefined __stdcall16far FUN_1218_0469(int param_1, uint param_2, undefined1 * param_3, uint param_4, undefined1 * param_5)
 * body: 1218:0469-1218:0558
 */

void __stdcall16far
FUN_1218_0469(int param_1,uint param_2,undefined1 *param_3,uint param_4,undefined1 *param_5)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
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
      puVar9 = (undefined1 *)param_3;
      puVar10 = (undefined1 *)param_5;
      uVar7 = param_5._2_2_;
      uVar6 = param_3._2_2_;
      if ((CARRY2((uint)(undefined1 *)param_5,uVar5)) || (CARRY2((uint)(undefined1 *)param_3,uVar5))
         ) {
        while( true ) {
          *puVar10 = *puVar9;
          uVar8 = uVar8 - 1;
          if (uVar8 == 0) break;
          bVar11 = (undefined1 *)0xfffe < puVar9;
          puVar9 = puVar9 + 1;
          uVar6 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)bVar11;
          uVar6 = uVar6 * 8 | uVar6 >> 0xd;
          bVar11 = (undefined1 *)0xfffe < puVar10;
          puVar10 = puVar10 + 1;
          uVar7 = (uVar7 >> 3 | uVar7 << 0xd) + (uint)bVar11;
          uVar7 = uVar7 * 8 | uVar7 >> 0xd;
        }
      }
      else {
        for (; uVar8 != 0; uVar8 = uVar8 - 1) {
          puVar2 = puVar10;
          puVar10 = puVar10 + 1;
          puVar1 = puVar9;
          puVar9 = puVar9 + 1;
          *puVar2 = *puVar1;
        }
      }
      local_8 = local_8 + 1;
    }
    param_5 = (undefined1 *)CONCAT22(param_5._2_2_,(undefined1 *)param_5 + param_4);
    param_3 = (undefined1 *)CONCAT22(param_3._2_2_,(undefined1 *)param_3 + param_2);
    param_1 = param_1 + -1;
  }
  return;
}


