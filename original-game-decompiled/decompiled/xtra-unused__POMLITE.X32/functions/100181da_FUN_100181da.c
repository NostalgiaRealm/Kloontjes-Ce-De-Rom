
/* ==== FUN_100181da @ 100181da ==== 
 * signature: void * __stdcall FUN_100181da(void * param_1, LPCSTR param_2, int param_3)
 * body: 100181da-10018219
 */

void * FUN_100181da(void *param_1,LPCSTR param_2,int param_3)

{
  size_t _Size;
  
  if (param_3 != 0) {
    _Size = lstrlenA(param_2);
    if ((int)(param_3 - 1U) < (int)_Size) {
      _Size = param_3 - 1U;
    }
    FID_conflict__memcpy(param_1,param_2,_Size);
    *(undefined1 *)((int)param_1 + _Size) = 0;
  }
  return param_1;
}


