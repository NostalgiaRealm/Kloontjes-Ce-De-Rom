
/* ==== FUN_1048_0999 @ 1048:0999 ==== 
 * signature: undefined2 __stdcall16far FUN_1048_0999(int param_1, uint param_2, uint param_3, int param_4, int param_5, undefined4 param_6, undefined1 param_7)
 * body: 1048:0999-1048:0a70
 */

undefined2 __stdcall16far
FUN_1048_0999(int param_1,uint param_2,uint param_3,int param_4,int param_5,undefined4 param_6,
             undefined1 param_7)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  int iVar6;
  bool bVar7;
  long lVar8;
  int local_8;
  
  uVar2 = param_4 - param_2;
  uVar3 = param_1 + 3U & 0xfffc;
  lVar8 = FUN_1008_01d2(param_3,(int)param_3 >> 0xf,uVar3,0);
  param_6._0_2_ = (undefined1 *)((int)(lVar8 + (ulong)param_2) + (int)(undefined1 *)param_6);
  for (local_8 = 0; local_8 < (int)(param_5 - param_3); local_8 = local_8 + 1) {
    uVar4 = uVar2;
    puVar5 = (undefined1 *)param_6;
    iVar6 = param_6._2_2_;
    if (CARRY2((uint)(undefined1 *)param_6,uVar2)) {
      while( true ) {
        *puVar5 = param_7;
        uVar4 = uVar4 - 1;
        if (uVar4 == 0) break;
        bVar7 = puVar5 == (undefined1 *)0xffff;
        puVar5 = puVar5 + 1;
        if (bVar7) {
          iVar6 = iVar6 + 8;
        }
      }
    }
    else {
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        puVar1 = puVar5;
        puVar5 = puVar5 + 1;
        *puVar1 = param_7;
      }
    }
    param_6._0_2_ = (undefined1 *)param_6 + uVar3;
  }
  return 1;
}


