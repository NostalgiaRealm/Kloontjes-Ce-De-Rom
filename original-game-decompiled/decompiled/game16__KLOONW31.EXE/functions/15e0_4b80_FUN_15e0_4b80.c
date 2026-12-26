
/* ==== FUN_15e0_4b80 @ 15e0:4b80 ==== 
 * signature: undefined2 __stdcall16far FUN_15e0_4b80(uint param_1)
 * body: 15e0:4b80-15e0:4ba6;15e0:4ba8-15e0:4bae;15e0:4bb0-15e0:4bb6;15e0:4bb8-15e0:4bbe
 */

undefined2 __stdcall16far FUN_15e0_4b80(uint param_1)

{
  char cVar1;
  
  if (param_1 == 10) {
    return 5;
  }
  if (param_1 < 0xb) {
    cVar1 = (char)param_1;
    if (cVar1 == '\x01') {
      return 2;
    }
    if (cVar1 == '\x06') {
      return 4;
    }
    if (cVar1 == '\t') {
      return 0xf;
    }
  }
  return 1;
}


