
/* ==== FUN_0049fc57 @ 0049fc57 ==== 
 * signature: undefined __stdcall FUN_0049fc57(undefined2 * param_1, uint3 * param_2)
 * body: 0049fc57-0049fccc
 */

void FUN_0049fc57(undefined2 *param_1,uint3 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  short sVar5;
  
  uVar2 = DAT_00536760;
  uVar1 = DAT_00536750;
  if (DAT_0053677e != 0) {
    sVar5 = DAT_0053677e << 2;
    while( true ) {
      uVar3 = (uint)*param_2;
      uVar4 = uVar1;
      if ((uVar3 != 0) && (uVar4 = uVar3, uVar3 == 0xffffff)) {
        uVar4 = uVar2;
      }
      *param_1 = (short)uVar4;
      param_1[1] = (short)(uVar4 >> 0x10);
      sVar5 = sVar5 + -4;
      if (sVar5 == 0) break;
      param_2 = param_2 + 1;
      param_1 = param_1 + 2;
    }
  }
  return;
}


