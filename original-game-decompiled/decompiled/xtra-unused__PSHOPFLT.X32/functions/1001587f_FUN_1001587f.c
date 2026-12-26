
/* ==== FUN_1001587f @ 1001587f ==== 
 * signature: undefined __cdecl FUN_1001587f(undefined4 * param_1, char * param_2, uint param_3, int param_4)
 * body: 1001587f-10015920
 */

void __cdecl FUN_1001587f(undefined4 *param_1,char *param_2,uint param_3,int param_4)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  int local_28;
  int local_24;
  char local_18 [24];
  
  FUN_1001824e(*param_1,param_1[1],&local_28,local_18);
  iVar3 = local_24 + -1;
  FUN_100181d0(param_2 + (local_28 == 0x2d),param_3,(int)&local_28);
  local_24 = local_24 + -1;
  if ((local_24 < -4) || ((int)param_3 <= local_24)) {
    FUN_10015616(param_2,param_3,param_4,&local_28,'\x01');
  }
  else {
    pcVar1 = param_2 + (local_28 == 0x2d);
    if (iVar3 < local_24) {
      do {
        pcVar2 = pcVar1;
        pcVar1 = pcVar2 + 1;
      } while (*pcVar2 != '\0');
      pcVar2[-1] = '\0';
    }
    FUN_10015761(param_2,param_3,&local_28,'\x01');
  }
  return;
}


