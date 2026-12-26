
/* ==== FUN_004900ce @ 004900ce ==== 
 * signature: undefined4 __stdcall FUN_004900ce(int * param_1, undefined * param_2, short * param_3, short param_4)
 * body: 004900ce-00490115
 */

undefined4 FUN_004900ce(int *param_1,undefined *param_2,short *param_3,short param_4)

{
  uint uVar1;
  
  FUN_0048ffe5(param_1,param_2,param_3);
  uVar1 = FUN_00492821(param_3);
  if ((DAT_00534a02 == 0) && (uVar1 = FUN_004928be((int)param_3), (char)uVar1 == '\0')) {
    uVar1 = FUN_004816b1(param_4);
    return uVar1 & 0xffffff00;
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}


