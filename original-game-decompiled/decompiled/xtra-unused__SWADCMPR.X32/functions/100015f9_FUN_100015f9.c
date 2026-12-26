
/* ==== FUN_100015f9 @ 100015f9 ==== 
 * signature: undefined4 __stdcall FUN_100015f9(int param_1, void * param_2, uint param_3, size_t * param_4)
 * body: 100015f9-10001660
 */

undefined4 FUN_100015f9(int param_1,void *param_2,uint param_3,size_t *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint _Size;
  
  uVar2 = 0;
  if (*(char *)(param_1 + 0x1c) == '\0') {
    uVar2 = 0x80040050;
  }
  else if (*(int *)(param_1 + 0x20) == 2) {
    uVar2 = 0x80040055;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x18);
    if (uVar1 < *(uint *)(param_1 + 0x14)) {
      _Size = *(uint *)(param_1 + 0x14) - uVar1;
      if (param_3 <= _Size) {
        _Size = param_3;
      }
      FID_conflict__memcpy(param_2,(void *)(*(int *)(param_1 + 0x10) + uVar1),_Size);
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + _Size;
      if (param_4 != (size_t *)0x0) {
        *param_4 = _Size;
      }
    }
    else {
      uVar2 = 0x80040054;
    }
  }
  return uVar2;
}


