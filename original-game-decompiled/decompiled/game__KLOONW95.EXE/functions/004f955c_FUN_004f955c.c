
/* ==== FUN_004f955c @ 004f955c ==== 
 * signature: uint __stdcall FUN_004f955c(int * param_1)
 * body: 004f955c-004f9578
 */

uint FUN_004f955c(int *param_1)

{
  uint in_EAX;
  uint uVar1;
  
  uVar1 = in_EAX & 0xffff0000;
  if (param_1 != (int *)0x0) {
    uVar1 = FUN_004ef039((int)*(short *)(*param_1 + 0x5e),(int)*(short *)(*param_1 + 0x5e),param_1);
  }
  return uVar1;
}


