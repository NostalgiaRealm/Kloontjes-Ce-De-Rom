
/* ==== FUN_00457235 @ 00457235 ==== 
 * signature: undefined1 __stdcall FUN_00457235(uint param_1)
 * body: 00457235-00457251
 */

undefined1 FUN_00457235(uint param_1)

{
  undefined1 uVar1;
  
  if (param_1 < 0x80) {
    uVar1 = (&DAT_005244b9)[param_1 * 2];
  }
  else {
    uVar1 = 0x7f;
  }
  return uVar1;
}


