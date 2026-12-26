
/* ==== FUN_00490086 @ 00490086 ==== 
 * signature: undefined4 __stdcall FUN_00490086(int * param_1, undefined * param_2, short * param_3, short param_4)
 * body: 00490086-004900cd
 */

undefined4 FUN_00490086(int *param_1,undefined *param_2,short *param_3,short param_4)

{
  undefined4 uVar1;
  uint uVar2;
  
  FUN_0048ffe5(param_1,param_2,param_3);
  uVar1 = FUN_00492821(param_3);
  if ((DAT_00534a02 == 0) && (uVar1 = FUN_0048ffab(param_3), (char)uVar1 == '\0')) {
    uVar2 = FUN_004816b1(param_4);
    return uVar2 & 0xffffff00;
  }
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


