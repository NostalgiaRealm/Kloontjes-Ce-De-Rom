
/* ==== FUN_0049fe93 @ 0049fe93 ==== 
 * signature: undefined __stdcall FUN_0049fe93(undefined2 * param_1, uint3 * param_2)
 * body: 0049fe93-0049fef9
 */

void FUN_0049fe93(undefined2 *param_1,uint3 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = DAT_00536764;
  uVar1 = DAT_00536750;
  uVar4 = (uint)DAT_0053677e;
  if (DAT_0053677e != 0) {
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


