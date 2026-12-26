
/* ==== FUN_1000d110 @ 1000d110 ==== 
 * signature: undefined4 __cdecl FUN_1000d110(undefined4 * param_1, ushort * param_2, undefined4 * param_3)
 * body: 1000d110-1000d14d
 */

undefined4 __cdecl FUN_1000d110(undefined4 *param_1,ushort *param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (*(uint *)(param_2 + 2) < 5) {
    FUN_10009850((undefined4 *)(param_2 + 4),param_3,*(uint *)(param_2 + 2));
  }
  else {
    iVar1 = FUN_1000d780(param_1,param_2,param_3);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 1;
}


