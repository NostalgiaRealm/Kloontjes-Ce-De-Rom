
/* ==== FUN_004bbb69 @ 004bbb69 ==== 
 * signature: undefined __fastcall FUN_004bbb69(undefined4 param_1, undefined4 param_2)
 * body: 004bbb69-004bbbc5
 */

void __fastcall FUN_004bbb69(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((uint)param_2 >> 0x10);
  if ((*DAT_0052adb4 & 2) == 0) {
    FUN_004d8342((short *)&DAT_00536fc8,CONCAT22(uVar1,*(undefined2 *)(DAT_0052adb4 + 0x10a)),
                 CONCAT22((short)((uint)DAT_0052adb4 >> 0x10),*(undefined2 *)(DAT_0052adb4 + 0x10c))
                 ,&DAT_00536fc0);
  }
  else {
    FUN_004d8364((short *)&DAT_00536fc8,
                 CONCAT22((short)((uint)DAT_00536fbc >> 0x10),*(undefined2 *)(DAT_0052adb4 + 0x10a))
                 ,CONCAT22(uVar1,*(undefined2 *)(DAT_0052adb4 + 0x10c)),DAT_00536fbc);
  }
  return;
}


