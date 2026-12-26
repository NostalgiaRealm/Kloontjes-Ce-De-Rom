
/* ==== FUN_1000db70 @ 1000db70 ==== 
 * signature: undefined __cdecl FUN_1000db70(undefined4 * param_1, char * param_2, uint param_3, int param_4)
 * body: 1000db70-1000dc11
 */

void __cdecl FUN_1000db70(undefined4 *param_1,char *param_2,uint param_3,int param_4)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  int local_28;
  int local_24;
  char local_18 [24];
  
  FUN_1000f9c0(*param_1,param_1[1],&local_28,local_18);
  iVar3 = local_24 + -1;
  FUN_1000f942(param_2 + (local_28 == 0x2d),param_3,(int)&local_28);
  local_24 = local_24 + -1;
  if ((local_24 < -4) || ((int)param_3 <= local_24)) {
    FUN_1000d907(param_2,param_3,param_4,&local_28,'\x01');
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
    FUN_1000da52(param_2,param_3,&local_28,'\x01');
  }
  return;
}


