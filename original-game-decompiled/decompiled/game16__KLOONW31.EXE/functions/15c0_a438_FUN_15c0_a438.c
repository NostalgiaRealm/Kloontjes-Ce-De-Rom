
/* ==== FUN_15c0_a438 @ 15c0:a438 ==== 
 * signature: undefined __stdcall16far FUN_15c0_a438(int * param_1, undefined4 param_2, undefined2 param_3, undefined2 param_4)
 * body: 15c0:a438-15c0:a476
 */

void __stdcall16far
FUN_15c0_a438(int *param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 unaff_CS;
  
  if (DAT_1628_0274 == 0) {
    FUN_15c0_9ef8(1,param_1,(int)param_2,(uint)((ulong)param_2 >> 0x10),CONCAT22(param_4,param_3));
  }
  else {
    DEFDLGPROC(unaff_CS,param_1,param_2,param_3);
  }
  return;
}


