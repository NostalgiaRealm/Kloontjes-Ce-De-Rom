
/* ==== FUN_1001c7d1 @ 1001c7d1 ==== 
 * signature: undefined4 __cdecl FUN_1001c7d1(int * param_1, int * param_2)
 * body: 1001c7d1-1001c802;1001c808-1001c813
 */

undefined4 __cdecl FUN_1001c7d1(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if ((*param_2 == *param_1) && (param_2[1] == param_1[1])) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


