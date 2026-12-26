
/* ==== FUN_004bba1a @ 004bba1a ==== 
 * signature: undefined __stdcall FUN_004bba1a(void)
 * body: 004bba1a-004bba93
 */

void FUN_004bba1a(void)

{
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  
  FUN_0044022b();
  FUN_004dd7d4((short *)&DAT_00536fc8,(short *)&DAT_00536f98,(short *)&DAT_00536fa8);
  DAT_00536fd0 = FUN_0044024f();
  DAT_00536fd2 = FUN_0044024f();
  if ((*DAT_0052adb4 & 2) == 0) {
    FUN_004c2ab6((short *)&DAT_00536fc8,CONCAT22(extraout_var,DAT_00536fd0),
                 CONCAT22((short)((uint)DAT_0052adb4 >> 0x10),DAT_00536fd2),&DAT_00536fc0);
  }
  else {
    FUN_004c2ad8((short *)&DAT_00536fc8,CONCAT22(extraout_var_00,DAT_00536fd0),
                 CONCAT22(extraout_var,DAT_00536fd2),DAT_00536fbc);
  }
  return;
}


