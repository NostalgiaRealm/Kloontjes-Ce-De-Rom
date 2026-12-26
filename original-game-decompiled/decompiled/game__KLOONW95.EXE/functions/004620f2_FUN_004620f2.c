
/* ==== FUN_004620f2 @ 004620f2 ==== 
 * signature: bool __stdcall FUN_004620f2(byte * param_1, double * param_2)
 * body: 004620f2-0046214c
 */

bool FUN_004620f2(byte *param_1,double *param_2)

{
  size_t sVar1;
  bool bVar2;
  float10 fVar3;
  double local_24 [3];
  short local_8;
  short local_6;
  
  local_6 = 1;
  FUN_004e539b((char *)param_1,&local_6,(undefined1 *)local_24,&local_8);
  if (*param_1 == 0xff) {
    sVar1 = _strlen((char *)(param_1 + 1));
  }
  else {
    sVar1 = (size_t)*param_1;
  }
  bVar2 = (int)local_6 - sVar1 == 1;
  if (bVar2) {
    fVar3 = FUN_004e5a39(local_24);
    *param_2 = (double)fVar3;
  }
  return bVar2;
}


