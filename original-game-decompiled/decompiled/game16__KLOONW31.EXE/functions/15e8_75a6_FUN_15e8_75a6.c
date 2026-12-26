
/* ==== FUN_15e8_75a6 @ 15e8:75a6 ==== 
 * signature: undefined __stdcall16far FUN_15e8_75a6(undefined * param_1)
 * body: 15e8:75a6-15e8:75ce;15e8:75d0-15e8:75e6;15e8:75e8-15e8:75f7
 */

void __stdcall16far FUN_15e8_75a6(undefined *param_1)

{
  undefined2 unaff_SS;
  uint local_a;
  int local_8;
  long local_6;
  
  FUN_15e8_984e((byte *)CONCAT22(unaff_SS,&local_a));
  if (local_a != 8 || local_8 != 0) {
    FUN_15e8_7534((uint *)CONCAT22(unaff_SS,&local_a));
    return;
  }
  if (local_6 < 0x2b) {
    FUN_15e8_7330((uint)local_6,param_1);
    return;
  }
  FUN_15e8_722a((uint)local_6,param_1);
  return;
}


