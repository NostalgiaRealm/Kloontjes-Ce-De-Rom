
/* ==== FUN_00487f4d @ 00487f4d ==== 
 * signature: undefined __stdcall FUN_00487f4d(void)
 * body: 00487f4d-00487f8a
 */

void FUN_00487f4d(void)

{
  uint uVar1;
  undefined4 uVar2;
  int local_4;
  
  uVar1 = thunk_FUN_00458410();
  local_4 = 0x7fffffff - uVar1;
  uVar2 = FUN_00483052(1,4,&local_4);
  if ((char)uVar2 != '\0') {
    FUN_00494711(uVar1,local_4);
    FUN_00482f0c((int *)0x0);
  }
  return;
}


