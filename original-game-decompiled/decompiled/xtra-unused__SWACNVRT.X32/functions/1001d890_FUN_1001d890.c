
/* ==== FUN_1001d890 @ 1001d890 ==== 
 * signature: undefined __stdcall FUN_1001d890(float * param_1, float * param_2, int param_3, int param_4)
 * body: 1001d890-1001d8ef
 */

void FUN_1001d890(float *param_1,float *param_2,int param_3,int param_4)

{
  float *pfVar1;
  int iVar2;
  
  if (param_3 == 2) {
    iVar2 = 3;
    pfVar1 = param_1;
    do {
      pfVar1 = pfVar1 + 6;
      thunk_FUN_100151a0(pfVar1,param_2,param_4);
      iVar2 = iVar2 + -1;
      param_2 = param_2 + 6;
    } while (iVar2 != 0);
  }
  else {
    thunk_FUN_10015370(param_1,param_2,param_3,param_4);
  }
  thunk_FUN_10014650(param_1 + 0x12,param_1,0x12);
  return;
}


