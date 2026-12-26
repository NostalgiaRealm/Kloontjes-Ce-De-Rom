
/* ==== FUN_1030_108c @ 1030:108c ==== 
 * signature: ulong * __stdcall16far FUN_1030_108c(int param_1)
 * body: 1030:108c-1030:10d5
 */

ulong * __stdcall16far FUN_1030_108c(int param_1)

{
  undefined2 unaff_SS;
  ulong *puVar1;
  
  if (param_1 == 0x125) {
    param_1 = 5;
  }
  if ((-1 < param_1) && (param_1 < 6)) {
    return (ulong *)CONCAT22(*(undefined2 *)(param_1 * 4 + -0xf76),
                             (ulong *)*(undefined2 *)(param_1 * 4 + -0xf78));
  }
  puVar1 = FUN_10b0_082c(param_1,0x43555253);
  return puVar1;
}


