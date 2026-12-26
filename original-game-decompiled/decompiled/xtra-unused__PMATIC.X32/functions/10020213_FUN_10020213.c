
/* ==== FUN_10020213 @ 10020213 ==== 
 * signature: undefined __stdcall FUN_10020213(int param_1)
 * body: 10020213-1002022a
 */

void FUN_10020213(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = CFileException::OsErrorToException(param_1);
    FUN_1002022b(iVar1,param_1);
  }
  return;
}


