
/* ==== FUN_004e273a @ 004e273a ==== 
 * signature: undefined4 __thiscall FUN_004e273a(void * this, uint param_1)
 * body: 004e273a-004e28b6
 */

undefined4 __thiscall FUN_004e273a(void *this,uint param_1)

{
  int *piVar1;
  uint _Size;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  undefined4 uVar5;
  void *pvVar6;
  void *_Dst;
  uint local_c;
  uint local_8;
  
  piVar1 = *(int **)((int)this + 0x28);
  *(uint *)((int)this + 0x2c) = param_1;
  if (piVar1[10] == 0) {
    pvVar6 = *(void **)((int)this + 0x3c);
    if (pvVar6 == (void *)0x0) {
      *(int *)((int)this + 0x30) = piVar1[3];
      *(uint *)((int)this + 0x2c) = param_1;
      piVar4 = (int *)FUN_004e25a9(piVar1,param_1);
      *(int **)((int)this + 0x28) = piVar4;
      if (piVar4 != piVar1) {
        *(undefined4 *)((int)this + 0x38) = 1;
      }
    }
    else {
      *(void **)((int)this + 0x30) = pvVar6;
      _Size = *piVar1 - piVar1[4];
      if (piVar1[2] == 0) {
        FID_conflict__memcpy(pvVar6,(void *)piVar1[3],_Size);
        _Dst = (void *)(*(int *)((int)this + 0x3c) + _Size);
        pvVar6 = *(void **)((int)this + 0x28);
        pvVar3 = (void *)FUN_004e25a9(pvVar6,_Size);
        *(void **)((int)this + 0x28) = pvVar3;
        if (pvVar3 == pvVar6) {
          *(undefined4 *)((int)this + 0x34) = 1;
          if (*(short *)(*(int *)((int)pvVar3 + 0x1c) + 0x78) == 0x10) {
            _memset(_Dst,0,param_1 - _Size);
          }
          else {
            _memset(_Dst,0x80,param_1 - _Size);
          }
        }
        else {
          *(undefined4 *)((int)this + 0x38) = 1;
          FID_conflict__memcpy(_Dst,*(void **)((int)pvVar3 + 0xc),param_1 - _Size);
          uVar5 = FUN_004e25a9(*(void **)((int)this + 0x28),param_1 - _Size);
          *(undefined4 *)((int)this + 0x28) = uVar5;
        }
      }
      else {
        local_8 = 0;
        if (param_1 != 0) {
          do {
            piVar1 = *(int **)((int)this + 0x28);
            local_c = *piVar1 - piVar1[4];
            if (param_1 < local_c + local_8) {
              local_c = param_1 - local_8;
            }
            FID_conflict__memcpy(pvVar6,(void *)piVar1[3],local_c);
            pvVar6 = (void *)((int)pvVar6 + local_c);
            local_8 = local_8 + local_c;
            iVar2 = FUN_004e25a9(*(void **)((int)this + 0x28),local_c);
            *(int *)((int)this + 0x28) = iVar2;
            if (*(int *)(iVar2 + 8) == 0) {
              if (*(short *)(*(int *)(iVar2 + 0x1c) + 0x78) == 0x10) {
                iVar2 = 0;
              }
              else {
                iVar2 = 0x80;
              }
              _memset(pvVar6,iVar2,param_1 - local_8);
              local_8 = param_1;
            }
          } while (local_8 < param_1);
        }
      }
    }
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}


