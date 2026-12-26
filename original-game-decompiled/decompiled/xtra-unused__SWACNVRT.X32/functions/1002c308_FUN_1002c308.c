
/* ==== FUN_1002c308 @ 1002c308 ==== 
 * signature: int __cdecl FUN_1002c308(uint param_1)
 * body: 1002c308-1002c33d
 */

int __cdecl FUN_1002c308(uint param_1)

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


