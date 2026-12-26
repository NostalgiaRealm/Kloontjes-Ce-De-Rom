
/* ==== FUN_10011110 @ 10011110 ==== 
 * signature: int __cdecl FUN_10011110(char * param_1, int param_2)
 * body: 10011110-1001113b
 */

int __cdecl FUN_10011110(char *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  iVar1 = param_2;
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    if (*pcVar2 == '\0') goto LAB_10011135;
    pcVar2 = pcVar2 + 1;
  }
  if (*pcVar2 == '\0') {
LAB_10011135:
    param_2 = (int)pcVar2 - (int)param_1;
  }
  return param_2;
}


