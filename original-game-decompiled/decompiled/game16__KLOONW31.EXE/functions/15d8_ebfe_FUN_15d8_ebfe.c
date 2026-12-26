
/* ==== FUN_15d8_ebfe @ 15d8:ebfe ==== 
 * signature: long __stdcall16far FUN_15d8_ebfe(long * param_1)
 * body: 15d8:ebfe-15d8:ec2a
 */

long __stdcall16far FUN_15d8_ebfe(long *param_1)

{
  undefined2 unaff_SS;
  long lVar1;
  long local_a;
  undefined2 local_4;
  
  lVar1 = FUN_1448_00a4((long *)CONCAT22(unaff_SS,&local_a));
  local_4 = (undefined2)((ulong)lVar1 >> 0x10);
  if (lVar1 == 0) {
    lVar1 = FUN_15d8_eb36((long *)param_1,(int)((ulong)param_1 >> 0x10));
  }
  return lVar1;
}


