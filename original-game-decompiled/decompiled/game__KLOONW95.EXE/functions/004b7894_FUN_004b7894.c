
/* ==== FUN_004b7894 @ 004b7894 ==== 
 * signature: undefined4 __stdcall FUN_004b7894(void)
 * body: 004b7894-004b78e5
 */

undefined4 FUN_004b7894(void)

{
  HMENU uIDNewItem;
  
  if (DAT_0052a1a8 == (HMENU)0x0) {
    DAT_0052a1a8 = CreateMenu();
    if (DAT_0052a1a8 != (HMENU)0x0) {
      uIDNewItem = CreateMenu();
      if (uIDNewItem != (HMENU)0x0) {
        InsertMenuA(DAT_0052a1a8,0,0x410,(UINT_PTR)uIDNewItem,&DAT_00527088);
      }
    }
  }
  DAT_0053736c = 0;
  DAT_0052cfc4 = DAT_0052a1a8;
  return 0;
}


