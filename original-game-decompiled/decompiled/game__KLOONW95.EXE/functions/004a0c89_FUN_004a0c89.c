
/* ==== FUN_004a0c89 @ 004a0c89 ==== 
 * signature: undefined __stdcall FUN_004a0c89(undefined1 * param_1, byte * param_2, int param_3)
 * body: 004a0c89-004a0cd1
 */

void FUN_004a0c89(undefined1 *param_1,byte *param_2,int param_3)

{
  undefined1 *puVar1;
  short sVar2;
  undefined1 *puVar3;
  
  if (DAT_0053677e != 0) {
    sVar2 = DAT_0053677e;
    do {
      puVar3 = (undefined1 *)((uint)*param_2 * 8 + param_3 + 3);
      *param_1 = *puVar3;
      puVar1 = param_1 + 2;
      param_1[1] = puVar3[2];
      param_1 = param_1 + 3;
      *puVar1 = puVar3[4];
      param_2 = param_2 + 1;
      sVar2 = sVar2 + -1;
    } while (sVar2 != 0);
  }
  return;
}


