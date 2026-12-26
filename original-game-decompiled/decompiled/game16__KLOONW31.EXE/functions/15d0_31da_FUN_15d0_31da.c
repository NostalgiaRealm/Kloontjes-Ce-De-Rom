
/* ==== FUN_15d0_31da @ 15d0:31da ==== 
 * signature: uint * __stdcall16far FUN_15d0_31da(uint param_1, uint param_2)
 * body: 15d0:31da-15d0:31f5
 */

uint * __stdcall16far FUN_15d0_31da(uint param_1,uint param_2)

{
  uint uVar1;
  uint *puVar2;
  
  uVar1 = (uint)((ulong)param_2 * 0x14);
  puVar2 = FUN_1068_05e8(1,CONCAT22((int)((ulong)param_2 * 0x10014 >> 0x10) +
                                    (uint)CARRY2(uVar1,param_1),uVar1 + param_1));
  return puVar2;
}


