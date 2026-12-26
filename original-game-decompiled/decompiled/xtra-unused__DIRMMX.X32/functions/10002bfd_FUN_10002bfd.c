
/* ==== FUN_10002bfd @ 10002bfd ==== 
 * signature: undefined __stdcall FUN_10002bfd(undefined2 * param_1, uint3 * param_2)
 * body: 10002bfd-10002c5f
 */

void FUN_10002bfd(undefined2 *param_1,uint3 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = DAT_1000adac;
  uVar1 = DAT_1000ad94;
  uVar4 = (uint)DAT_1000ad86;
  if (DAT_1000ad86 != 0) {
    while( true ) {
      uVar3 = (uint)*param_2;
      if (*param_2 == 0) {
        uVar3 = uVar1;
      }
      if (uVar3 != uVar2) {
        *param_1 = (short)uVar3;
        *(char *)(param_1 + 1) = (char)(uVar3 >> 0x10);
      }
      uVar4 = uVar4 - 1;
      if (uVar4 == 0) break;
      param_2 = (uint3 *)((int)param_2 + 3);
      param_1 = (undefined2 *)((int)param_1 + 3);
    }
  }
  return;
}


