
/* ==== FUN_15f0_de16 @ 15f0:de16 ==== 
 * signature: undefined __stdcall16far FUN_15f0_de16(long * param_1, undefined2 param_2)
 * body: 15f0:de16-15f0:de97
 */

void __stdcall16far FUN_15f0_de16(long *param_1,undefined2 param_2)

{
  long *plVar1;
  
  if (*(long *)((int)*param_1 + 0x1a) != 0) {
    FUN_1058_0774((long *)*(undefined4 *)((int)*param_1 + 0x1a));
  }
  if (*(int *)((int)*param_1 + 0xe) < 0) {
    plVar1 = (long *)*(undefined4 *)((int)*param_1 + 8);
    FUN_1080_0d48((long *)plVar1,(int)((ulong)plVar1 >> 0x10));
  }
  else {
    FUN_15f8_e044();
  }
  FUN_15e8_b3bc((long *)*(undefined4 *)((int)*param_1 + 0x12));
  FUN_1058_0774((long *)*(undefined4 *)((int)*param_1 + 0x16));
  FUN_1058_0774((long *)CONCAT22(param_2,param_1));
  return;
}


