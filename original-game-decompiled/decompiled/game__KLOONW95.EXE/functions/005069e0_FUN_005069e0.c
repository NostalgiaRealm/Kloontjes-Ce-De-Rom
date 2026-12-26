
/* ==== FUN_005069e0 @ 005069e0 ==== 
 * signature: int __cdecl FUN_005069e0(undefined4 param_1, uint * param_2, uint * param_3, undefined4 * param_4, undefined4 * param_5)
 * body: 005069e0-00506a1d
 */

int __cdecl
FUN_005069e0(undefined4 param_1,uint *param_2,uint *param_3,undefined4 *param_4,undefined4 *param_5)

{
  int iVar1;
  
  iVar1 = FUN_005067b0(param_2);
  if (iVar1 == 0) {
    if (param_3 != (uint *)0x0) {
      *param_3 = *param_2;
    }
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = 0;
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = 0x80;
    }
    iVar1 = 0;
  }
  return iVar1;
}


