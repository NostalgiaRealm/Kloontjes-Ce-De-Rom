
/* ==== FUN_10002baa @ 10002baa ==== 
 * signature: undefined __stdcall FUN_10002baa(undefined2 * param_1, uint3 * param_2)
 * body: 10002baa-10002bfc
 */

void FUN_10002baa(undefined2 *param_1,uint3 *param_2)

{
  uint3 uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = DAT_1000adac;
  uVar3 = (uint)DAT_1000ad86;
  if (DAT_1000ad86 != 0) {
    while( true ) {
      uVar1 = *param_2;
      if (uVar1 != uVar2) {
        *param_1 = (short)uVar1;
        *(char *)(param_1 + 1) = (char)(uVar1 >> 0x10);
      }
      uVar3 = uVar3 - 1;
      if (uVar3 == 0) break;
      param_2 = (uint3 *)((int)param_2 + 3);
      param_1 = (undefined2 *)((int)param_1 + 3);
    }
  }
  return;
}


