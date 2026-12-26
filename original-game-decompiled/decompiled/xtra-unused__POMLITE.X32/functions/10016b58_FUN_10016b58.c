
/* ==== FUN_10016b58 @ 10016b58 ==== 
 * signature: int __stdcall FUN_10016b58(byte * param_1, LPSTR param_2, int param_3)
 * body: 10016b58-10016bcb
 */

int FUN_10016b58(byte *param_1,LPSTR param_2,int param_3)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  byte *pbVar4;
  
  if (param_2 == (LPSTR)0x0) {
    sVar2 = GetFileTitleA((LPCSTR)param_1,(LPSTR)0x0,0);
    iVar3 = (int)sVar2;
  }
  else {
    sVar2 = GetFileTitleA((LPCSTR)param_1,param_2,(WORD)param_3);
    if (sVar2 != 0) {
      bVar1 = *param_1;
      pbVar4 = param_1;
      while (bVar1 != 0) {
        bVar1 = *param_1;
        if (((bVar1 == 0x5c) || (bVar1 == 0x2f)) || (bVar1 == 0x3a)) {
          pbVar4 = FUN_1000bbdf(param_1);
        }
        param_1 = FUN_1000bbdf(param_1);
        bVar1 = *param_1;
      }
      FUN_100181da(param_2,(LPCSTR)pbVar4,param_3);
    }
    iVar3 = 0;
  }
  return iVar3;
}


