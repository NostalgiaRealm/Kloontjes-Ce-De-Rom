
/* ==== FUN_1000fa60 @ 1000fa60 ==== 
 * signature: int __cdecl FUN_1000fa60(int param_1, short * param_2)
 * body: 1000fa60-1000fab8
 */

int __cdecl FUN_1000fa60(int param_1,short *param_2)

{
  short *psVar1;
  int iVar2;
  short *psVar3;
  short *psVar4;
  
  psVar1 = param_2 + param_1;
  iVar2 = 0;
  psVar4 = param_2;
  do {
    psVar3 = param_2;
    if (psVar1 <= psVar4) {
      for (; param_2 < psVar1; param_2 = param_2 + 1) {
        if (*param_2 != 0) {
          *psVar3 = *param_2;
          psVar3 = psVar3 + 1;
          iVar2 = iVar2 + 1;
        }
      }
      return iVar2;
    }
    if (param_2 < psVar4) {
      do {
        if (*psVar3 == *psVar4) {
          *psVar4 = 0;
          break;
        }
        psVar3 = psVar3 + 1;
      } while (psVar3 < psVar4);
    }
    psVar4 = psVar4 + 1;
  } while( true );
}


