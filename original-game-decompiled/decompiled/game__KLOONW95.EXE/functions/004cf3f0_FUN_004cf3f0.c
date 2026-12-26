
/* ==== FUN_004cf3f0 @ 004cf3f0 ==== 
 * signature: undefined __stdcall FUN_004cf3f0(short param_1, short * param_2, POINT * param_3)
 * body: 004cf3f0-004cf41f
 */

void FUN_004cf3f0(short param_1,short *param_2,POINT *param_3)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    DAT_005354e0 = param_3;
    uVar1 = FUN_004cf1b8(param_1,param_2);
    if ((short)uVar1 != 0) {
      FUN_004cf384((short)uVar1,param_3);
    }
  }
  return;
}


