
/* ==== FUN_004a7c06 @ 004a7c06 ==== 
 * signature: int __stdcall FUN_004a7c06(void)
 * body: 004a7c06-004a7c2a
 */

int FUN_004a7c06(void)

{
  SIZE_T SVar1;
  
  SVar1 = DAT_00529b00;
  if (DAT_00529b00 == 0) {
    SVar1 = GlobalCompact(0);
  }
  return *DAT_00537234 + SVar1;
}


