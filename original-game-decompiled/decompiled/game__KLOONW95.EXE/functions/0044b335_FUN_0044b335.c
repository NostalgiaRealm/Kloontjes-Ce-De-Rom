
/* ==== FUN_0044b335 @ 0044b335 ==== 
 * signature: undefined4 __stdcall FUN_0044b335(int param_1, undefined4 * param_2)
 * body: 0044b335-0044b372
 */

undefined4 FUN_0044b335(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 local_8;
  
  uVar1 = FUN_00455df4(param_1);
  local_8 = CONCAT22((short)uVar1 + 1,0xffff);
  piVar2 = FUN_004b835e(local_8,0);
  if (piVar2 == (int *)0x0) {
    uVar1 = 0x80040001;
  }
  else {
    uVar1 = FUN_0044bd89(piVar2,param_2);
  }
  return uVar1;
}


