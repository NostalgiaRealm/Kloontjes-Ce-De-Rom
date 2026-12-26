
/* ==== FUN_004730a8 @ 004730a8 ==== 
 * signature: undefined2 __stdcall FUN_004730a8(int * param_1)
 * body: 004730a8-004730e7
 */

undefined2 FUN_004730a8(int *param_1)

{
  undefined2 uVar1;
  float10 fVar2;
  double local_c;
  
  uVar1 = 0;
  param_1[4] = param_1[4] + 8;
  if (*param_1 != 0) {
    fVar2 = FUN_00481ec5((double *)&stack0x00000008);
    local_c = (double)fVar2;
    FUN_004724fb((undefined1 *)&local_c);
    uVar1 = FUN_00425835(*param_1,&local_c,8);
  }
  return uVar1;
}


