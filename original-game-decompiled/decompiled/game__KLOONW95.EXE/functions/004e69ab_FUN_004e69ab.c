
/* ==== FUN_004e69ab @ 004e69ab ==== 
 * signature: uint * __stdcall FUN_004e69ab(void)
 * body: 004e69ab-004e6a71
 */

uint * FUN_004e69ab(void)

{
  short sVar1;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined1 local_12;
  undefined1 local_11;
  undefined4 local_10;
  undefined4 local_c;
  uint *local_8;
  
  local_c = 0;
  local_24 = 0x14;
  local_20 = 0x14;
  local_1c = 0;
  local_12 = 0;
  local_11 = 0;
  local_18 = 0xb;
  local_16 = 0x18;
  local_14 = 0x7e;
  local_8 = (uint *)FUN_00458cb2(0xc,0,0,-3);
  if (local_8 == (uint *)0x0) {
    return (uint *)0x0;
  }
  sVar1 = FUN_00458d19(local_8,0,&local_24,0x14);
  if (sVar1 == 0) {
    local_10 = 0;
    sVar1 = FUN_00458d19(local_8,1,&local_10,4);
    if (sVar1 == 0) {
      sVar1 = FUN_004e6c2a(local_8,0x200);
      if (sVar1 != 0) goto LAB_004e6a5d;
      sVar1 = FUN_00458d19(local_8,2,&local_c,4);
      FUN_00458d19(local_8,2,(void *)0x0,0);
    }
  }
  if (sVar1 == 0) {
    return local_8;
  }
LAB_004e6a5d:
  FUN_00502f6f(&local_8);
  return local_8;
}


