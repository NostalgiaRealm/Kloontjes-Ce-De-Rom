
/* ==== FUN_1608_f164 @ 1608:f164 ==== 
 * signature: char * __stdcall16far FUN_1608_f164(char param_1, char * param_2, int param_3)
 * body: 1608:f164-1608:f1a0;1608:f1a2-1608:f1bc;1608:f1be-1608:f1c7
 */

char * __stdcall16far FUN_1608_f164(char param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined2 unaff_SS;
  
  if (param_3 != 0 || param_2 != (char *)0x0) {
    if ((*(byte *)(param_1 + 0x12d5) & 1) != 0) {
      param_1 = param_1 + ' ';
    }
    cVar1 = *param_2;
    while (cVar1 != '\0') {
      iVar2 = (int)*param_2;
      if ((*(byte *)(iVar2 + 0x12d5) & 1) != 0) {
        iVar2 = iVar2 + 0x20;
      }
      if (param_1 == iVar2) break;
      param_2 = param_2 + 1;
      cVar1 = *param_2;
    }
    if (*param_2 != '\0') goto LAB_1608_f1c1;
  }
  param_2 = (char *)0x0;
  param_3 = 0;
LAB_1608_f1c1:
  return (char *)CONCAT22(param_3,param_2);
}


