
/* ==== FUN_00474e13 @ 00474e13 ==== 
 * signature: int * __stdcall FUN_00474e13(int * param_1, uint * param_2)
 * body: 00474e13-00474e92
 */

int * FUN_00474e13(int *param_1,uint *param_2)

{
  int *piVar1;
  size_t _Size;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  local_10 = FUN_005038a0(param_2);
  local_10 = local_10 + -1;
  local_c = local_10;
  FUN_00474d0f(param_1,&local_8,&local_c,(byte *)*param_2,&local_10);
  _Size = local_c - local_8;
  if ((int)_Size < 0) {
    _Size = 0;
  }
  piVar1 = (int *)FUN_00502f4f(_Size + 1,1);
  if (piVar1 == (int *)0x0) {
    FUN_004816f0(3);
    piVar1 = (int *)0x0;
  }
  else {
    if (0 < (int)_Size) {
      FID_conflict__memcpy((void *)*piVar1,(void *)(*param_2 + local_8),_Size);
    }
    *(undefined1 *)(*piVar1 + _Size) = 0;
  }
  return piVar1;
}


