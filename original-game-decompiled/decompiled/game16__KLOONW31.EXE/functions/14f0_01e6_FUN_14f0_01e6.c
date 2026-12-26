
/* ==== FUN_14f0_01e6 @ 14f0:01e6 ==== 
 * signature: uint __stdcall16far FUN_14f0_01e6(long * param_1, long * param_2)
 * body: 14f0:01e6-14f0:020a
 */

uint __stdcall16far FUN_14f0_01e6(long *param_1,long *param_2)

{
  long lVar1;
  uint in_AX;
  uint uVar2;
  
  if (*param_2 == 6) {
    lVar1 = ((long *)param_2)[1];
    *param_1 = lVar1;
    uVar2 = (uint)CONCAT31((int3)((ulong)lVar1 >> 8),1);
  }
  else {
    uVar2 = in_AX & 0xff00;
  }
  return uVar2;
}


