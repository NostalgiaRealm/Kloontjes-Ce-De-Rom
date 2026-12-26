
/* ==== FUN_004a0617 @ 004a0617 ==== 
 * signature: undefined __stdcall FUN_004a0617(byte * param_1, byte * param_2)
 * body: 004a0617-004a0650
 */

void FUN_004a0617(byte *param_1,byte *param_2)

{
  byte bVar1;
  short sVar2;
  
  if (DAT_0053677e != 0) {
    sVar2 = DAT_0053677e * 3;
    do {
      bVar1 = *param_2;
      if (*param_1 < *param_2) {
        bVar1 = *param_1;
      }
      *param_1 = bVar1;
      sVar2 = sVar2 + -1;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    } while (sVar2 != 0);
  }
  return;
}


