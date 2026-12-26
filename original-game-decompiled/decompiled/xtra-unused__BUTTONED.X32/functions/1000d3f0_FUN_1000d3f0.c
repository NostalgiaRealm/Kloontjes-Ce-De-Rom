
/* ==== FUN_1000d3f0 @ 1000d3f0 ==== 
 * signature: uint __stdcall FUN_1000d3f0(int param_1, int param_2)
 * body: 1000d3f0-1000d416
 */

uint FUN_1000d3f0(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 < 9) {
    iVar1 = FUN_1000d370(param_1);
    return iVar1 << 2;
  }
  return -(uint)(param_2 == 3) & 0xc;
}


