
/* ==== FUN_1001580c @ 1001580c ==== 
 * signature: undefined4 __cdecl FUN_1001580c(int * param_1)
 * body: 1001580c-10015836
 */

undefined4 __cdecl FUN_1001580c(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_1;
  if ((((*piVar1 != -0x1f928c9d) || (piVar1[4] != 3)) || (piVar1[5] != 0x19930520)) ||
     (uVar2 = 1, piVar1[7] != 0)) {
    uVar2 = 0;
  }
  return uVar2;
}


