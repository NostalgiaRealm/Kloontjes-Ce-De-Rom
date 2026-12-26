
/* ==== FUN_004a0511 @ 004a0511 ==== 
 * signature: undefined __stdcall FUN_004a0511(byte * param_1, byte * param_2)
 * body: 004a0511-004a054c
 */

void FUN_004a0511(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  
  bVar1 = DAT_00536744;
  if (DAT_0053677e != 0) {
    sVar3 = DAT_0053677e * 3;
    do {
      bVar2 = *param_1 - *param_2;
      if (*param_1 < *param_2) {
        bVar2 = bVar1;
      }
      *param_1 = bVar2;
      sVar3 = sVar3 + -1;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    } while (sVar3 != 0);
  }
  return;
}


