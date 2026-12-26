
/* ==== FUN_1000153a @ 1000153a ==== 
 * signature: uint __stdcall FUN_1000153a(void)
 * body: 1000153a-10001556
 */

uint FUN_1000153a(void)

{
  undefined8 uVar1;
  
  uVar1 = (*(code *)&SUB_10002048)();
  return (uint)uVar1 & 0xffff | (int)((ulonglong)uVar1 >> 0x20) << 0x10;
}


