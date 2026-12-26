
/* ==== FUN_15f8_6d04 @ 15f8:6d04 ==== 
 * signature: undefined __stdcall16far FUN_15f8_6d04(long * param_1, char param_2, undefined4 * param_3)
 * body: 15f8:6d04-15f8:6d6d
 */

void __stdcall16far FUN_15f8_6d04(long *param_1,char param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  long local_6;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 == '\0') {
    FUN_1520_0344(&local_6,unaff_SS,param_3);
    if (local_6 != 0) {
      *param_1 = 5;
      ((long *)param_1)[1] = local_6;
    }
    return;
  }
  if (*param_1 != 5) {
    FUN_14f0_010a();
    return;
  }
  puVar1 = (undefined4 *)((long *)param_1)[1];
  FUN_1520_043c((undefined4 *)puVar1,(int)((ulong)puVar1 >> 0x10),param_3);
  return;
}


