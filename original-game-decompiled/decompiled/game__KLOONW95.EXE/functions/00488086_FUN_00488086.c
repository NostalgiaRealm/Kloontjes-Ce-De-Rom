
/* ==== FUN_00488086 @ 00488086 ==== 
 * signature: undefined __stdcall FUN_00488086(void)
 * body: 00488086-004880ec
 */

void FUN_00488086(void)

{
  undefined4 uVar1;
  int local_10;
  int local_c;
  int local_8;
  
  uVar1 = FUN_00494704();
  local_10 = 1;
  local_c = (int)(short)uVar1;
  local_8 = local_c;
  uVar1 = FUN_00483052(1,4,&local_8);
  if ((char)uVar1 != '\0') {
    uVar1 = FUN_00483052(2,4,&local_c);
    if ((char)uVar1 != '\0') {
      uVar1 = FUN_00483052(3,4,&local_10);
      if ((char)uVar1 != '\0') {
        FUN_004f8608((short)local_8,(short)local_c,(short)local_10);
        FUN_00482f0c((int *)0x0);
      }
    }
  }
  return;
}


