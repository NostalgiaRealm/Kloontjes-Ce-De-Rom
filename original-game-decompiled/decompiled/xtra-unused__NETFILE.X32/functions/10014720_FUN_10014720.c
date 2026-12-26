
/* ==== FUN_10014720 @ 10014720 ==== 
 * signature: int __cdecl FUN_10014720(char * param_1, int param_2)
 * body: 10014720-1001474b
 */

int __cdecl FUN_10014720(char *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  iVar1 = param_2;
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    if (*pcVar2 == '\0') goto LAB_10014745;
    pcVar2 = pcVar2 + 1;
  }
  if (*pcVar2 == '\0') {
LAB_10014745:
    param_2 = (int)pcVar2 - (int)param_1;
  }
  return param_2;
}


