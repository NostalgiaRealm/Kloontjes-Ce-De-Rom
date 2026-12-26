
/* ==== FUN_0051b3e0 @ 0051b3e0 ==== 
 * signature: undefined FUN_0051b3e0(void)
 * body: 0051b3e0-0051b415
 */

void FUN_0051b3e0(void)

{
  ushort *puVar1;
  
  DAT_0053856c = FUN_0050d300(0x80);
  if (DAT_0053856c == (ushort *)0x0) {
    __amsg_exit(0x18);
  }
  puVar1 = DAT_0053856c;
  puVar1[0] = 0;
  puVar1[1] = 0;
  DAT_00538568 = DAT_0053856c;
  return;
}


