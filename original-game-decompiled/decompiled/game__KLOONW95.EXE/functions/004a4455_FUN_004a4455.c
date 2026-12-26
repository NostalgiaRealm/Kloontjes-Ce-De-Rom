
/* ==== FUN_004a4455 @ 004a4455 ==== 
 * signature: undefined __stdcall FUN_004a4455(short * param_1)
 * body: 004a4455-004a44bf
 */

void FUN_004a4455(short *param_1)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  
  sVar2 = param_1[2];
  psVar1 = param_1 + 1;
  *psVar1 = 0;
  iVar3 = FUN_004a4165(-4);
  if (iVar3 == -1) {
    if (sVar2 != -1000) {
      if ((sVar2 < 1) ||
         (*(short *)(*(short *)(*(int *)*DAT_0052d490 + 0x20) * 0x168 + 0xe + *DAT_0052a134) < sVar2
         )) {
        *psVar1 = 0x19;
      }
      else if (*param_1 != 1) {
        *psVar1 = 0x46;
      }
    }
  }
  else {
    *psVar1 = 0x25;
  }
  return;
}


