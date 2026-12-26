
/* ==== FUN_1080_0d48 @ 1080:0d48 ==== 
 * signature: undefined __stdcall16far FUN_1080_0d48(long * param_1, int param_2)
 * body: 1080:0d48-1080:0d7e
 */

void __stdcall16far FUN_1080_0d48(long *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 != 0 || param_1 != (long *)0x0) {
    if (*param_1 != 0) {
      uVar1 = FUN_1010_010a((int)param_1,param_2);
      FUN_1080_0d12(1,(int)uVar1,(int)((ulong)uVar1 >> 0x10));
    }
    FUN_1130_0c8e(param_1,param_2);
  }
  return;
}


