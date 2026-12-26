
/* ==== FUN_004df41b @ 004df41b ==== 
 * signature: char __stdcall FUN_004df41b(int param_1)
 * body: 004df41b-004df434
 */

char FUN_004df41b(int param_1)

{
  char cVar1;
  
  if (param_1 == 0) {
    cVar1 = '\0';
  }
  else {
    cVar1 = '\x01' - (*(int *)(param_1 + 0x11c) == 0);
  }
  return cVar1;
}


