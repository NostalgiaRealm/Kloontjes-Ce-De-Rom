
/* ==== FUN_1001be74 @ 1001be74 ==== 
 * signature: undefined __stdcall FUN_1001be74(UINT param_1, LPSTR param_2)
 * body: 1001be74-1001be99
 */

void FUN_1001be74(UINT param_1,LPSTR param_2)

{
  int iVar1;
  
  iVar1 = LoadStringA(DAT_1002ae48,param_1,param_2,0xff);
  if (iVar1 == 0) {
    *param_2 = '\0';
  }
  return;
}


