
/* ==== FUN_00504554 @ 00504554 ==== 
 * signature: undefined4 __stdcall FUN_00504554(void)
 * body: 00504554-00504581
 */

/* WARNING: Unable to track spacebase fully for stack */

undefined4 FUN_00504554(void)

{
  undefined4 uVar1;
  
  if (DAT_0052b458 == 0) {
    FUN_00503cb0((int *)0x0);
                    /* WARNING: Could not recover jumptable at 0x00504576. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)PTR_FUN_0052b468)();
    return uVar1;
  }
  return 0x80008001;
}


