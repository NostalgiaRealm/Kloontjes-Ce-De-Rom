
/* ==== FUN_10016c9b @ 10016c9b ==== 
 * signature: undefined __stdcall FUN_10016c9b(void)
 * body: 10016c9b-10016ca7
 */

void FUN_10016c9b(void)

{
  LPVOID pvVar1;
  
  pvVar1 = FUN_1001ead4();
  CHandleMap::DeleteTemp((CHandleMap *)((int)pvVar1 + 0x5c));
  return;
}


