
/* ==== FUN_004e6a72 @ 004e6a72 ==== 
 * signature: uint * __stdcall FUN_004e6a72(uint * param_1, uint param_2)
 * body: 004e6a72-004e6b40
 */

uint * FUN_004e6a72(uint *param_1,uint param_2)

{
  short sVar1;
  undefined4 local_10;
  undefined4 local_c;
  uint *local_8;
  
  local_8 = (uint *)FUN_00458cb2(0xc,0,0,-3);
  local_c = 0;
  if (local_8 == (uint *)0x0) {
    return (uint *)0x0;
  }
  FUN_005038de(param_1);
  if (param_1 == (uint *)0x0) {
    FUN_00458d0d(local_8);
    return (uint *)0x0;
  }
  sVar1 = FUN_00458d19(local_8,0,(void *)*param_1,param_2);
  if (sVar1 == 0) {
    local_10 = 0;
    sVar1 = FUN_00458d19(local_8,1,&local_10,4);
    if (sVar1 != 0) goto LAB_004e6b1d;
    sVar1 = FUN_004e6c2a(local_8,0x200);
    if (sVar1 == 0) {
      sVar1 = FUN_00458d19(local_8,2,&local_c,4);
      FUN_00458d19(local_8,2,(void *)0x0,0);
      goto LAB_004e6b1d;
    }
  }
  else {
LAB_004e6b1d:
    if (sVar1 == 0) goto LAB_004e6b2d;
  }
  FUN_00502f6f(&local_8);
LAB_004e6b2d:
  FUN_00503904(param_1);
  return local_8;
}


