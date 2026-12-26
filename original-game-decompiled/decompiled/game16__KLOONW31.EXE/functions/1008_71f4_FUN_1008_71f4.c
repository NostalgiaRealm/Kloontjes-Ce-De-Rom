
/* ==== FUN_1008_71f4 @ 1008:71f4 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_71f4(void)
 * body: 1008:71f4-1008:7215
 */

undefined2 __cdecl16far FUN_1008_71f4(void)

{
  undefined2 uVar1;
  
  if (DAT_1628_190a == 0) {
    FUN_1008_7366((undefined2 *)0x0,0);
                    /* WARNING: Could not recover jumptable at 0x1008720b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)(ulong)DAT_1628_1914)();
    return uVar1;
  }
  return 0x8001;
}


