
/* ==== FUN_15d8_ad3a @ 15d8:ad3a ==== 
 * signature: undefined4 __stdcall16far FUN_15d8_ad3a(long param_1)
 * body: 15d8:ad3a-15d8:ad4a;15d8:ad4c-15d8:ad5e
 */

undefined4 __stdcall16far FUN_15d8_ad3a(long param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  if (param_1 == 0xc) {
    return 0;
  }
  uVar1 = FUN_15d8_ab9c((int)param_1,(int)((ulong)param_1 >> 0x10));
  uVar2 = FUN_15d8_ac2a(uVar1);
  return uVar2;
}


