
/* ==== FUN_1000b55c @ 1000b55c ==== 
 * signature: undefined4 __stdcall FUN_1000b55c(void)
 * body: 1000b55c-1000b589
 */

/* WARNING: Unable to track spacebase fully for stack */

undefined4 FUN_1000b55c(void)

{
  undefined4 uVar1;
  
  if (DAT_10019440 == 0) {
    FUN_1000b1f0((int *)0x0);
                    /* WARNING: Could not recover jumptable at 0x1000b57e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)PTR_FUN_10019450)();
    return uVar1;
  }
  return 0x80008001;
}


