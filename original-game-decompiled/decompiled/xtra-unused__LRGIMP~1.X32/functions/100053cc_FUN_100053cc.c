
/* ==== FUN_100053cc @ 100053cc ==== 
 * signature: undefined4 __cdecl FUN_100053cc(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 100053cc-100053ed
 */

undefined4 __cdecl
FUN_100053cc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}


