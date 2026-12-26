
/* ==== FUN_10002ac3 @ 10002ac3 ==== 
 * signature: undefined __stdcall FUN_10002ac3(undefined2 * param_1, ushort * param_2)
 * body: 10002ac3-10002b06
 */

void FUN_10002ac3(undefined2 *param_1,ushort *param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = DAT_1000adac;
  uVar2 = (uint)DAT_1000ad86;
  if (DAT_1000ad86 != 0) {
    while( true ) {
      if ((*param_2 & 0x7fff) != uVar1) {
        *param_1 = (short)(*param_2 & 0x7fff);
      }
      uVar2 = uVar2 - 1;
      if (uVar2 == 0) break;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
  }
  return;
}


