
/* ==== FUN_0042e64c @ 0042e64c ==== 
 * signature: uint __cdecl FUN_0042e64c(uint * param_1, uint * param_2)
 * body: 0042e64c-0042e66d
 */

uint __cdecl FUN_0042e64c(uint *param_1,uint *param_2)

{
  uint uVar1;
  
  if (*param_1 < *param_2) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (uint)(*param_2 < *param_1);
  }
  return uVar1;
}


