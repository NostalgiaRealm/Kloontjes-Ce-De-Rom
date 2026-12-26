
/* ==== FUN_1000a580 @ 1000a580 ==== 
 * signature: int __cdecl FUN_1000a580(char * param_1, int param_2)
 * body: 1000a580-1000a5ab
 */

int __cdecl FUN_1000a580(char *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  iVar1 = param_2;
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    if (*pcVar2 == '\0') goto LAB_1000a5a5;
    pcVar2 = pcVar2 + 1;
  }
  if (*pcVar2 == '\0') {
LAB_1000a5a5:
    param_2 = (int)pcVar2 - (int)param_1;
  }
  return param_2;
}


