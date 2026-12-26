
/* ==== FUN_1002c48f @ 1002c48f ==== 
 * signature: undefined4 __thiscall FUN_1002c48f(void * this, HMENU param_1, ushort param_2, uint param_3)
 * body: 1002c48f-1002c604
 */

undefined4 __thiscall FUN_1002c48f(void *this,HMENU param_1,ushort param_2,uint param_3)

{
  short sVar1;
  uint uVar2;
  char *_Dst;
  undefined4 uVar3;
  int iVar4;
  size_t _Size;
  char *local_24;
  short local_1c;
  ushort local_18;
  uint local_14;
  
  local_14 = CONCAT22(local_14._2_2_,param_2);
  RemoveMenu(param_1,(int)(short)param_2 - 1,0x400);
  sVar1 = (**(code **)(*(int *)this + 0x74))(param_1);
  uVar2 = FUN_1002cbfe(param_3,local_14);
  local_1c = 0;
  for (local_18 = param_2; (short)local_18 <= sVar1; local_18 = local_18 + 1) {
    ModifyMenuA(param_1,(int)(short)local_18 - 1,0x500,(uVar2 & 0xffff) + (int)local_1c,
                (LPCSTR)((uVar2 & 0xffff) + (int)local_1c));
    local_1c = local_1c + 1;
  }
  _Dst = FUN_10027d55(*(char **)((int)this + 0x18),(ushort)param_3,param_2);
  if (_Dst == (char *)0x0) {
    uVar3 = 0xffffdec9;
  }
  else {
    local_24 = (char *)FUN_10009ce0((int)_Dst);
    if (local_24 == (char *)0x0) {
      iVar4 = FUN_10002ca0((int)_Dst);
      local_24 = _Dst + iVar4;
    }
    else {
      for (; (*local_24 == ';' || (*local_24 == ']')); local_24 = local_24 + 1) {
      }
    }
    _Size = FUN_10002ca0((int)local_24);
    FID_conflict__memcpy(_Dst,local_24,_Size);
    _Dst[_Size] = '\0';
    uVar3 = 0;
  }
  return uVar3;
}


