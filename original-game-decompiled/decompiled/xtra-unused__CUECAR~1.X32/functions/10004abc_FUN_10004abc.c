
/* ==== FUN_10004abc @ 10004abc ==== 
 * signature: undefined4 __cdecl FUN_10004abc(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 10004abc-10004add
 */

undefined4 __cdecl
FUN_10004abc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}


