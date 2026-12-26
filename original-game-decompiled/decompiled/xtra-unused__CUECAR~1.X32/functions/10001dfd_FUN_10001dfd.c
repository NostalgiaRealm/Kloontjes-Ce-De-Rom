
/* ==== FUN_10001dfd @ 10001dfd ==== 
 * signature: undefined4 __stdcall FUN_10001dfd(int param_1)
 * body: 10001dfd-10001e3a
 */

undefined4 FUN_10001dfd(int param_1)

{
  undefined4 local_4;
  
  if (param_1 == 1) {
    local_4 = 2;
  }
  else if (param_1 == 4) {
    local_4 = 0x10;
  }
  else if (param_1 == 8) {
    local_4 = 0x100;
  }
  else if (param_1 == 0x18) {
    local_4 = 0;
  }
  return local_4;
}


