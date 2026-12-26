
/* ==== FUN_0050401c @ 0050401c ==== 
 * signature: undefined6 __stdcall FUN_0050401c(void)
 * body: 0050401c-00504048
 */

/* WARNING: Unable to track spacebase fully for stack */

undefined6 FUN_0050401c(void)

{
  undefined4 in_EAX;
  undefined6 uVar1;
  
  if (DAT_0052b458 == 0) {
    FUN_00503cb0((int *)0x0);
                    /* WARNING: Could not recover jumptable at 0x0050403a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)PTR_FUN_0052b45c)();
    return uVar1;
  }
  return CONCAT24(0x8000,CONCAT22((short)((uint)in_EAX >> 0x10),0x8001));
}


