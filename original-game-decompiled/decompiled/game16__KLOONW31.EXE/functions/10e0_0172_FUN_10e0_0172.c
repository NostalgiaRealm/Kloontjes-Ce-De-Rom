
/* ==== FUN_10e0_0172 @ 10e0:0172 ==== 
 * signature: uint __stdcall16far FUN_10e0_0172(int param_1, int param_2)
 * body: 10e0:0172-10e0:0194;10e0:0196-10e0:019f
 */

uint __stdcall16far FUN_10e0_0172(int param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 == 0 && param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*(uint *)(param_1 + 6) & 0xfc0) >> 6;
  }
  return uVar1;
}


