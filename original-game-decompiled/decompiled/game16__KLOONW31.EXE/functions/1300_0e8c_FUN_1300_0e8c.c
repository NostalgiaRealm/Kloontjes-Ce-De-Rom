
/* ==== FUN_1300_0e8c @ 1300:0e8c ==== 
 * signature: undefined2 __stdcall16far FUN_1300_0e8c(undefined2 param_1, undefined2 param_2, undefined2 param_3, int * param_4, undefined2 param_5, int param_6, undefined2 param_7)
 * body: 1300:0e8c-1300:0eb6;1300:0eb8-1300:0ee6
 */

undefined2 __stdcall16far
FUN_1300_0e8c(undefined2 param_1,undefined2 param_2,undefined2 param_3,int *param_4,
             undefined2 param_5,int param_6,undefined2 param_7)

{
  int iVar1;
  char *pcVar2;
  undefined2 unaff_CS;
  
  pcVar2 = (char *)(*param_4 + param_6);
  if (*pcVar2 == '\0') {
    *param_4 = *param_4 + 1;
    return 0;
  }
  LSTRCPY(unaff_CS,pcVar2,param_7,param_2);
  iVar1 = LSTRLEN(0x1778,pcVar2);
  *param_4 = *param_4 + iVar1 + 1;
  return param_2;
}


