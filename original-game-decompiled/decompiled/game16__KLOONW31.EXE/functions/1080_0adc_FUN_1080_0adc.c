
/* ==== FUN_1080_0adc @ 1080:0adc ==== 
 * signature: long __stdcall16far FUN_1080_0adc(long param_1, long param_2, long * param_3)
 * body: 1080:0adc-1080:0b22;1080:0b24-1080:0b40;1080:0b42-1080:0b4a
 */

long __stdcall16far FUN_1080_0adc(long param_1,long param_2,long *param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  long lVar3;
  long local_a;
  long local_6;
  
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  if (((long *)param_3)[1] == 0) {
    if (((long *)param_3)[2] != 0) {
      return param_1;
    }
    if (*param_3 != 0) {
      lVar3 = FUN_1078_06d2(param_1,param_2,(undefined2 *)*param_3);
      return lVar3;
    }
  }
  else {
    iVar1 = FUN_15c8_b2c4((long *)CONCAT22(unaff_SS,&local_a),(long *)CONCAT22(unaff_SS,&local_6),
                          param_2,param_3);
    if (iVar1 == 0) {
      return param_2;
    }
  }
  return -1;
}


