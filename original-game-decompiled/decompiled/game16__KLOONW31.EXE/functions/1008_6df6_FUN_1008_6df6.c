
/* ==== FUN_1008_6df6 @ 1008:6df6 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_6df6(void)
 * body: 1008:6df6-1008:6e15
 */

undefined2 __cdecl16far FUN_1008_6df6(void)

{
  undefined2 uVar1;
  
  if (DAT_1628_190a == 0) {
    FUN_1008_7366((undefined2 *)0x0,0);
                    /* WARNING: Could not recover jumptable at 0x10086e0b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)(ulong)DAT_1628_190c)();
    return uVar1;
  }
  return 0x8001;
}


