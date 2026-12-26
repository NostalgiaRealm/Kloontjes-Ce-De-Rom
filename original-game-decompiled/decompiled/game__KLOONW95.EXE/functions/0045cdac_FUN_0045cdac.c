
/* ==== FUN_0045cdac @ 0045cdac ==== 
 * signature: uint __stdcall FUN_0045cdac(int * param_1, int param_2, undefined4 * param_3)
 * body: 0045cdac-0045cde2
 */

uint FUN_0045cdac(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  
  if ((((param_1 == (int *)0x0) || (param_2 < 0)) ||
      (param_1 = (int *)*param_1, param_1[2] <= param_2)) || (param_3 == (undefined4 *)0x0)) {
    uVar2 = (uint)param_1 & 0xffffff00;
  }
  else {
    iVar1 = param_1[param_2 * 0x48 + 0x4c];
    *param_3 = iVar1;
    uVar2 = CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return uVar2;
}


