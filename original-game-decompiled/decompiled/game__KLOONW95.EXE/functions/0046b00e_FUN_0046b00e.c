
/* ==== FUN_0046b00e @ 0046b00e ==== 
 * signature: int __stdcall FUN_0046b00e(void * param_1, size_t param_2, void * param_3, size_t param_4, int param_5, int param_6, int param_7)
 * body: 0046b00e-0046b0cf
 */

int FUN_0046b00e(void *param_1,size_t param_2,void *param_3,size_t param_4,int param_5,int param_6,
                int param_7)

{
  int iVar1;
  size_t _Size;
  void *_Buf1;
  int iVar2;
  undefined4 local_8;
  
  iVar2 = 0;
  if ((int)param_4 <= param_6) {
    do {
      _Buf1 = (void *)(param_5 + iVar2);
      iVar1 = _memcmp(_Buf1,param_3,param_4);
      if (iVar1 == 0) {
        _Size = (param_6 - iVar2) - param_4;
        if (param_7 < (int)(_Size + param_2 + iVar2)) {
          _Size = (param_7 - iVar2) - param_2;
        }
        if (0 < (int)_Size) {
          FID_conflict__memcpy((void *)((int)_Buf1 + param_2),(void *)(param_4 + (int)_Buf1),_Size);
        }
        local_8 = param_2;
        if (param_7 < (int)(iVar2 + param_2)) {
          local_8 = param_7 - iVar2;
        }
        if (0 < (int)local_8) {
          FID_conflict__memcpy(_Buf1,param_1,local_8);
        }
        param_6 = (param_6 - param_4) + param_2;
        if (param_7 < param_6) {
          param_6 = param_7;
        }
        iVar2 = iVar2 + local_8;
      }
      else {
        iVar2 = iVar2 + 1;
      }
    } while ((int)(param_4 + iVar2) <= param_6);
  }
  return param_6;
}


