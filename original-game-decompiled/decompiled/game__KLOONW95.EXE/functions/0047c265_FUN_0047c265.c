
/* ==== FUN_0047c265 @ 0047c265 ==== 
 * signature: undefined __stdcall FUN_0047c265(void)
 * body: 0047c265-0047c2b0
 */

void FUN_0047c265(void)

{
  ushort *puVar1;
  
  if (DAT_005349f0 == (uint *)0x0) {
    DAT_0053497e = 0;
    DAT_00534982 = 0;
  }
  else {
    puVar1 = FUN_004722e5(DAT_005349f0,0x3d,'\0',(ushort *)0x0);
    if ((puVar1 != (ushort *)0x0) && (*(int *)puVar1 == 3)) {
      DAT_0053497e = *(undefined4 *)puVar1;
      DAT_00534982 = *(undefined4 *)(puVar1 + 2);
    }
  }
  DAT_005349fe = 1;
  return;
}


