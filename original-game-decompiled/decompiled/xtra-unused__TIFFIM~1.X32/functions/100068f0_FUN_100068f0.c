
/* ==== FUN_100068f0 @ 100068f0 ==== 
 * signature: undefined __cdecl FUN_100068f0(undefined4 * param_1, undefined4 * param_2, SIZE_T param_3)
 * body: 100068f0-10006935
 */

void __cdecl FUN_100068f0(undefined4 *param_1,undefined4 *param_2,SIZE_T param_3)

{
  undefined4 *puVar1;
  
  if ((HGLOBAL)*param_1 != (HGLOBAL)0x0) {
    FUN_100097b0((HGLOBAL)*param_1);
    *param_1 = 0;
  }
  if (param_2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_100097a0(param_3);
    *param_1 = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      FUN_10009850(puVar1,param_2,param_3);
    }
  }
  return;
}


