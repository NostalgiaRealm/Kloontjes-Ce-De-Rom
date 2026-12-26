
/* ==== FUN_15f8_9348 @ 15f8:9348 ==== 
 * signature: undefined4 __stdcall16far FUN_15f8_9348(int * param_1)
 * body: 15f8:9348-15f8:9376
 */

undefined4 __stdcall16far FUN_15f8_9348(int *param_1)

{
  undefined2 unaff_SS;
  undefined4 uVar1;
  char local_3;
  
  uVar1 = FUN_10d8_00fe((char *)CONCAT22(unaff_SS,&local_3),(int *)param_1,
                        (int)((ulong)param_1 >> 0x10));
  if (local_3 == '\0') {
    FUN_14f0_013c();
  }
  return uVar1;
}


