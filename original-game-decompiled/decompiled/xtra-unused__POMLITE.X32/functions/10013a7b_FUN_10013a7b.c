
/* ==== FUN_10013a7b @ 10013a7b ==== 
 * signature: undefined __stdcall FUN_10013a7b(void)
 * body: 10013a7b-10013a87
 */

void FUN_10013a7b(void)

{
  LPVOID pvVar1;
  
  pvVar1 = FUN_1001ead4();
  CHandleMap::DeleteTemp((CHandleMap *)((int)pvVar1 + 0x18));
  return;
}


