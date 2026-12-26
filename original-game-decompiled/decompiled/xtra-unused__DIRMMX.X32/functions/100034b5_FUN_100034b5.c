
/* ==== FUN_100034b5 @ 100034b5 ==== 
 * signature: undefined __stdcall FUN_100034b5(undefined1 * param_1, undefined1 * param_2)
 * body: 100034b5-100034f3
 */

void FUN_100034b5(undefined1 *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  short sVar3;
  
  sVar3 = DAT_1000ad86;
  if (DAT_1000ad86 != 0) {
    while( true ) {
      uVar1 = *param_2;
      uVar2 = param_2[1];
      *param_1 = param_2[2];
      param_1[1] = uVar2;
      param_1[2] = uVar1;
      param_1[3] = 0;
      if ((short)(sVar3 + -1) == 0) break;
      param_2 = param_2 + 3;
      param_1 = param_1 + 4;
      sVar3 = sVar3 + -1;
    }
  }
  return;
}


