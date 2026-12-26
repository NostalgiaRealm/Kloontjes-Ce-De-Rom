
/* ==== FUN_1008_621c @ 1008:621c ==== 
 * signature: undefined __stdcall16near FUN_1008_621c(int param_1, uint param_2, undefined2 * param_3)
 * body: 1008:621c-1008:6288
 */

void FUN_1008_621c(int param_1,uint param_2,undefined2 *param_3)

{
  code *pcVar1;
  uint uVar2;
  undefined2 uVar3;
  unkbyte10 in_ST0;
  uint uStack_e;
  code *local_8;
  
  if (param_2 != 0) {
    if ((int)param_2 < 0) {
      param_2 = -param_2;
    }
    local_8 = (code *)0x62ba;
    uVar3 = (undefined2)((ulong)param_3 >> 0x10);
    uStack_e = param_2;
    if (param_1 == 0) {
      local_8 = (code *)0x62b0;
      pcVar1 = (code *)swi(0x3d);
      (*pcVar1)();
      in_ST0 = *(unkbyte10 *)((undefined2 *)param_3 + 1);
    }
    while (uStack_e != 0) {
      uVar2 = uStack_e & 7;
      uStack_e = uStack_e >> 3;
      if (uVar2 != 0) {
        (*local_8)();
        return;
      }
    }
    if (param_1 == 0) {
      *(unkbyte10 *)((undefined2 *)param_3 + 1) = in_ST0;
      *param_3 = 0;
      pcVar1 = (code *)swi(0x3d);
      (*pcVar1)();
    }
  }
  return;
}


