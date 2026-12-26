
/* ==== FUN_10034100 @ 10034100 ==== 
 * signature: undefined4 __cdecl FUN_10034100(int * param_1)
 * body: 10034100-1003412b
 */

undefined4 __cdecl FUN_10034100(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if ((((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) &&
     (piVar1[7] == 0)) {
    return 1;
  }
  return 0;
}


