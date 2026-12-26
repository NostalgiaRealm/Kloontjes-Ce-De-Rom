
/* ==== FUN_0047156f @ 0047156f ==== 
 * signature: undefined4 __stdcall FUN_0047156f(void)
 * body: 0047156f-004715b9
 */

uint FUN_0047156f(void)

{
  undefined2 extraout_var;
  uint uVar1;
  int local_c;
  int local_8;
  
  FUN_00470e33((byte *)&local_c);
  if (((local_c == 8) && (0x9f < local_8)) && ((local_8 < 0xa5 || (local_8 == 0x16a)))) {
    FUN_00470f2d((ushort)local_8);
    uVar1 = CONCAT22(extraout_var,1);
  }
  else {
    uVar1 = FUN_00470e8b(&local_c);
    uVar1 = uVar1 & 0xffff0000;
  }
  return uVar1;
}


