
/* ==== FUN_0046a4ab @ 0046a4ab ==== 
 * signature: undefined __stdcall FUN_0046a4ab(undefined4 param_1, LPCSTR param_2, undefined1 * param_3)
 * body: 0046a4ab-0046a4dc
 */

void FUN_0046a4ab(undefined4 param_1,LPCSTR param_2,undefined1 *param_3)

{
  size_t sVar1;
  
  GetDateFormatA(0x400,0,(SYSTEMTIME *)0x0,param_2,param_3 + 1,0x100);
  sVar1 = _strlen(param_3 + 1);
  *param_3 = (char)sVar1;
  return;
}


