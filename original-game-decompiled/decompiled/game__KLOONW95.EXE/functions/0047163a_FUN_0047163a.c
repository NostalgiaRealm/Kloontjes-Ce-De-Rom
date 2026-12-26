
/* ==== FUN_0047163a @ 0047163a ==== 
 * signature: undefined __stdcall FUN_0047163a(void)
 * body: 0047163a-0047167d
 */

void FUN_0047163a(void)

{
  short sVar1;
  int local_c;
  int local_8;
  
  FUN_00470e33((byte *)&local_c);
  if ((local_c == 8) && (0x2a < local_8)) {
    FUN_00470f2d((ushort)local_8);
    sVar1 = 1;
  }
  else {
    FUN_00470e8b(&local_c);
    sVar1 = 0;
  }
  FUN_0046eea2(0x13c,sVar1);
  return;
}


