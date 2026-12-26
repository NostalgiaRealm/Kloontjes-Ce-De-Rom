
/* ==== FUN_0045f4fe @ 0045f4fe ==== 
 * signature: undefined __stdcall FUN_0045f4fe(undefined4 param_1, int param_2, char param_3)
 * body: 0045f4fe-0045f532
 */

void FUN_0045f4fe(undefined4 param_1,int param_2,char param_3)

{
  if ((param_3 == '\0') || (*(int **)(DAT_0052d490 + 0x10) == (int *)0x0)) {
    FUN_0045f2b8('\0',param_1,param_2);
  }
  else {
    FUN_0045f40c(param_1,*(int **)(DAT_0052d490 + 0x10));
  }
  return;
}


