
/* ==== FUN_1001bf5e @ 1001bf5e ==== 
 * signature: undefined __cdecl FUN_1001bf5e(char * param_1, char * param_2)
 * body: 1001bf5e-1001bfd2;1001bfd8-1001bffa
 */

void __cdecl FUN_1001bf5e(char *param_1,char *param_2)

{
  int iVar1;
  
  if ((*param_1 < 'A') || ('Z' < *param_1)) {
    if ((*param_1 < 'a') || ('z' < *param_1)) {
      *param_2 = '\0';
      return;
    }
    iVar1 = FUN_1002f2b0((int)*param_1);
    *param_2 = (char)iVar1;
  }
  else {
    *param_2 = *param_1;
  }
  FUN_10016674((int)(param_2 + 1),0x100407f8,0);
  return;
}


