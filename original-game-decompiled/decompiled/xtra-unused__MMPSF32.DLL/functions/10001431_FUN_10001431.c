
/* ==== FUN_10001431 @ 10001431 ==== 
 * signature: uint __stdcall FUN_10001431(void)
 * body: 10001431-1000144e
 */

uint FUN_10001431(void)

{
  undefined8 uVar1;
  
  uVar1 = (*(code *)&SUB_10002048)();
  return (uint)uVar1 & 0xffff | (int)((ulonglong)uVar1 >> 0x20) << 0x10;
}


