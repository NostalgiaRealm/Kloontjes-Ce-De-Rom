
/* ==== FUN_1348_104c @ 1348:104c ==== 
 * signature: undefined __stdcall16far FUN_1348_104c(int param_1, uint param_2, uint param_3, undefined2 * param_4, uint param_5)
 * body: 1348:104c-1348:112d
 */

void __stdcall16far
FUN_1348_104c(int param_1,uint param_2,uint param_3,undefined2 *param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  undefined2 *puVar3;
  bool bVar4;
  undefined2 *local_6;
  uint uStack_4;
  
  local_6 = param_4;
  local_6 = param_4;
  uStack_4 = param_5;
  if ((int)param_3 < 0) {
    if (param_1 != 0) {
      while( true ) {
        uVar2 = param_2;
        puVar3 = local_6;
        uVar1 = uStack_4;
        if (CARRY2((uint)local_6,param_2)) {
          while( true ) {
            *puVar3 = 0;
            if (uVar2 - 1 == 0) break;
            uVar1 = (uVar1 >> 3 | uVar1 << 0xd) + (uint)((undefined2 *)0xfffd < puVar3);
            uVar2 = uVar2 - 1;
            puVar3 = puVar3 + 1;
            uVar1 = uVar1 * 8 | uVar1 >> 0xd;
          }
        }
        else {
          for (; uVar2 != 0; uVar2 = uVar2 - 1) {
            *puVar3 = 0;
            puVar3 = puVar3 + 1;
          }
        }
        param_1 = param_1 + -1;
        if (param_1 == 0) break;
        bVar4 = local_6 < (undefined2 *)-param_3;
        local_6 = (undefined2 *)((int)local_6 + param_3);
        uVar2 = (uStack_4 >> 3 | uStack_4 << 0xd) - (uint)bVar4;
        uStack_4 = uVar2 * 8 | uVar2 >> 0xd;
      }
    }
  }
  else if (param_1 != 0) {
    while( true ) {
      uVar2 = param_2;
      puVar3 = local_6;
      uVar1 = uStack_4;
      if (CARRY2((uint)local_6,param_2)) {
        while( true ) {
          *puVar3 = 0;
          if (uVar2 - 1 == 0) break;
          uVar1 = (uVar1 >> 3 | uVar1 << 0xd) + (uint)((undefined2 *)0xfffd < puVar3);
          uVar2 = uVar2 - 1;
          puVar3 = puVar3 + 1;
          uVar1 = uVar1 * 8 | uVar1 >> 0xd;
        }
      }
      else {
        for (; uVar2 != 0; uVar2 = uVar2 - 1) {
          *puVar3 = 0;
          puVar3 = puVar3 + 1;
        }
      }
      param_1 = param_1 + -1;
      if (param_1 == 0) break;
      bVar4 = CARRY2((uint)local_6,param_3);
      local_6 = (undefined2 *)((int)local_6 + param_3);
      uVar2 = (uStack_4 >> 3 | uStack_4 << 0xd) + (uint)bVar4;
      uStack_4 = uVar2 * 8 | uVar2 >> 0xd;
    }
  }
  return;
}


