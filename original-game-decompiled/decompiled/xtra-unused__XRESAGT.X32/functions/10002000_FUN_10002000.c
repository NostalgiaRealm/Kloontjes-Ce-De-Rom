
/* ==== FUN_10002000 @ 10002000 ==== 
 * signature: undefined4 __cdecl FUN_10002000(char * param_1, undefined4 param_2)
 * body: 10002000-100020d9
 */

undefined4 __cdecl FUN_10002000(char *param_1,undefined4 param_2)

{
  bool bVar1;
  char *pcVar2;
  CHAR local_104 [260];
  
  bVar1 = FUN_100020e0((HKEY)0x80000000,&DAT_10006168,(char *)0x0,0x104,local_104);
  if ((bVar1) &&
     (bVar1 = FUN_100020e0((HKEY)0x80000000,local_104,s__shell_open_command_10006154,param_2,param_1
                          ), bVar1)) {
    if (*param_1 == '\"') {
      pcVar2 = FUN_100021f0(param_1 + 1,&DAT_10006150);
      if (pcVar2 == (char *)0x0) {
        *param_1 = '\0';
      }
      else {
        FID_conflict__memcpy(param_1,param_1 + 1,(size_t)(pcVar2 + (-1 - (int)param_1)));
        param_1[(int)(pcVar2 + (-1 - (int)param_1))] = '\0';
      }
    }
    else {
      pcVar2 = FUN_100021f0(param_1,&DAT_10006148);
      if ((pcVar2 == (char *)0x0) &&
         (pcVar2 = FUN_100021f0(param_1,&DAT_10006140), pcVar2 == (char *)0x0)) {
        *param_1 = '\0';
      }
      else {
        pcVar2[4] = '\0';
      }
    }
    if ((*param_1 != '\0') && (*param_1 != '%')) {
      return 0;
    }
  }
  return 0x80040006;
}


