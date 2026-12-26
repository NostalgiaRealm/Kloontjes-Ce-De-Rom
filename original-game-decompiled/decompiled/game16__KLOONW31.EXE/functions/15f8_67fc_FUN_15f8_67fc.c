
/* ==== FUN_15f8_67fc @ 15f8:67fc ==== 
 * signature: undefined __stdcall16far FUN_15f8_67fc(long param_1, long param_2, long * param_3, char param_4, long * param_5)
 * body: 15f8:67fc-15f8:683c;15f8:683e-15f8:6870
 */

void __stdcall16far
FUN_15f8_67fc(long param_1,long param_2,long *param_3,char param_4,long *param_5)

{
  undefined1 uVar1;
  undefined1 extraout_AH;
  undefined2 unaff_SS;
  undefined1 local_8 [2];
  long local_6;
  
  if (param_4 == '\0') {
    uVar1 = FUN_1528_0928(param_2,param_5);
    FUN_14e0_06b6(param_3,CONCAT11(extraout_AH,uVar1));
    return;
  }
  local_6 = FUN_14e0_05f6((int *)CONCAT13((char)((uint)unaff_SS >> 8),
                                          CONCAT12((char)unaff_SS,local_8)),(long *)param_3,
                          (int)((ulong)param_3 >> 0x10));
  if (local_6 != 0) {
    FUN_15f8_939a((uint)local_6,(int)((ulong)local_6 >> 0x10));
    FUN_14f0_010a();
    return;
  }
  FUN_1528_0954(param_1,param_2,local_8[0],param_5);
  return;
}


