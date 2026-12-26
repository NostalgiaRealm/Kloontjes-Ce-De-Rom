
/* ==== FUN_004c0262 @ 004c0262 ==== 
 * signature: int __stdcall FUN_004c0262(short param_1)
 * body: 004c0262-004c028d
 */

int FUN_004c0262(short param_1)

{
  int iVar1;
  
  if ((DAT_0052a2a0 == (int *)0x0) && (iVar1 = FUN_004c00d6(), iVar1 == 0)) {
    return 0;
  }
  return param_1 * 0x12 + -0x12 + *DAT_0052a2a0;
}


