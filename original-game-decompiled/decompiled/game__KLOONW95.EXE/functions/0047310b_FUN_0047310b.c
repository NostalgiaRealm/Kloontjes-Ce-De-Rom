
/* ==== FUN_0047310b @ 0047310b ==== 
 * signature: short __stdcall FUN_0047310b(int * param_1, uint * param_2)
 * body: 0047310b-00473186
 */

short FUN_0047310b(int *param_1,uint *param_2)

{
  short sVar1;
  uint local_c [2];
  
  local_c[0] = FUN_005038a0(param_2);
  param_1[4] = param_1[4] + local_c[0] + 4;
  if (*param_1 == 0) {
    sVar1 = 0;
  }
  else {
    sVar1 = FUN_00425835(*param_1,local_c,4);
    local_c[0] = FUN_005030cf(local_c[0]);
    if (sVar1 == 0) {
      FUN_005038de(param_2);
      sVar1 = FUN_00425835(*param_1,*param_2,local_c[0]);
      FUN_00503904(param_2);
    }
  }
  return sVar1;
}


