
/* ==== FUN_15f8_67ba @ 15f8:67ba ==== 
 * signature: uint __stdcall16far FUN_15f8_67ba(long * param_1, undefined2 param_2, long * param_3)
 * body: 15f8:67ba-15f8:67f2;15f8:67f4-15f8:67fa
 */

uint __stdcall16far FUN_15f8_67ba(long *param_1,undefined2 param_2,long *param_3)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = FUN_14f0_01e6((long *)CONCAT22(param_2,param_1),param_3);
  if ((char)uVar2 != '\0') {
    piVar1 = *(int **)*param_1;
    if ((*piVar1 == -0x4620) && ((uint *)((int *)piVar1)[1] == (uint *)&UINT_1628_1620)) {
      return 0xb901;
    }
    uVar2 = 0xb900;
  }
  return uVar2;
}


