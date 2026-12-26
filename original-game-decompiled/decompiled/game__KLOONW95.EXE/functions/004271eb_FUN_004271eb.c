
/* ==== FUN_004271eb @ 004271eb ==== 
 * signature: undefined4 __stdcall FUN_004271eb(void)
 * body: 004271eb-00427205
 */

undefined4 FUN_004271eb(void)

{
  undefined2 uVar1;
  
  uVar1 = 0;
  DAT_0052d130 = FUN_0042237e(0);
  if (DAT_0052d130 == (undefined4 *)0x0) {
    uVar1 = 0xd1;
  }
  return CONCAT22((short)((uint)DAT_0052d130 >> 0x10),uVar1);
}


