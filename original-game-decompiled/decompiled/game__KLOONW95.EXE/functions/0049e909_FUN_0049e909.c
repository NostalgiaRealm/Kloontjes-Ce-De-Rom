
/* ==== FUN_0049e909 @ 0049e909 ==== 
 * signature: undefined __stdcall FUN_0049e909(ushort * param_1, ushort * param_2)
 * body: 0049e909-0049e96a
 */

void FUN_0049e909(ushort *param_1,ushort *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ushort uVar3;
  short sVar4;
  
  uVar2 = DAT_00536760;
  uVar1 = DAT_00536750;
  if (DAT_0053677e != 0) {
    sVar4 = DAT_0053677e << 1;
    while( true ) {
      uVar3 = *param_2 & 0x7fff;
      if ((*param_2 & 0x7fff) == 0) {
        uVar3 = (ushort)uVar1;
      }
      else if (uVar3 == 0x7fff) {
        uVar3 = (ushort)uVar2;
      }
      *param_1 = uVar3;
      sVar4 = sVar4 + -2;
      if (sVar4 == 0) break;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
  }
  return;
}


