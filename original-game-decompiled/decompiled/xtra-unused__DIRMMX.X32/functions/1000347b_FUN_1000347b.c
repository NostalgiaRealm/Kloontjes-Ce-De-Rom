
/* ==== FUN_1000347b @ 1000347b ==== 
 * signature: undefined __stdcall FUN_1000347b(undefined1 * param_1, undefined1 * param_2)
 * body: 1000347b-100034b4
 */

void FUN_1000347b(undefined1 *param_1,undefined1 *param_2)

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
      if ((short)(sVar3 + -1) == 0) break;
      param_2 = param_2 + 3;
      param_1 = param_1 + 3;
      sVar3 = sVar3 + -1;
    }
  }
  return;
}


