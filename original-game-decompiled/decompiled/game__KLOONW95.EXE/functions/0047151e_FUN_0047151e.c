
/* ==== FUN_0047151e @ 0047151e ==== 
 * signature: undefined4 __stdcall FUN_0047151e(void)
 * body: 0047151e-0047155d
 */

uint FUN_0047151e(void)

{
  undefined2 extraout_var;
  uint uVar1;
  int local_c;
  int local_8;
  
  FUN_00470e33((byte *)&local_c);
  if (((local_c == 8) && (0x7a < local_8)) && (local_8 < 0x81)) {
    FUN_00470f2d((ushort)local_8);
    uVar1 = CONCAT22(extraout_var,1);
  }
  else {
    uVar1 = FUN_00470e8b(&local_c);
    uVar1 = uVar1 & 0xffff0000;
  }
  return uVar1;
}


