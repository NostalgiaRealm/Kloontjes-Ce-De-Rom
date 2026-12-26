
/* ==== FUN_004831d6 @ 004831d6 ==== 
 * signature: undefined __stdcall FUN_004831d6(short param_1, void * param_2, int param_3)
 * body: 004831d6-00483242
 */

void FUN_004831d6(short param_1,void *param_2,int param_3)

{
  size_t _Size;
  byte local_10c;
  char local_10b [263];
  
  FUN_00481e6f(DAT_0053498e,param_1,&local_10c);
  if (local_10c == 0xff) {
    _Size = _strlen(local_10b);
  }
  else {
    _Size = (size_t)local_10c;
  }
  if (param_3 <= (int)_Size) {
    _Size = param_3 - 1;
  }
  FID_conflict__memcpy(param_2,local_10b,_Size);
  *(undefined1 *)((int)param_2 + _Size) = 0;
  return;
}


