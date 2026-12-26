
/* ==== FUN_0044df0d @ 0044df0d ==== 
 * signature: undefined4 __stdcall FUN_0044df0d(int param_1, int * param_2)
 * body: 0044df0d-0044df3d
 */

undefined4 FUN_0044df0d(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (DAT_00527fcc == 0) {
    uVar1 = 0x80040014;
  }
  else {
    uVar1 = 0x80040bc8;
    if (param_1 == 1) {
      uVar1 = FUN_0044df62((int *)&DAT_00523d48,param_2,(int *)0x0);
    }
  }
  return uVar1;
}


