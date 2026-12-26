
/* ==== FUN_15c8_c016 @ 15c8:c016 ==== 
 * signature: uint __stdcall16far FUN_15c8_c016(undefined4 param_1, undefined4 param_2)
 * body: 15c8:c016-15c8:c059
 */

uint __stdcall16far FUN_15c8_c016(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined2 unaff_SS;
  undefined2 uVar2;
  long local_a;
  long local_6;
  
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  uVar1 = FUN_15c8_be60((uint)param_1,(int)((ulong)param_1 >> 0x10),&local_a,unaff_SS,0x46474549,
                        (int)param_2,uVar2);
  if ((uVar1 == 0) && (local_6 != 0)) {
    uVar1 = FUN_10c8_0704((int)local_6,(int)((ulong)local_6 >> 0x10),
                          *(undefined4 *)((int)param_2 + 0xe));
  }
  return uVar1;
}


