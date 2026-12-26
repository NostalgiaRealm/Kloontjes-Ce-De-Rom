
/* ==== FUN_1002a174 @ 1002a174 ==== 
 * signature: int __cdecl FUN_1002a174(short * param_1, int param_2)
 * body: 1002a174-1002a1a5
 */

int __cdecl FUN_1002a174(short *param_1,int param_2)

{
  int iVar1;
  short *psVar2;
  
  psVar2 = param_1;
  iVar1 = param_2;
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    if (*psVar2 == 0) goto LAB_1002a19d;
    psVar2 = psVar2 + 1;
  }
  if (*psVar2 == 0) {
LAB_1002a19d:
    param_2 = (int)psVar2 - (int)param_1 >> 1;
  }
  return param_2;
}


