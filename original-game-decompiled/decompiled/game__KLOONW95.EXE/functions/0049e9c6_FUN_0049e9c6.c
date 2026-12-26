
/* ==== FUN_0049e9c6 @ 0049e9c6 ==== 
 * signature: undefined __stdcall FUN_0049e9c6(undefined2 * param_1, ushort * param_2)
 * body: 0049e9c6-0049ea20
 */

void FUN_0049e9c6(undefined2 *param_1,ushort *param_2)

{
  undefined4 uVar1;
  short sVar2;
  
  uVar1 = DAT_00536750;
  if (DAT_0053677e != 0) {
    sVar2 = DAT_0053677e << 1;
    while( true ) {
      if ((*param_2 & 0x7fff) == 0) {
        *param_1 = (short)uVar1;
      }
      sVar2 = sVar2 + -2;
      if (sVar2 == 0) break;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
  }
  return;
}


