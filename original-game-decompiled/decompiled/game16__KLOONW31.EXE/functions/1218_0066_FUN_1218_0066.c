
/* ==== FUN_1218_0066 @ 1218:0066 ==== 
 * signature: undefined2 __stdcall16far FUN_1218_0066(ulong param_1, undefined4 * param_2, int param_3)
 * body: 1218:0066-1218:0095
 */

undefined2 __stdcall16far FUN_1218_0066(ulong param_1,undefined4 *param_2,int param_3)

{
  ulong uVar1;
  
  if ((param_3 != 0 || param_2 != (undefined4 *)0x0) &&
     (uVar1 = *(ulong *)((int)*param_2 + 0x38) & param_1, uVar1 != 0)) {
    return (int)CONCAT31((int3)(uVar1 >> 8),1);
  }
  return 0;
}


