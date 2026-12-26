
/* ==== FUN_0049eae1 @ 0049eae1 ==== 
 * signature: undefined __stdcall FUN_0049eae1(undefined2 * param_1, ushort * param_2)
 * body: 0049eae1-0049eb34
 */

void FUN_0049eae1(undefined2 *param_1,ushort *param_2)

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
      uVar3 = *param_2 & 0x7fff;
      if ((*param_2 & 0x7fff) == 0) {
        uVar3 = uVar1;
      }
      if (uVar3 != uVar2) {
        *param_1 = (short)uVar3;
      }
      uVar4 = uVar4 - 1;
      if (uVar4 == 0) break;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
  }
  return;
}


