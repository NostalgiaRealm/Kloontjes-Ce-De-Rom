
/* ==== FUN_1002620e @ 1002620e ==== 
 * signature: undefined __cdecl FUN_1002620e(undefined4 param_1, char * param_2, uint param_3, int param_4)
 * body: 1002620e-100262b5
 */

void __cdecl FUN_1002620e(undefined4 param_1,char *param_2,uint param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  bool bVar6;
  
  DAT_100354c4 = (int *)FUN_10028a3b();
  DAT_1008d158 = DAT_100354c4[1] + -1;
  iVar1 = *DAT_100354c4;
  FUN_1002899e(param_2 + (iVar1 == 0x2d),param_3,(int)DAT_100354c4);
  iVar3 = DAT_100354c4[1] + -1;
  DAT_1008d15c = DAT_1008d158 < iVar3;
  iVar4 = DAT_100354c4[1] + -1;
  if ((iVar4 < -4) || ((int)param_3 <= iVar4)) {
    DAT_1008d158 = iVar4;
    FUN_1002607a(param_1,param_2,param_3,param_4);
  }
  else {
    bVar6 = DAT_1008d158 < iVar3;
    pcVar2 = param_2 + (iVar1 == 0x2d);
    DAT_1008d158 = iVar4;
    if (bVar6) {
      do {
        pcVar5 = pcVar2;
        pcVar2 = pcVar5 + 1;
      } while (*pcVar5 != '\0');
      pcVar5[-1] = '\0';
    }
    FUN_100261e3(param_1,param_2,param_3);
  }
  return;
}


