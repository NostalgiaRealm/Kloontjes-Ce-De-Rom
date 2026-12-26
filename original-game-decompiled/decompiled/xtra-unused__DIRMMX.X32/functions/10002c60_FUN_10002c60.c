
/* ==== FUN_10002c60 @ 10002c60 ==== 
 * signature: undefined __stdcall FUN_10002c60(undefined4 * param_1, undefined4 * param_2)
 * body: 10002c60-10002ca9
 */

void FUN_10002c60(undefined4 *param_1,undefined4 *param_2)

{
  ushort uVar1;
  uint uVar2;
  short sVar3;
  
  if (DAT_1000ad86 != 0) {
    uVar1 = DAT_1000ad86 * 4 - 1;
    sVar3 = (uVar1 & 3) + 1;
    uVar1 = uVar1 >> 2;
    uVar2 = (uint)uVar1;
    if (uVar1 != 0) {
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *param_1 = *param_2;
        param_2 = param_2 + 1;
        param_1 = param_1 + 1;
      }
    }
    while( true ) {
      *(undefined1 *)param_1 = *(undefined1 *)param_2;
      sVar3 = sVar3 + -1;
      if (sVar3 == 0) break;
      param_2 = (undefined4 *)((int)param_2 + 1);
      param_1 = (undefined4 *)((int)param_1 + 1);
    }
  }
  return;
}


