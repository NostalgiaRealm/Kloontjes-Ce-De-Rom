
/* ==== FUN_1000ac7c @ 1000ac7c ==== 
 * signature: undefined2 __stdcall FUN_1000ac7c(void)
 * body: 1000ac7c-1000aca8
 */

/* WARNING: Unable to track spacebase fully for stack */

undefined2 FUN_1000ac7c(void)

{
  undefined2 uVar1;
  
  if (DAT_10019440 == 0) {
    FUN_1000b1f0((int *)0x0);
                    /* WARNING: Could not recover jumptable at 0x1000ac9a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)PTR_FUN_10019444)();
    return uVar1;
  }
  return 0x8001;
}


