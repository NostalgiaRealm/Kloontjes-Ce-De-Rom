
/* ==== FUN_004bbae3 @ 004bbae3 ==== 
 * signature: undefined __stdcall FUN_004bbae3(void)
 * body: 004bbae3-004bbb19
 */

void FUN_004bbae3(void)

{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_004bb09c();
  if (puVar1 != (uint *)0x0) {
    if ((*DAT_0052adb4 & 2) == 0) {
      FUN_004d64dd((int *)puVar1,&DAT_00536fc0);
    }
    else {
      FUN_004d64f6((int *)puVar1,DAT_00536fbc);
    }
    FUN_004d6314(puVar1);
  }
  return;
}


