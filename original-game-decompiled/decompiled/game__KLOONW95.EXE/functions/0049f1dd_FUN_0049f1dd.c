
/* ==== FUN_0049f1dd @ 0049f1dd ==== 
 * signature: undefined __stdcall FUN_0049f1dd(undefined2 * param_1, uint3 * param_2)
 * body: 0049f1dd-0049f22f
 */

void FUN_0049f1dd(undefined2 *param_1,uint3 *param_2)

{
  uint3 uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = DAT_00536764;
  uVar3 = (uint)DAT_0053677e;
  if (DAT_0053677e != 0) {
    while( true ) {
      uVar1 = *param_2;
      if (uVar1 != uVar2) {
        *param_1 = (short)uVar1;
        *(char *)(param_1 + 1) = (char)(uVar1 >> 0x10);
      }
      uVar3 = uVar3 - 1;
      if (uVar3 == 0) break;
      param_2 = (uint3 *)((int)param_2 + 3);
      param_1 = (undefined2 *)((int)param_1 + 3);
    }
  }
  return;
}


