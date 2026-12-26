
/* ==== FUN_1610_0cee @ 1610:0cee ==== 
 * signature: int __stdcall16far FUN_1610_0cee(uint param_1, int param_2)
 * body: 1610:0cee-1610:0d2a
 */

int __stdcall16far FUN_1610_0cee(uint param_1,int param_2)

{
  uint uVar1;
  
  if (param_1 == 0) {
    return param_2;
  }
  if (param_2 < 0) {
    uVar1 = -(uint)(param_1 < 0x8000);
  }
  else {
    uVar1 = (uint)(0x7f < (byte)(param_1 >> 8));
  }
  return param_2 + uVar1;
}


