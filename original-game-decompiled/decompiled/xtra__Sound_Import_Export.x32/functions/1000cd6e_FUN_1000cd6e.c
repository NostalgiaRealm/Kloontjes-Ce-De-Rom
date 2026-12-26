
/* ==== FUN_1000cd6e @ 1000cd6e ==== 
 * signature: undefined4 __stdcall FUN_1000cd6e(int param_1, void * param_2, uint param_3, size_t * param_4)
 * body: 1000cd6e-1000cdd5
 */

undefined4 FUN_1000cd6e(int param_1,void *param_2,uint param_3,size_t *param_4)

{
  uint uVar1;
  uint _Size;
  undefined4 local_8;
  
  local_8 = 0;
  _Size = 0;
  if (*(void **)(param_1 + 0xc) == (void *)0x0) {
    local_8 = 0x80040053;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x10);
    if (uVar1 == 0) {
      local_8 = 0x80040058;
    }
    else {
      _Size = uVar1;
      if (param_3 <= uVar1) {
        _Size = param_3;
      }
      FID_conflict__memcpy(*(void **)(param_1 + 0xc),param_2,_Size);
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) - _Size;
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + _Size;
    }
  }
  if (param_4 != (size_t *)0x0) {
    *param_4 = _Size;
  }
  return local_8;
}


