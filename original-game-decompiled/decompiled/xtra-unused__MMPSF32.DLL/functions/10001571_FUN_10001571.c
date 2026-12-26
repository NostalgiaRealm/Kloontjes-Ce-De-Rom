
/* ==== FUN_10001571 @ 10001571 ==== 
 * signature: uint __stdcall FUN_10001571(void)
 * body: 10001571-10001590
 */

uint FUN_10001571(void)

{
  undefined8 uVar1;
  
  uVar1 = (*(code *)&SUB_10002048)();
  return (uint)uVar1 & 0xffff | (int)((ulonglong)uVar1 >> 0x20) << 0x10;
}


