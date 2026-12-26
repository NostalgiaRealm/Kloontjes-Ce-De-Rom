
/* ==== FUN_1001647c @ 1001647c ==== 
 * signature: int __cdecl FUN_1001647c(uint param_1)
 * body: 1001647c-100164b1
 */

int __cdecl FUN_1001647c(uint param_1)

{
  int iVar1;
  
  if ((param_1 & 0x20) == 0) {
    if ((param_1 & 8) == 0) {
      if ((param_1 & 4) == 0) {
        if ((param_1 & 1) == 0) {
          iVar1 = (param_1 & 2) * 2;
        }
        else {
          iVar1 = 3;
        }
      }
      else {
        iVar1 = 2;
      }
    }
    else {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 5;
  }
  return iVar1;
}


