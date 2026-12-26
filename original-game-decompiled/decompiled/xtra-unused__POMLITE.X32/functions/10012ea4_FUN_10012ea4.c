
/* ==== FUN_10012ea4 @ 10012ea4 ==== 
 * signature: undefined __stdcall FUN_10012ea4(UINT param_1, LPSTR param_2)
 * body: 10012ea4-10012ec9
 */

void FUN_10012ea4(UINT param_1,LPSTR param_2)

{
  int iVar1;
  
  iVar1 = LoadStringA(DAT_10021e48,param_1,param_2,0xff);
  if (iVar1 == 0) {
    *param_2 = '\0';
  }
  return;
}


