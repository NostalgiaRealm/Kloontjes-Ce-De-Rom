
/* ==== FUN_004a054d @ 004a054d ==== 
 * signature: undefined __stdcall FUN_004a054d(char * param_1, char * param_2)
 * body: 004a054d-004a05a4
 */

void FUN_004a054d(char *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  short sVar6;
  
  cVar5 = DAT_0053674c._1_1_;
  cVar4 = DAT_0053674a._1_1_;
  cVar3 = DAT_00536748._1_1_;
  for (sVar6 = DAT_0053677e; sVar6 != 0; sVar6 = sVar6 + -1) {
    cVar1 = param_2[1];
    cVar2 = param_2[2];
    if (((*param_2 != cVar3) || (cVar1 != cVar4)) || (cVar2 != cVar5)) {
      *param_1 = *param_2;
      param_1[1] = cVar1;
      param_1[2] = cVar2;
    }
    param_1 = param_1 + 3;
    param_2 = param_2 + 3;
  }
  return;
}


