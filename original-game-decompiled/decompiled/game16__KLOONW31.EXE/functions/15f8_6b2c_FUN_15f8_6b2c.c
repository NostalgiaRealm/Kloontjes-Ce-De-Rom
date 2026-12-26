
/* ==== FUN_15f8_6b2c @ 15f8:6b2c ==== 
 * signature: undefined __stdcall16far FUN_15f8_6b2c(long * param_1, char param_2, long * param_3)
 * body: 15f8:6b2c-15f8:6b6c;15f8:6b6e-15f8:6b94
 */

void __stdcall16far FUN_15f8_6b2c(long *param_1,char param_2,long *param_3)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined2 local_8;
  long local_6;
  
  if (param_2 == '\0') {
    iVar1 = FUN_1528_0884(param_3);
    FUN_14e0_078c(param_1,iVar1);
    return;
  }
  local_6 = FUN_14e0_07d8((undefined2 *)CONCAT22(unaff_SS,&local_8),(long *)param_1,
                          (int)((ulong)param_1 >> 0x10));
  if (local_6 != 0) {
    FUN_15f8_939a((uint)local_6,(int)((ulong)local_6 >> 0x10));
    FUN_14f0_010a();
    return;
  }
  FUN_1528_08b2(local_8,(long *)param_3,(int)((ulong)param_3 >> 0x10));
  return;
}


