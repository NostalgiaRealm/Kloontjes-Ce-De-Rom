
/* ==== FUN_10010da0 @ 10010da0 ==== 
 * signature: undefined4 __stdcall FUN_10010da0(int param_1, char * param_2, int param_3, char * param_4)
 * body: 10010da0-10010e0a
 */

undefined4 FUN_10010da0(int param_1,char *param_2,int param_3,char *param_4)

{
  char *pcVar1;
  byte local_8 [8];
  
  if (param_2 == (char *)0x0) {
    *param_4 = '\0';
  }
  else if (param_4 != param_2) {
    FUN_100117f0(param_4,param_2,param_3);
    param_4[param_3 + -1] = '\0';
  }
  pcVar1 = *(char **)(*(int *)(param_1 + 0xc) + 0x14);
  if (pcVar1 != (char *)0x0) {
    FUN_1000f660(pcVar1,8,(char *)local_8);
    FUN_1000f940(local_8,param_3,param_4);
  }
  return 0;
}


