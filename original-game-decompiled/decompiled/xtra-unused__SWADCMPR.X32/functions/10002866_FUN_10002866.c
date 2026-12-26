
/* ==== FUN_10002866 @ 10002866 ==== 
 * signature: int __stdcall FUN_10002866(undefined2 * param_1, undefined2 * param_2, uint * param_3)
 * body: 10002866-100028e6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_10002866(undefined2 *param_1,undefined2 *param_2,uint *param_3)

{
  size_t sVar1;
  
  *param_2 = 0;
  DAT_10011084 = FUN_1000291d();
  if (DAT_10011084 == 2) {
    sVar1 = FUN_10002fe9(param_1,param_3);
    *param_2 = (short)sVar1;
    if ((param_3 != (uint *)0x0) && ((*param_3 & 0x80000000) != 0)) {
      _DAT_10011090 = 1;
    }
  }
  else if (DAT_10011084 == 3) {
    thunk_FUN_100032b6();
  }
  if ((DAT_1001108c != 0) && ((DAT_10011084 == 4 || (DAT_10011084 == 1)))) {
    DAT_10011084 = 5;
  }
  return DAT_10011084;
}


