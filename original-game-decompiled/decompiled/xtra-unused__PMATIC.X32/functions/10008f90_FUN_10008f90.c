
/* ==== FUN_10008f90 @ 10008f90 ==== 
 * signature: undefined __stdcall FUN_10008f90(int param_1, char * param_2, int param_3)
 * body: 10008f90-10008fb7
 */

void FUN_10008f90(int param_1,char *param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  
  uVar2 = 0xffffffff;
  pcVar3 = param_2;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_10008fc0(param_1,(int)param_2,~uVar2 - 1,param_3);
  return;
}


