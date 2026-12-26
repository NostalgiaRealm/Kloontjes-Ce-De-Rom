
/* ==== FUN_0049f230 @ 0049f230 ==== 
 * signature: undefined __stdcall FUN_0049f230(undefined2 * param_1, uint3 * param_2)
 * body: 0049f230-0049f2a6
 */

void FUN_0049f230(undefined2 *param_1,uint3 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  short sVar5;
  
  uVar2 = DAT_00536760;
  uVar1 = DAT_00536750;
  if (DAT_0053677e != 0) {
    sVar5 = DAT_0053677e * 3;
    while( true ) {
      uVar3 = (uint)*param_2;
      uVar4 = uVar1;
      if ((uVar3 != 0) && (uVar4 = uVar3, uVar3 == 0xffffff)) {
        uVar4 = uVar2;
      }
      *param_1 = (short)uVar4;
      *(char *)(param_1 + 1) = (char)(uVar4 >> 0x10);
      sVar5 = sVar5 + -3;
      if (sVar5 == 0) break;
      param_2 = (uint3 *)((int)param_2 + 3);
      param_1 = (undefined2 *)((int)param_1 + 3);
    }
  }
  return;
}


