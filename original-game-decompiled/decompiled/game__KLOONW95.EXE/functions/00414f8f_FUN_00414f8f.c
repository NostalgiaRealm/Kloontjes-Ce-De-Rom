
/* ==== FUN_00414f8f @ 00414f8f ==== 
 * signature: undefined4 __stdcall FUN_00414f8f(int * param_1, byte param_2)
 * body: 00414f8f-00414fb8
 */

undefined4 FUN_00414f8f(int *param_1,byte param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  if ((int *)*param_1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar1 = *(uint *)(*(int *)*param_1 + 0xc) & 1 << (param_2 & 0x1f);
    uVar2 = CONCAT31((int3)(uVar1 >> 8),'\x01' - (uVar1 == 0));
  }
  return uVar2;
}


