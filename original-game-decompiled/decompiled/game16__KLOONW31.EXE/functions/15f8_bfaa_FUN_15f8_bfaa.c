
/* ==== FUN_15f8_bfaa @ 15f8:bfaa ==== 
 * signature: char __stdcall16far FUN_15f8_bfaa(char param_1, int * param_2)
 * body: 15f8:bfaa-15f8:bfbc;15f8:bfbe-15f8:bfde
 */

char __stdcall16far FUN_15f8_bfaa(char param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  if (-1 < iVar1) {
    if (iVar1 == 0) {
      return '\x01' - (param_1 == '\0');
    }
    if (iVar1 < 0x79) {
      *param_2 = iVar1 + 5;
      return '\x01';
    }
  }
  return '\0';
}


