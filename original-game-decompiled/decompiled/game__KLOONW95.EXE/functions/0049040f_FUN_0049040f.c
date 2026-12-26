
/* ==== FUN_0049040f @ 0049040f ==== 
 * signature: char __stdcall FUN_0049040f(void)
 * body: 0049040f-00490448
 */

char FUN_0049040f(void)

{
  short sVar1;
  char cVar2;
  
  sVar1 = DAT_005349bc;
  cVar2 = FUN_004f326a();
  if (cVar2 != '\0') {
    DAT_005349fe = 8;
    DAT_00534a02 = 1;
  }
  if (sVar1 != DAT_005349bc) {
    FUN_00482bfe(sVar1);
  }
  return cVar2;
}


