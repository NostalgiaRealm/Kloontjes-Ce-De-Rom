
/* ==== FUN_0045ebb1 @ 0045ebb1 ==== 
 * signature: uint __stdcall FUN_0045ebb1(int * param_1)
 * body: 0045ebb1-0045ebc9
 */

uint FUN_0045ebb1(int *param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (((int *)*param_1 == (int *)0x0) ||
     (iVar1 = *(int *)*param_1, uVar2 = CONCAT31((int3)((uint)iVar1 >> 8),1),
     *(int *)(iVar1 + 8) == 0)) {
    uVar2 = uVar2 & 0xffffff00;
  }
  return uVar2;
}


