
/* ==== FUN_0043fd5b @ 0043fd5b ==== 
 * signature: undefined __stdcall FUN_0043fd5b(void)
 * body: 0043fd5b-0043fd96
 */

void FUN_0043fd5b(void)

{
  undefined4 *puVar1;
  
  if (DAT_005327b4 == (undefined4 *)0x0) {
    _memset(&DAT_00537000,0,0x76);
  }
  else {
    puVar1 = (undefined4 *)*DAT_005327b4;
    FUN_004a81cd(DAT_005327b4 + 1,&DAT_00537000,0x76);
    DAT_005327b4 = puVar1;
  }
  return;
}


