
/* ==== FUN_10007c50 @ 10007c50 ==== 
 * signature: undefined4 __stdcall FUN_10007c50(char * param_1, int param_2, char * param_3)
 * body: 10007c50-10007c7e
 */

undefined4 FUN_10007c50(char *param_1,int param_2,char *param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = FUN_10007330(param_1);
  if (pcVar1 == (char *)0x0) {
    return 0x80040389;
  }
  uVar2 = FUN_10007470(pcVar1,param_2,param_3);
  return uVar2;
}


