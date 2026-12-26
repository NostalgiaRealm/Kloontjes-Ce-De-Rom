
/* ==== FUN_1000c990 @ 1000c990 ==== 
 * signature: int __cdecl FUN_1000c990(char * param_1, int param_2)
 * body: 1000c990-1000c9bb
 */

int __cdecl FUN_1000c990(char *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  iVar1 = param_2;
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    if (*pcVar2 == '\0') goto LAB_1000c9b5;
    pcVar2 = pcVar2 + 1;
  }
  if (*pcVar2 == '\0') {
LAB_1000c9b5:
    param_2 = (int)pcVar2 - (int)param_1;
  }
  return param_2;
}


