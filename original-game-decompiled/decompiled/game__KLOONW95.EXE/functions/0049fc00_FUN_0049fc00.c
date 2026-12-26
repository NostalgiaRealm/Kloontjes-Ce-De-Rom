
/* ==== FUN_0049fc00 @ 0049fc00 ==== 
 * signature: undefined __stdcall FUN_0049fc00(undefined2 * param_1, uint3 * param_2)
 * body: 0049fc00-0049fc56
 */

void FUN_0049fc00(undefined2 *param_1,uint3 *param_2)

{
  uint3 uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = DAT_00536764;
  uVar3 = (uint)DAT_0053677e;
  if (DAT_0053677e != 0) {
    while( true ) {
      uVar1 = *param_2;
      if (uVar1 != uVar2) {
        *param_1 = (short)uVar1;
        param_1[1] = (ushort)(byte)(uVar1 >> 0x10);
      }
      uVar3 = uVar3 - 1;
      if (uVar3 == 0) break;
      param_2 = param_2 + 1;
      param_1 = param_1 + 2;
    }
  }
  return;
}


