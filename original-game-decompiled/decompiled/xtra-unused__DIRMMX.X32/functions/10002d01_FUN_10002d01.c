
/* ==== FUN_10002d01 @ 10002d01 ==== 
 * signature: undefined __stdcall FUN_10002d01(undefined2 * param_1, uint3 * param_2)
 * body: 10002d01-10002d67
 */

void FUN_10002d01(undefined2 *param_1,uint3 *param_2)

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
        param_1[1] = (short)(uVar3 >> 0x10);
      }
      uVar4 = uVar4 - 1;
      if (uVar4 == 0) break;
      param_2 = param_2 + 1;
      param_1 = param_1 + 2;
    }
  }
  return;
}


