/* Ghidra 12.1.4 generated C-like pseudocode for SWADCMPR.X32.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_10001000 @ 10001000 ==== 
 * signature: uint __stdcall FUN_10001000(int * param_1, int * param_2, uint * param_3, uint * param_4, uint * param_5, uint * param_6, uint * param_7, int param_8, uint param_9)
 * body: 10001000-10001286
 */

uint FUN_10001000(int *param_1,int *param_2,uint *param_3,uint *param_4,uint *param_5,uint *param_6,
                 uint *param_7,int param_8,uint param_9)

{
  ushort uVar1;
  uint uVar2;
  longlong lVar3;
  undefined1 local_54 [4];
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  char local_40;
  undefined1 local_3e [26];
  undefined4 local_24;
  float local_10;
  short local_a;
  short local_8;
  undefined2 local_6;
  
  if (param_1 == (int *)0x0) {
    return 0x80040001;
  }
  uVar2 = FUN_10001348(param_1,param_2,&local_8);
  if (uVar2 != 0) {
    return uVar2;
  }
  if (local_8 == 1) {
    uVar2 = FUN_100012f9(param_1,param_2,2);
    if (uVar2 != 0) {
      return uVar2;
    }
    uVar2 = FUN_10001348(param_1,param_2,&local_6);
    if (uVar2 != 0) {
      return uVar2;
    }
    uVar2 = FUN_100012f9(param_1,param_2,2);
    if (uVar2 != 0) {
      return uVar2;
    }
    uVar2 = FUN_100012f9(param_1,param_2,(int)local_6 << 2);
  }
  else {
    if (local_8 != 2) {
      return 0x80040001;
    }
    uVar2 = FUN_100012f9(param_1,param_2,2);
  }
  if (uVar2 != 0) {
    return uVar2;
  }
  uVar2 = FUN_10001348(param_1,param_2,&local_a);
  if (uVar2 != 0) {
    return uVar2;
  }
  uVar2 = FUN_100012f9(param_1,param_2,(int)local_a << 3);
  if (uVar2 != 0) {
    return uVar2;
  }
  uVar2 = FUN_10001287(param_1,local_54,0x16);
  if (uVar2 != 0) {
    return uVar2;
  }
  local_6 = CONCAT11(local_40,(undefined1)local_6);
  if (local_40 == '\0') {
    *param_4 = 1;
    *param_5 = 1;
    uVar1 = FUN_100013b3(local_4c);
    *param_3 = (uint)uVar1;
    uVar2 = FUN_100013c1(local_48);
    *param_6 = uVar2;
    uVar2 = FUN_100013c1(local_44);
    *param_7 = uVar2;
  }
  else {
    if (local_40 != -1) {
      return 0x80040001;
    }
    uVar2 = FUN_10001287(param_1,local_3e,0x2a);
    if (uVar2 != 0) {
      return uVar2;
    }
    uVar2 = FUN_100013c1(local_50);
    *param_4 = uVar2;
    uVar1 = FUN_100013b3(local_4c);
    *param_3 = (uint)uVar1;
    uVar2 = FUN_100013c1(local_48);
    *param_6 = uVar2;
    uVar2 = FUN_100013c1(local_44);
    *param_7 = uVar2;
    uVar1 = FUN_100013b3(local_24);
    *param_5 = (uint)uVar1;
    if (uVar1 == 8) {
      *param_5 = 1;
    }
    if (*param_5 == 0x10) {
      *param_5 = 2;
    }
  }
  if (param_8 != 0) {
    if (param_8 < 0) {
      local_10 = 1.0 / (float)-param_8;
      lVar3 = __ftol();
      param_8 = (int)lVar3;
    }
    else {
      local_10 = (float)param_8 / (float)(int)*param_3;
    }
    local_4c = FUN_100013c1(param_8 << 0x10);
    lVar3 = __ftol();
    local_48 = FUN_100013c1((uint)lVar3);
    lVar3 = __ftol();
    local_44 = FUN_100013c1((uint)lVar3);
  }
  if ((0 < (int)param_9) && (local_6._1_1_ == -1)) {
    local_50 = FUN_100013c1(param_9);
  }
  if (*param_6 == 0xffffffff) {
    *param_6 = 0;
  }
  if (*param_7 == 0xffffffff) {
    *param_7 = 0;
  }
  if (local_6._1_1_ == '\0') {
    uVar2 = FUN_100012c0(param_2,local_54,0x16);
  }
  else {
    if (local_6._1_1_ != -1) {
      return 0;
    }
    uVar2 = FUN_100012c0(param_2,local_54,0x40);
  }
  if (uVar2 == 0) {
    return 0;
  }
  return uVar2;
}



/* ==== FUN_10001287 @ 10001287 ==== 
 * signature: uint __stdcall FUN_10001287(int * param_1, undefined4 param_2, int param_3)
 * body: 10001287-100012bf
 */

uint FUN_10001287(int *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int local_8;
  
  uVar1 = (**(code **)(*param_1 + 0x14))(param_1,param_2,param_3,&local_8);
  if (uVar1 == 0) {
    uVar1 = (local_8 == param_3) - 1 & 0x80040001;
  }
  return uVar1;
}



/* ==== FUN_100012c0 @ 100012c0 ==== 
 * signature: uint __stdcall FUN_100012c0(int * param_1, undefined4 param_2, int param_3)
 * body: 100012c0-100012f8
 */

uint FUN_100012c0(int *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int local_8;
  
  uVar1 = (**(code **)(*param_1 + 0x1c))(param_1,param_2,param_3,&local_8);
  if (uVar1 == 0) {
    uVar1 = (param_3 == local_8) - 1 & 0x80040001;
  }
  return uVar1;
}



/* ==== FUN_100012f9 @ 100012f9 ==== 
 * signature: undefined __stdcall FUN_100012f9(int * param_1, int * param_2, uint param_3)
 * body: 100012f9-10001347
 */

void FUN_100012f9(int *param_1,int *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 local_c [7];
  undefined1 local_5;
  
  uVar2 = 0;
  if (param_3 != 0) {
    do {
      iVar1 = (**(code **)(*param_1 + 0x14))(param_1,&local_5,1,local_c);
      if (iVar1 != 0) {
        return;
      }
      iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,&local_5,1,local_c);
      if (iVar1 != 0) {
        return;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_3);
  }
  return;
}



/* ==== FUN_10001348 @ 10001348 ==== 
 * signature: int __stdcall FUN_10001348(int * param_1, int * param_2, undefined2 * param_3)
 * body: 10001348-1000138e
 */

int FUN_10001348(int *param_1,int *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined1 local_8 [4];
  
  iVar2 = (**(code **)(*param_1 + 0x14))(param_1,param_3,2,local_8);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*param_2 + 0x1c))(param_2,param_3,2,local_8);
    uVar1 = FUN_100013b3(CONCAT22((short)((uint)iVar2 >> 0x10),*param_3));
    *param_3 = uVar1;
  }
  return iVar2;
}



/* ==== FUN_1000138f @ 1000138f ==== 
 * signature: undefined __stdcall FUN_1000138f(byte * param_1, int param_2)
 * body: 1000138f-100013b2
 */

void FUN_1000138f(byte *param_1,int param_2)

{
  undefined2 uVar1;
  byte *pbVar2;
  
  pbVar2 = param_1;
  if (0 < param_2) {
    do {
      uVar1 = *(undefined2 *)pbVar2;
      pbVar2 = pbVar2 + 2;
      *param_1 = (byte)((ushort)uVar1 >> 8) ^ 0x80;
      param_1 = param_1 + 1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}



/* ==== FUN_100013b3 @ 100013b3 ==== 
 * signature: undefined2 __stdcall FUN_100013b3(undefined4 param_1)
 * body: 100013b3-100013c0
 */

undefined2 FUN_100013b3(undefined4 param_1)

{
  return CONCAT11((undefined1)param_1,param_1._1_1_);
}



/* ==== FUN_100013c1 @ 100013c1 ==== 
 * signature: uint __stdcall FUN_100013c1(uint param_1)
 * body: 100013c1-100013ea
 */

uint FUN_100013c1(uint param_1)

{
  return (param_1 & 0xff00 | param_1 << 0x10) << 8 | (param_1 & 0xff0000) >> 8 | param_1 >> 0x18;
}



/* ==== FUN_100013eb @ 100013eb ==== 
 * signature: undefined __stdcall FUN_100013eb(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100013eb-10001401
 */

void FUN_100013eb(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10001402 @ 10001402 ==== 
 * signature: undefined __stdcall FUN_10001402(int param_1)
 * body: 10001402-1000141a
 */

void FUN_10001402(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_1000141b @ 1000141b ==== 
 * signature: int __stdcall FUN_1000141b(undefined4 * param_1)
 * body: 1000141b-1000145b
 */

int FUN_1000141b(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10001503(param_1);
    }
    FUN_10001812(param_1,(int *)piVar1[3]);
    DAT_10011038 = DAT_10011038 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_1000145c @ 1000145c ==== 
 * signature: int __stdcall FUN_1000145c(int * param_1, undefined4 * param_2)
 * body: 1000145c-100014d8
 */

int FUN_1000145c(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_100017cf(0x28,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_10011038 = DAT_10011038 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_100014e1(this,&local_8);
      goto LAB_100014ad;
    }
  }
  piVar2 = (int *)0x0;
LAB_100014ad:
  if (piVar2 == (int *)0x0) {
    local_8 = -0x7ffbfffe;
  }
  else if (local_8 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_8;
}



/* ==== FUN_100014d9 @ 100014d9 ==== 
 * signature: undefined4 __stdcall FUN_100014d9(void)
 * body: 100014d9-100014dd
 */

undefined4 FUN_100014d9(void)

{
  return 0;
}



/* ==== FUN_100014de @ 100014de ==== 
 * signature: undefined __stdcall FUN_100014de(void)
 * body: 100014de-100014e0
 */

void FUN_100014de(void)

{
  return;
}



/* ==== FUN_100014e1 @ 100014e1 ==== 
 * signature: undefined4 * __thiscall FUN_100014e1(void * this, undefined4 * param_1)
 * body: 100014e1-10001502
 */

undefined4 * __thiscall FUN_100014e1(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_10010008;
  *param_1 = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined1 *)((int)this + 0x1c) = 0;
  return this;
}



/* ==== FUN_10001503 @ 10001503 ==== 
 * signature: undefined __fastcall FUN_10001503(undefined4 * param_1)
 * body: 10001503-10001559
 */

void __fastcall FUN_10001503(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *local_8;
  
  *param_1 = &PTR_FUN_10010008;
  piVar1 = param_1 + 3;
  if (*piVar1 != 0) {
    iVar2 = (**(code **)**(undefined4 **)(param_1[1] + 8))
                      (*(undefined4 **)(param_1[1] + 8),&DAT_100100b0,&local_8);
    if (iVar2 == 0) {
      (**(code **)(*local_8 + 0x24))(local_8,*piVar1);
      (**(code **)(*local_8 + 0x14))(local_8,*piVar1);
      (**(code **)(*local_8 + 8))(local_8);
    }
  }
  return;
}



/* ==== FUN_1000155a @ 1000155a ==== 
 * signature: int __stdcall FUN_1000155a(int param_1, undefined4 param_2)
 * body: 1000155a-100015bd
 */

int FUN_1000155a(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *local_8;
  
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)*puVar1)(puVar1,&DAT_100100b0,&local_8);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0xc) = param_2;
    uVar3 = (**(code **)(*local_8 + 0x20))(local_8,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
    uVar3 = (**(code **)(*local_8 + 0x18))(local_8,*(undefined4 *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0x14) = uVar3;
    (**(code **)(*local_8 + 8))(local_8);
    iVar2 = 0;
  }
  return iVar2;
}



/* ==== FUN_100015be @ 100015be ==== 
 * signature: undefined4 __stdcall FUN_100015be(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100015be-100015eb
 */

undefined4 FUN_100015be(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(char *)(param_1 + 0x1c) == '\0') {
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined1 *)(param_1 + 0x1c) = 1;
    *(undefined4 *)(param_1 + 0x20) = param_2;
    *(undefined4 *)(param_1 + 0x24) = param_3;
  }
  else {
    uVar1 = 0x80040051;
  }
  return uVar1;
}



/* ==== FUN_100015ec @ 100015ec ==== 
 * signature: undefined4 __stdcall FUN_100015ec(int param_1)
 * body: 100015ec-100015f8
 */

undefined4 FUN_100015ec(int param_1)

{
  *(undefined1 *)(param_1 + 0x1c) = 0;
  return 0;
}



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



/* ==== FUN_10001661 @ 10001661 ==== 
 * signature: undefined4 __stdcall FUN_10001661(int param_1, void * param_2, uint param_3, size_t * param_4)
 * body: 10001661-100016c8
 */

undefined4 FUN_10001661(int param_1,void *param_2,uint param_3,size_t *param_4)

{
  uint uVar1;
  uint _Size;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (*(char *)(param_1 + 0x1c) == '\0') {
    uVar2 = 0x80040050;
  }
  else if (*(int *)(param_1 + 0x20) == 0) {
    uVar2 = 0x80040055;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x18);
    if (uVar1 < *(uint *)(param_1 + 0x14)) {
      _Size = *(uint *)(param_1 + 0x14) - uVar1;
      if (param_3 <= _Size) {
        _Size = param_3;
      }
      FID_conflict__memcpy((void *)(*(int *)(param_1 + 0x10) + uVar1),param_2,_Size);
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + _Size;
      if (param_4 != (size_t *)0x0) {
        *param_4 = _Size;
      }
    }
    else {
      uVar2 = 0x80040058;
    }
  }
  return uVar2;
}



/* ==== FUN_100016c9 @ 100016c9 ==== 
 * signature: undefined4 __stdcall FUN_100016c9(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 100016c9-100016e9
 */

undefined4 FUN_100016c9(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(char *)(param_1 + 0x1c) == '\0') {
    uVar1 = 0x80040050;
  }
  else if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  return uVar1;
}



/* ==== FUN_100016ea @ 100016ea ==== 
 * signature: undefined4 __stdcall FUN_100016ea(int param_1, undefined4 * param_2)
 * body: 100016ea-1000170b
 */

undefined4 FUN_100016ea(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(char *)(param_1 + 0x1c) == '\0') {
    uVar1 = 0x80040050;
  }
  else if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x18);
  }
  return uVar1;
}



/* ==== FUN_1000170c @ 1000170c ==== 
 * signature: undefined4 __stdcall FUN_1000170c(int param_1, undefined4 param_2)
 * body: 1000170c-10001727
 */

undefined4 FUN_1000170c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(char *)(param_1 + 0x1c) == '\0') {
    uVar1 = 0x80040050;
  }
  else {
    *(undefined4 *)(param_1 + 0x18) = param_2;
  }
  return uVar1;
}



/* ==== FUN_10001728 @ 10001728 ==== 
 * signature: undefined4 __stdcall FUN_10001728(int param_1, undefined4 * param_2)
 * body: 10001728-10001749
 */

undefined4 FUN_10001728(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(char *)(param_1 + 0x1c) == '\0') {
    uVar1 = 0x80040050;
  }
  else if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x14);
  }
  return uVar1;
}



/* ==== FUN_1000174a @ 1000174a ==== 
 * signature: undefined4 __stdcall FUN_1000174a(int param_1)
 * body: 1000174a-1000175c
 */

undefined4 FUN_1000174a(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(char *)(param_1 + 0x1c) == '\0') {
    uVar1 = 0x80040050;
  }
  return uVar1;
}



/* ==== FUN_1000175d @ 1000175d ==== 
 * signature: undefined4 __stdcall FUN_1000175d(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 1000175d-1000178d
 */

undefined4 FUN_1000175d(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(char *)(param_1 + 0x1c) == '\0') {
    uVar1 = 0x80040050;
  }
  else {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(param_1 + 0x20);
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(param_1 + 0x24);
    }
  }
  return uVar1;
}



/* ==== FUN_1000178e @ 1000178e ==== 
 * signature: undefined4 __stdcall FUN_1000178e(undefined4 param_1)
 * body: 1000178e-1000179e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1000178e(undefined4 param_1)

{
  _DAT_10011034 = param_1;
  return 1;
}



/* ==== FUN_1000179f @ 1000179f ==== 
 * signature: undefined4 __stdcall FUN_1000179f(int * param_1, int * param_2)
 * body: 1000179f-100017ce
 */

undefined4 FUN_1000179f(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if ((((*param_1 != *param_2) || (param_1[1] != param_2[1])) || (param_1[2] != param_2[2])) ||
     (uVar1 = 1, param_1[3] != param_2[3])) {
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_100017cf @ 100017cf ==== 
 * signature: int __stdcall FUN_100017cf(undefined4 param_1, int * param_2)
 * body: 100017cf-10001811
 */

int FUN_100017cf(undefined4 param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  code *pcVar3;
  undefined4 unaff_EBX;
  
  pcVar1 = *(code **)(*param_2 + 0xc);
  while( true ) {
    iVar2 = (*pcVar1)(param_2,param_1);
    if (iVar2 != 0) {
      return iVar2;
    }
    pcVar3 = (code *)FUN_10006da0(0);
    FUN_10006da0(pcVar3);
    if (pcVar3 == (code *)0x0) break;
    (*pcVar3)(unaff_EBX);
  }
  return 0;
}



/* ==== FUN_10001812 @ 10001812 ==== 
 * signature: undefined __stdcall FUN_10001812(undefined4 param_1, int * param_2)
 * body: 10001812-10001822
 */

void FUN_10001812(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x10))(param_2,param_1);
  return;
}



/* ==== DllGetClassObject @ 10001823 ==== 
 * signature: HRESULT __stdcall DllGetClassObject(IID * rclsid, IID * riid, LPVOID * ppv)
 * body: 10001823-1000182a
 */

HRESULT DllGetClassObject(IID *rclsid,IID *riid,LPVOID *ppv)

{
                    /* 0x1823  4  DllGetClassObject */
  return -0x7ffbfffb;
}



/* ==== DllCanUnloadNow @ 1000182b ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 1000182b-1000183f
 */

HRESULT DllCanUnloadNow(void)

{
                    /* 0x182b  1  DllCanUnloadNow */
  return (DAT_10011038 == 0) - 1 & 0x80040003;
}



/* ==== FUN_10001840 @ 10001840 ==== 
 * signature: undefined4 __stdcall FUN_10001840(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 10001840-1000186a
 */

undefined4
FUN_10001840(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  *(undefined4 *)*param_6 = param_3;
  *(undefined4 *)param_6[1] = param_4;
  *(undefined4 *)param_6[2] = param_5;
  *(undefined1 *)(param_6 + 3) = 1;
  return 1;
}



/* ==== DllGetClassForm @ 1000186b ==== 
 * signature: uint __stdcall DllGetClassForm(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 1000186b-100018ab
 */

uint DllGetClassForm(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  char local_8;
  
                    /* 0x186b  2  DllGetClassForm */
  local_14 = param_2;
  local_10 = param_3;
  local_c = param_4;
  local_8 = '\0';
  FUN_100018ac(param_1,FUN_10001840,(undefined *)0x0,&local_14);
  return -(uint)(local_8 == '\0') & 0x80040005;
}



/* ==== FUN_100018ac @ 100018ac ==== 
 * signature: int __stdcall FUN_100018ac(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 100018ac-100019da
 */

int FUN_100018ac(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_1000179f(param_1,(int *)&DAT_100101e0), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_100101e0,1,0x1c,FUN_10001c53,FUN_10001c63,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_3 != (undefined *)0x0) {
      iVar1 = (*(code *)param_3)(&DAT_100101e0,1,&DAT_100100e0,1,FUN_10001bd6,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_100101e0,1,&DAT_100101d0,1,FUN_10001e15,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_100101e0,1,&DAT_10010190,1,FUN_10002457,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  iVar1 = 0;
  if ((param_1 == (int *)0x0) || (iVar2 = FUN_1000179f(param_1,(int *)&DAT_10010220), iVar2 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_10010220,1,0x18,FUN_100014d9,FUN_100014de,param_4);
    }
    if ((iVar1 == 0) && (param_3 != (undefined *)0x0)) {
      iVar1 = (*(code *)param_3)(&DAT_10010220,1,&DAT_10010100,1,FUN_1000145c,param_4);
    }
  }
  return iVar1;
}



/* ==== FUN_100019db @ 100019db ==== 
 * signature: bool __stdcall FUN_100019db(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 100019db-10001a03
 */

bool FUN_100019db(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  
  iVar1 = FUN_1000179f(param_3,(int *)*param_6);
  if (iVar1 != 0) {
    param_6[1] = param_5;
  }
  return iVar1 != 0;
}



/* ==== DllGetInterface @ 10001a04 ==== 
 * signature: undefined4 __stdcall DllGetInterface(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 10001a04-10001a42
 */

undefined4 DllGetInterface(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_c;
  code *local_8;
  
                    /* 0x1a04  5  DllGetInterface */
  local_c = param_3;
  local_8 = (code *)0x0;
  FUN_100018ac(param_2,(undefined *)0x0,FUN_100019db,&local_c);
  uVar1 = 0x80040004;
  if (local_8 != (code *)0x0) {
    uVar1 = (*local_8)(param_1,param_4);
  }
  return uVar1;
}



/* ==== FUN_10001a43 @ 10001a43 ==== 
 * signature: undefined4 __stdcall FUN_10001a43(undefined4 * param_1, undefined4 param_2)
 * body: 10001a43-10001a85
 */

undefined4 FUN_10001a43(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *in_stack_00000018;
  
  *in_stack_00000018 = *in_stack_00000018 + 1;
  piVar3 = in_stack_00000018 + 1;
  puVar1 = (undefined4 *)*piVar3;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    *(undefined4 *)(*piVar3 + 0x10) = param_2;
    iVar2 = *piVar3;
    *(undefined4 *)(iVar2 + 0x14) = 1;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 0x1c) = 0xc0;
    *(undefined4 *)(iVar2 + 0x20) = 0x46000000;
    *(undefined4 *)(*piVar3 + 0x24) = 1;
    *piVar3 = *piVar3 + 0x28;
  }
  return 0;
}



/* ==== FUN_10001a86 @ 10001a86 ==== 
 * signature: undefined4 __stdcall FUN_10001a86(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, int * param_6)
 * body: 10001a86-10001ac7
 */

undefined4
FUN_10001a86(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,int *param_6)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  *param_6 = *param_6 + 1;
  piVar3 = param_6 + 1;
  puVar1 = (undefined4 *)*piVar3;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    *(undefined4 *)(*piVar3 + 0x10) = param_2;
    iVar2 = *piVar3;
    *(undefined4 *)(iVar2 + 0x14) = *param_3;
    *(undefined4 *)(iVar2 + 0x18) = param_3[1];
    *(undefined4 *)(iVar2 + 0x1c) = param_3[2];
    *(undefined4 *)(iVar2 + 0x20) = param_3[3];
    *(undefined4 *)(*piVar3 + 0x24) = param_4;
    *piVar3 = *piVar3 + 0x28;
  }
  return 0;
}



/* ==== DllGetClassInfo @ 10001ac8 ==== 
 * signature: undefined4 __stdcall DllGetClassInfo(int * param_1, undefined4 * param_2)
 * body: 10001ac8-10001b48
 */

undefined4 DllGetClassInfo(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int local_c;
  undefined4 *local_8;
  
                    /* 0x1ac8  3  DllGetClassInfo */
  local_c = 0;
  local_8 = (undefined4 *)0x0;
  FUN_100018ac((int *)0x0,FUN_10001a43,FUN_10001a86,&local_c);
  local_8 = (undefined4 *)(**(code **)(*param_1 + 0xc))(param_1,(local_c + 1) * 0x28);
  *param_2 = local_8;
  if (local_8 == (undefined4 *)0x0) {
    uVar1 = 0x80040002;
  }
  else {
    FUN_100018ac((int *)0x0,FUN_10001a43,FUN_10001a86,&local_c);
    *local_8 = 0;
    local_8[1] = 0;
    local_8[2] = 0;
    local_8[3] = 0;
    uVar1 = 0;
    local_8[5] = 0;
    local_8[6] = 0;
    local_8[7] = 0;
    local_8[8] = 0;
  }
  return uVar1;
}



/* ==== FUN_10001b49 @ 10001b49 ==== 
 * signature: undefined4 * __thiscall FUN_10001b49(void * this, undefined4 * param_1)
 * body: 10001b49-10001b5d
 */

undefined4 * __thiscall FUN_10001b49(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_10010230;
  *param_1 = 0;
  return this;
}



/* ==== FUN_10001b5e @ 10001b5e ==== 
 * signature: undefined __fastcall FUN_10001b5e(undefined4 * param_1)
 * body: 10001b5e-10001b64
 */

void __fastcall FUN_10001b5e(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10010230;
  return;
}



/* ==== FUN_10001b65 @ 10001b65 ==== 
 * signature: undefined __stdcall FUN_10001b65(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001b65-10001b7b
 */

void FUN_10001b65(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10001b7c @ 10001b7c ==== 
 * signature: undefined __stdcall FUN_10001b7c(int param_1)
 * body: 10001b7c-10001b94
 */

void FUN_10001b7c(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10001b95 @ 10001b95 ==== 
 * signature: int __stdcall FUN_10001b95(undefined4 * param_1)
 * body: 10001b95-10001bd5
 */

int FUN_10001b95(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10001b5e(param_1);
    }
    FUN_10001812(param_1,(int *)piVar1[3]);
    DAT_10011038 = DAT_10011038 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10001bd6 @ 10001bd6 ==== 
 * signature: int __stdcall FUN_10001bd6(int * param_1, undefined4 * param_2)
 * body: 10001bd6-10001c52
 */

int FUN_10001bd6(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_100017cf(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_10011038 = DAT_10011038 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_10001b49(this,&local_8);
      goto LAB_10001c27;
    }
  }
  piVar2 = (int *)0x0;
LAB_10001c27:
  if (piVar2 == (int *)0x0) {
    local_8 = -0x7ffbfffe;
  }
  else if (local_8 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_8;
}



/* ==== FUN_10001c53 @ 10001c53 ==== 
 * signature: undefined4 __stdcall FUN_10001c53(int param_1)
 * body: 10001c53-10001c62
 */

undefined4 FUN_10001c53(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 0;
  return 0;
}



/* ==== FUN_10001c63 @ 10001c63 ==== 
 * signature: undefined __stdcall FUN_10001c63(void)
 * body: 10001c63-10001c65
 */

void FUN_10001c63(void)

{
  return;
}



/* ==== FUN_10001c66 @ 10001c66 ==== 
 * signature: undefined __stdcall FUN_10001c66(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 10001c66-10001da3
 */

void FUN_10001c66(undefined4 param_1,int *param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  undefined4 local_c;
  int *local_8;
  
  pcVar1 = *(code **)(*param_2 + 0x1c);
  iVar2 = (*pcVar1)(param_2,param_3,&DAT_100101e0,&DAT_10010190,&local_8);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*local_8 + 0x18))
                      (local_8,9,s_SWA_Decompression_Xtra_10011058,0,&DAT_10011070);
  }
  if (iVar2 == 0) {
    local_c = 0;
    iVar2 = (**(code **)(*local_8 + 0x18))(local_8,3,&local_c,0,s_Speed_10011050);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*local_8 + 0x18))(local_8,8,&DAT_10010200,0x10,s_Formats_10011048);
      goto LAB_10001ce4;
    }
LAB_10001d07:
    if (iVar2 != 0) goto LAB_10001d3c;
    iVar2 = (*pcVar1)(param_2,param_3,&DAT_100101e0,&DAT_100101d0,&local_8);
  }
  else {
LAB_10001ce4:
    if (iVar2 == 0) {
      local_c = 0x736e6420;
      iVar2 = (**(code **)(*local_8 + 0x18))(local_8,8,&local_c,4,s_DirTypes_1001103c);
      goto LAB_10001d07;
    }
  }
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*local_8 + 0x18))
                      (local_8,9,s_SWA_Decompression_Xtra_10011058,0,&DAT_10011070);
  }
LAB_10001d3c:
  if (iVar2 == 0) {
    local_c = 0;
    iVar2 = (**(code **)(*local_8 + 0x18))(local_8,3,&local_c,0,s_Speed_10011050);
    if (iVar2 != 0) {
      return;
    }
    iVar2 = (**(code **)(*local_8 + 0x18))(local_8,8,&DAT_100101f0,0x10,s_Formats_10011048);
  }
  if (iVar2 == 0) {
    local_c = 0x736e6420;
    (**(code **)(*local_8 + 0x18))(local_8,8,&local_c,4,s_DirTypes_1001103c);
  }
  return;
}



/* ==== FUN_10001da4 @ 10001da4 ==== 
 * signature: undefined __stdcall FUN_10001da4(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001da4-10001dba
 */

void FUN_10001da4(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10001dbb @ 10001dbb ==== 
 * signature: undefined __stdcall FUN_10001dbb(int param_1)
 * body: 10001dbb-10001dd3
 */

void FUN_10001dbb(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10001dd4 @ 10001dd4 ==== 
 * signature: int __stdcall FUN_10001dd4(undefined4 * param_1)
 * body: 10001dd4-10001e14
 */

int FUN_10001dd4(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10001eb4(param_1);
    }
    FUN_10001812(param_1,(int *)piVar1[3]);
    DAT_10011038 = DAT_10011038 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10001e15 @ 10001e15 ==== 
 * signature: int __stdcall FUN_10001e15(int * param_1, undefined4 * param_2)
 * body: 10001e15-10001e91
 */

int FUN_10001e15(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_100017cf(0x3c,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_10011038 = DAT_10011038 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_10001e92(this,&local_8);
      goto LAB_10001e66;
    }
  }
  piVar2 = (int *)0x0;
LAB_10001e66:
  if (piVar2 == (int *)0x0) {
    local_8 = -0x7ffbfffe;
  }
  else if (local_8 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_8;
}



/* ==== FUN_10001e92 @ 10001e92 ==== 
 * signature: undefined4 * __thiscall FUN_10001e92(void * this, undefined4 * param_1)
 * body: 10001e92-10001eb3
 */

undefined4 * __thiscall FUN_10001e92(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_10010240;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined1 *)((int)this + 0x38) = 0;
  *param_1 = 0;
  return this;
}



/* ==== FUN_10001eb4 @ 10001eb4 ==== 
 * signature: undefined __fastcall FUN_10001eb4(undefined4 * param_1)
 * body: 10001eb4-10001ec0
 */

void __fastcall FUN_10001eb4(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10010240;
  FUN_1000237d((int)param_1);
  return;
}



/* ==== FUN_10001ec1 @ 10001ec1 ==== 
 * signature: int __stdcall FUN_10001ec1(int * param_1, undefined4 param_2, int * param_3)
 * body: 10001ec1-10002024
 */

int FUN_10001ec1(int *param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int local_8;
  
  local_18 = 0xfbeb2f80;
  uStack_14 = 0x11d0581b;
  uStack_10 = 0xa000bba8;
  uStack_c = 0x488a00c9;
  *(undefined1 *)(param_1 + 0xe) = 0;
  iVar2 = FUN_1000179f(param_3,(int *)&DAT_100101f0);
  if (iVar2 == 0) {
    iVar2 = -0x7ffbffeb;
  }
  else {
    iVar2 = (**(code **)**(undefined4 **)(param_1[1] + 8))
                      (*(undefined4 **)(param_1[1] + 8),&DAT_100100b0,param_1 + 6);
    if (iVar2 == 0) {
      iVar3 = (**(code **)(*(int *)param_1[6] + 0xc))((int *)param_1[6],0x9000);
      if (iVar3 == 0) {
        iVar2 = -0x7ffbfffe;
      }
      else {
        iVar2 = (**(code **)(**(int **)(param_1[1] + 8) + 0xc))
                          (*(int **)(param_1[1] + 8),&DAT_10010220,&DAT_10010100,param_1 + 4);
        if ((iVar2 == 0) &&
           (iVar2 = (**(code **)(*(int *)param_1[4] + 0x34))((int *)param_1[4],iVar3), iVar2 == 0))
        {
          (**(code **)(*(int *)param_1[4] + 0xc))((int *)param_1[4],1,1);
          iVar2 = (**(code **)(*(int *)param_1[6] + 0xc))((int *)param_1[6],0x9000);
          param_1[7] = iVar2;
          if (iVar2 == 0) {
            iVar2 = -0x7ffbfffe;
          }
          else {
            piVar1 = param_1 + 5;
            iVar2 = (**(code **)(**(int **)(param_1[1] + 8) + 0xc))
                              (*(int **)(param_1[1] + 8),&DAT_10010220,&DAT_10010100,piVar1);
            if ((iVar2 == 0) &&
               (iVar2 = (**(code **)(*(int *)*piVar1 + 0x34))((int *)*piVar1,param_1[7]), iVar2 == 0
               )) {
              (**(code **)(*(int *)*piVar1 + 0xc))((int *)*piVar1,1,1);
              param_1[9] = 0;
              iVar2 = (**(code **)*param_1)(param_1,&DAT_10010190,&local_8);
              if (iVar2 == 0) {
                param_1[3] = local_8;
                *(undefined4 *)(param_1[1] + 0x18) = 0;
                iVar2 = (**(code **)(*(int *)param_1[3] + 0xc))
                                  ((int *)param_1[3],param_2,&local_18,param_1[4]);
                if (iVar2 == 0) {
                  param_1[10] = 0;
                  return 0;
                }
              }
            }
          }
        }
      }
    }
  }
  (**(code **)(*param_1 + 0x24))(param_1);
  return iVar2;
}



/* ==== FUN_10002025 @ 10002025 ==== 
 * signature: int __stdcall FUN_10002025(int param_1, int * param_2, int * param_3)
 * body: 10002025-1000213a
 */

int FUN_10002025(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  byte *pbVar2;
  undefined2 uVar3;
  uint uVar4;
  uint *puVar5;
  uint unaff_EBX;
  byte *pbVar6;
  uint unaff_ESI;
  int iVar7;
  byte *pbVar8;
  byte local_1210 [4572];
  undefined4 uStackY_34;
  int *piStackY_30;
  byte *pbStackY_2c;
  
  FUN_10006e10();
  iVar7 = 0;
  if (param_2 != (int *)0x0) {
    iVar1 = *param_2;
    (**(code **)(iVar1 + 0x20))();
    (**(code **)(iVar1 + 0x24))();
  }
  while( true ) {
    if ((unaff_ESI == 0) || (iVar7 != 0)) {
      return iVar7;
    }
    uVar4 = 0x1200;
    if (unaff_ESI < 0x1200) {
      uVar4 = unaff_ESI;
    }
    iVar7 = (**(code **)(*param_2 + 0x14))();
    unaff_ESI = unaff_ESI - uVar4;
    if (iVar7 != 0) break;
    pbVar8 = local_1210;
    puVar5 = (uint *)(param_1 + 0x34);
    uVar4 = *puVar5;
    if (uVar4 != 0) {
      if (uVar4 < unaff_EBX) {
        pbVar8 = local_1210 + uVar4;
        unaff_EBX = unaff_EBX - uVar4;
        *puVar5 = 0;
      }
      else {
        uVar4 = uVar4 - unaff_EBX;
        unaff_EBX = 0;
        *puVar5 = uVar4;
      }
    }
    if (*(int *)(param_1 + 0x30) == 1) {
      unaff_EBX = unaff_EBX >> 1;
      pbStackY_2c = (byte *)0x100020e1;
      FUN_1000138f(pbVar8,unaff_EBX);
    }
    if (*(int *)(param_1 + 0x30) == 2) {
      pbVar2 = pbVar8;
      pbVar6 = pbVar8;
      for (uVar4 = unaff_EBX >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
        uVar3 = FUN_100013b3(CONCAT22((short)((uint)pbVar2 >> 0x10),*(undefined2 *)pbVar2));
        *(undefined2 *)pbVar6 = uVar3;
        pbVar6 = pbVar6 + 2;
        pbVar2 = pbVar2 + 2;
      }
    }
    piStackY_30 = param_3;
    uStackY_34 = 0x10002124;
    pbStackY_2c = pbVar8;
    iVar7 = (**(code **)(*param_3 + 0x1c))();
  }
  return 0;
}



/* ==== FUN_1000213b @ 1000213b ==== 
 * signature: uint __stdcall FUN_1000213b(int param_1, int * param_2, int * param_3)
 * body: 1000213b-100021f8
 */

uint FUN_1000213b(int param_1,int *param_2,int *param_3)

{
  uint *puVar1;
  uint uVar2;
  undefined1 local_24 [4];
  uint local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  uVar2 = (**(code **)(*param_2 + 0x28))(param_2,&local_14);
  if (uVar2 == 0) {
    if (local_14 == 0) {
      uVar2 = 0x8004044c;
    }
    else {
      uVar2 = FUN_10001000(param_2,param_3,&local_20,&local_10,&local_c,&local_1c,&local_18,0,
                           0xffffffff);
      if (uVar2 == 0) {
        *(uint *)(param_1 + 0x2c) = local_10;
        *(uint *)(param_1 + 0x30) = local_c;
        uVar2 = (**(code **)(*param_2 + 0x14))(param_2,&local_8,4,local_24);
        if (uVar2 == 0) {
          uVar2 = FUN_100013c1(local_8);
          puVar1 = (uint *)(param_1 + 0x34);
          *puVar1 = uVar2;
          uVar2 = uVar2 >> (*(byte *)(*(int *)(param_1 + 4) + 0x18) & 0x1f);
          *(undefined4 *)(param_1 + 0x28) = 1;
          *puVar1 = uVar2;
          *puVar1 = *(int *)(param_1 + 0x2c) * uVar2 * 2;
          uVar2 = 0;
        }
      }
    }
  }
  return uVar2;
}



/* ==== FUN_100021f9 @ 100021f9 ==== 
 * signature: int __stdcall FUN_100021f9(int param_1, int * param_2)
 * body: 100021f9-10002255
 */

int FUN_100021f9(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int local_8;
  
  piVar1 = (int *)(param_1 + 0x24);
  iVar2 = 0;
  if (*piVar1 != 0) {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x18) + 0x20))
                      (*(int **)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
    iVar2 = (**(code **)(*param_2 + 0x1c))
                      (param_2,*(int *)(param_1 + 0x20) + iVar2,*piVar1,&local_8);
    if (iVar2 == 0) {
      *piVar1 = *piVar1 - local_8;
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + local_8;
      (**(code **)(**(int **)(param_1 + 0x18) + 0x24))
                (*(int **)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
      iVar2 = 0;
    }
  }
  return iVar2;
}



/* ==== FUN_10002256 @ 10002256 ==== 
 * signature: int __stdcall FUN_10002256(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 10002256-10002339
 */

int FUN_10002256(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (param_1[9] == 0) {
    iVar1 = (**(code **)(*(int *)param_1[5] + 0x24))((int *)param_1[5],0);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_1[10] == 0) {
      iVar1 = (**(code **)(*param_1 + 0x20))(param_1,param_2,param_1[5]);
    }
    else {
      iVar2 = (**(code **)(*(int *)param_1[4] + 0x24))((int *)param_1[4],0);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = (**(code **)(*(int *)param_1[3] + 0x10))((int *)param_1[3],param_2,param_1[4]);
      if (iVar2 == -0x7ffbed20) {
        iVar2 = 0;
      }
      if (iVar2 == -0x7ffbfbb4) {
        *(undefined1 *)(param_1 + 0xe) = 1;
        iVar2 = 0;
      }
      iVar1 = (**(code **)(*param_1 + 0x1c))(param_1,param_1[4],param_1[5]);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = (**(code **)(*(int *)param_1[5] + 0x20))((int *)param_1[5],param_1 + 9);
    if (iVar1 != 0) {
      return iVar1;
    }
    param_1[8] = 0;
  }
  iVar1 = (**(code **)(*param_1 + 0x28))(param_1,param_3);
  if (iVar1 == 0) {
    if (((char)param_1[0xe] != '\0') && (param_1[9] == 0)) {
      iVar2 = -0x7ffbfbb4;
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = iVar2;
    }
  }
  return iVar1;
}



/* ==== FUN_1000233a @ 1000233a ==== 
 * signature: undefined4 __stdcall FUN_1000233a(int * param_1, undefined4 param_2)
 * body: 1000233a-1000235e
 */

undefined4 FUN_1000233a(int *param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[3];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))(piVar1,param_2,param_1[4]);
  }
  (**(code **)(*param_1 + 0x24))(param_1);
  return 0;
}



/* ==== FUN_1000235f @ 1000235f ==== 
 * signature: undefined4 __stdcall FUN_1000235f(int * param_1)
 * body: 1000235f-1000237c
 */

undefined4 FUN_1000235f(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[3];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x18))(piVar1);
  }
  (**(code **)(*param_1 + 0x24))(param_1);
  return 0;
}



/* ==== FUN_1000237d @ 1000237d ==== 
 * signature: undefined4 __stdcall FUN_1000237d(int param_1)
 * body: 1000237d-100023e5
 */

undefined4 FUN_1000237d(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  piVar1 = (int *)(param_1 + 0x10);
  piVar2 = (int *)*piVar1;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x10))(piVar2);
    (**(code **)(*(int *)*piVar1 + 8))((int *)*piVar1);
    *piVar1 = 0;
  }
  piVar1 = (int *)(param_1 + 0x14);
  piVar2 = (int *)*piVar1;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x10))(piVar2);
    (**(code **)(*(int *)*piVar1 + 8))((int *)*piVar1);
    *piVar1 = 0;
  }
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return 0;
}



/* ==== FUN_100023e6 @ 100023e6 ==== 
 * signature: undefined __stdcall FUN_100023e6(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100023e6-100023fc
 */

void FUN_100023e6(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_100023fd @ 100023fd ==== 
 * signature: undefined __stdcall FUN_100023fd(int param_1)
 * body: 100023fd-10002415
 */

void FUN_100023fd(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10002416 @ 10002416 ==== 
 * signature: int __stdcall FUN_10002416(undefined4 * param_1)
 * body: 10002416-10002456
 */

int FUN_10002416(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_100024fa(param_1);
    }
    FUN_10001812(param_1,(int *)piVar1[3]);
    DAT_10011038 = DAT_10011038 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10002457 @ 10002457 ==== 
 * signature: int __stdcall FUN_10002457(int * param_1, undefined4 * param_2)
 * body: 10002457-100024d3
 */

int FUN_10002457(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_100017cf(0x28,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_10011038 = DAT_10011038 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_100024d4(this,&local_8);
      goto LAB_100024a8;
    }
  }
  piVar2 = (int *)0x0;
LAB_100024a8:
  if (piVar2 == (int *)0x0) {
    local_8 = -0x7ffbfffe;
  }
  else if (local_8 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_8;
}



/* ==== FUN_100024d4 @ 100024d4 ==== 
 * signature: undefined4 * __thiscall FUN_100024d4(void * this, undefined4 * param_1)
 * body: 100024d4-100024f9
 */

undefined4 * __thiscall FUN_100024d4(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_10010270;
  *(undefined4 *)(*(int *)((int)this + 4) + 0x18) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *param_1 = 0;
  DAT_10011030 = 0;
  return this;
}



/* ==== FUN_100024fa @ 100024fa ==== 
 * signature: undefined __fastcall FUN_100024fa(undefined4 * param_1)
 * body: 100024fa-10002500
 */

void __fastcall FUN_100024fa(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10010270;
  return;
}



/* ==== FUN_10002501 @ 10002501 ==== 
 * signature: undefined4 __stdcall FUN_10002501(int param_1, undefined4 param_2, int * param_3)
 * body: 10002501-10002573
 */

undefined4 FUN_10002501(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  iVar1 = FUN_1000179f(param_3,&DAT_10010200);
  if (iVar1 == 0) {
    uVar3 = 0x80040015;
  }
  else if (DAT_10011030 == 0) {
    DAT_10011030 = 1;
    uVar2 = FUN_1000274d((uint *)0x0,(short)*(undefined4 *)(*(int *)(param_1 + 4) + 0x18),0,0,0);
    if ((uVar2 & 0x80000000) == 0) {
      uVar3 = 0x80040001;
    }
    else {
      *(undefined4 *)(param_1 + 0xc) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
  }
  else {
    uVar3 = 0x80040003;
  }
  return uVar3;
}



/* ==== FUN_10002574 @ 10002574 ==== 
 * signature: int __stdcall FUN_10002574(int param_1, int * param_2, int * param_3)
 * body: 10002574-1000270c
 */

int FUN_10002574(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 unaff_EBX;
  int iVar2;
  uint *unaff_ESI;
  undefined1 local_2018 [8180];
  undefined4 uStackY_24;
  int *piStackY_20;
  uint *puVar3;
  ushort uVar4;
  
  FUN_10006e10();
  iVar2 = 0;
  puVar3 = (uint *)0x10;
  if (*(int *)(param_1 + 0x24) != 0) {
    if (param_3 != (int *)0x0) {
      puVar3 = (uint *)&stack0xfffffff4;
      piStackY_20 = param_3;
      uStackY_24 = 0x100025b2;
      iVar2 = (**(code **)(*param_3 + 0x1c))();
    }
    if (unaff_ESI == *(uint **)(param_1 + 0x24)) {
      *(undefined4 *)(param_1 + 0x24) = 0;
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + (int)unaff_ESI;
    }
    else {
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + (int)unaff_ESI;
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + (int)unaff_ESI;
      *(int *)(param_1 + 0x24) = (int)*(uint **)(param_1 + 0x24) - (int)unaff_ESI;
    }
  }
  if (iVar2 == 0) {
    do {
      if ((*(int *)(param_1 + 0x24) != 0) || (puVar3 == (uint *)0x1)) break;
      puVar3 = (uint *)&stack0xffffffe8;
      piStackY_20 = (int *)0x10002604;
      iVar1 = FUN_10002866((undefined2 *)&DAT_10016160,(undefined2 *)&stack0xfffffffa,puVar3);
      if (iVar1 == 1) {
LAB_1000262e:
        puVar3 = (uint *)0x10002633;
        iVar1 = thunk_FUN_10003233();
        if (iVar1 != 0) {
          piStackY_20 = param_2;
          uStackY_24 = 0x1000265e;
          iVar2 = (**(code **)(*param_2 + 0x14))();
          if (iVar2 != 0) {
            if (iVar2 == -0x7ffbffac) {
              *(undefined4 *)(param_1 + 0x10) = 1;
              iVar2 = 0;
              FUN_1000285b();
            }
            else if ((iVar2 != -0x7ffbed20) && (iVar2 != 0)) {
              return iVar2;
            }
          }
          *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + (int)unaff_ESI;
          puVar3 = unaff_ESI;
          FUN_1000283a(local_2018,(size_t)unaff_ESI);
        }
      }
      else if (iVar1 == 2) {
        uVar4 = (ushort)((uint)unaff_EBX >> 0x10);
        if (uVar4 != 0) {
          if (param_3 != (int *)0x0) {
            puVar3 = (uint *)&stack0xfffffff4;
            piStackY_20 = param_3;
            uStackY_24 = 0x100026c3;
            iVar2 = (**(code **)(*param_3 + 0x1c))();
          }
          if (unaff_ESI == (uint *)(uint)uVar4) {
            *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + (int)unaff_ESI;
          }
          else {
            *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + (int)unaff_ESI;
            *(int *)(param_1 + 0x24) = (int)(uint)uVar4 - (int)unaff_ESI;
            *(uint **)(param_1 + 0x20) = unaff_ESI + 0x4005858;
          }
        }
      }
      else if (iVar1 == 3) {
        iVar2 = -0x7ffbffec;
      }
      else {
        if (iVar1 == 4) goto LAB_1000262e;
        if (iVar1 == 5) {
          iVar2 = -0x7ffbfbb4;
        }
      }
    } while (iVar2 == 0);
    if (iVar2 == 0) {
      return 0;
    }
  }
  return iVar2;
}



/* ==== FUN_1000270d @ 1000270d ==== 
 * signature: undefined4 __stdcall FUN_1000270d(int param_1)
 * body: 1000270d-10002726
 */

undefined4 FUN_1000270d(int param_1)

{
  FUN_1000281a();
  *(undefined4 *)(param_1 + 0xc) = 0;
  DAT_10011030 = 0;
  return 0;
}



/* ==== FUN_10002727 @ 10002727 ==== 
 * signature: undefined4 __stdcall FUN_10002727(int param_1)
 * body: 10002727-10002740
 */

undefined4 FUN_10002727(int param_1)

{
  FUN_1000281a();
  *(undefined4 *)(param_1 + 0xc) = 0;
  DAT_10011030 = 0;
  return 0;
}



/* ==== FUN_10002741 @ 10002741 ==== 
 * signature: undefined4 __stdcall FUN_10002741(undefined4 param_1, undefined1 * param_2)
 * body: 10002741-1000274c
 */

undefined4 FUN_10002741(undefined4 param_1,undefined1 *param_2)

{
  *param_2 = 0;
  return 0;
}



/* ==== FUN_1000274d @ 1000274d ==== 
 * signature: uint __stdcall FUN_1000274d(uint * param_1, short param_2, short param_3, short param_4, short param_5)
 * body: 1000274d-10002819
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_1000274d(uint *param_1,short param_2,short param_3,short param_4,short param_5)

{
  size_t sVar1;
  uint *puVar2;
  uint uVar3;
  bool bVar4;
  
  _DAT_10011090 = 0;
  DAT_10011084 = 1;
  if ((param_1 == (uint *)0x0) || (sVar1 = _strlen((char *)param_1), sVar1 == 0)) {
    DAT_10011080 = 0xffffffff;
  }
  else {
    puVar2 = FUN_100070a0(param_1,s_http____1001109c);
    if (puVar2 == param_1) {
      DAT_10011080 = 0xfffffffd;
    }
    else {
      puVar2 = FUN_100070a0(param_1,s_rtp____10011094);
      if (puVar2 == param_1) {
        DAT_10011080 = 0xfffffffc;
      }
    }
  }
  bVar4 = DAT_10011080 != 0xffffffff;
  if (!bVar4) {
    FUN_100031b2((undefined *)0x0);
  }
  uVar3 = (uint)bVar4;
  if (uVar3 == 0) {
    FUN_100028e7(0);
    FUN_10002f92(param_2,param_3,param_4,param_5);
    _DAT_10011088 = 1;
    DAT_1001108c = 0;
    uVar3 = DAT_10011080;
  }
  else {
    DAT_10011080 = 0;
  }
  return uVar3;
}



/* ==== FUN_1000281a @ 1000281a ==== 
 * signature: undefined __stdcall FUN_1000281a(void)
 * body: 1000281a-10002834;10002fe8-10002fe8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000281a(void)

{
  DAT_10011084 = 0;
  _DAT_10011090 = 0;
  _DAT_10011088 = 0;
  DAT_10011080 = 0;
  return;
}



/* ==== thunk_FUN_10003233 @ 10002835 ==== 
 * signature: int __stdcall thunk_FUN_10003233(void)
 * body: 10002835-10002839
 * thunk to: FUN_10003233
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int thunk_FUN_10003233(void)

{
  int iVar1;
  
  iVar1 = DAT_100173d8;
  if (DAT_100173dc != 0) {
    iVar1 = _DAT_100173e4;
  }
  return 0x10000 - iVar1 >> 3;
}



/* ==== FUN_1000283a @ 1000283a ==== 
 * signature: int __stdcall FUN_1000283a(void * param_1, size_t param_2)
 * body: 1000283a-1000285a
 */

int FUN_1000283a(void *param_1,size_t param_2)

{
  int iVar1;
  
  iVar1 = -1;
  if (DAT_10011080 == -1) {
    iVar1 = FUN_10003081(param_1,param_2);
  }
  return iVar1;
}



/* ==== FUN_1000285b @ 1000285b ==== 
 * signature: undefined __stdcall FUN_1000285b(void)
 * body: 1000285b-10002865
 */

void FUN_1000285b(void)

{
  DAT_1001108c = 1;
  return;
}



/* ==== FUN_10002866 @ 10002866 ==== 
 * signature: int __stdcall FUN_10002866(undefined2 * param_1, undefined2 * param_2, uint * param_3)
 * body: 10002866-100028e6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_10002866(undefined2 *param_1,undefined2 *param_2,uint *param_3)

{
  size_t sVar1;
  
  *param_2 = 0;
  DAT_10011084 = FUN_1000291d();
  if (DAT_10011084 == 2) {
    sVar1 = FUN_10002fe9(param_1,param_3);
    *param_2 = (short)sVar1;
    if ((param_3 != (uint *)0x0) && ((*param_3 & 0x80000000) != 0)) {
      _DAT_10011090 = 1;
    }
  }
  else if (DAT_10011084 == 3) {
    thunk_FUN_100032b6();
  }
  if ((DAT_1001108c != 0) && ((DAT_10011084 == 4 || (DAT_10011084 == 1)))) {
    DAT_10011084 = 5;
  }
  return DAT_10011084;
}



/* ==== FUN_100028e7 @ 100028e7 ==== 
 * signature: undefined4 __cdecl FUN_100028e7(int param_1)
 * body: 100028e7-1000291c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_100028e7(int param_1)

{
  _DAT_100173a0 = 0xffffffff;
  DAT_100110a8 = 1;
  DAT_100110b0 = 0;
  DAT_100110ac = 0;
  if (param_1 != -1) {
    _DAT_1001739c = param_1;
  }
  return 1;
}



/* ==== FUN_1000291d @ 1000291d ==== 
 * signature: undefined4 __stdcall FUN_1000291d(void)
 * body: 1000291d-10002beb
 */

undefined4 FUN_1000291d(void)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined3 extraout_var;
  uint uVar6;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  int iVar7;
  int iVar8;
  int local_8;
  
  iVar3 = FUN_1000322d();
  iVar8 = 0x20;
  if (iVar3 < 0x20) {
    if ((DAT_100110a8 == 2) || (uVar4 = 1, DAT_100110a8 == 4)) {
      uVar4 = 4;
    }
  }
  else {
    FUN_100031fc();
    FUN_1000321c();
    if ((DAT_100110a8 == 2) || (DAT_100110a8 == 4)) {
      uVar5 = FUN_1000318e();
      if (((uVar5 & 0xfffe0c00) == DAT_100173a4) &&
         ((iVar3 = FUN_10002c7c((uint *)&DAT_10017360,uVar5), iVar3 != 0 &&
          (iVar3 = FUN_10002c76(), iVar3 != 0)))) {
        DAT_10017398 = FUN_10002bec(0x10017360);
        bVar2 = FUN_10002e4c(DAT_10017398);
        if (CONCAT31(extraout_var_00,bVar2) == 0) {
          DAT_100110a8 = 4;
          return 4;
        }
        FUN_10003253(DAT_10017398 + -0x20);
        uVar6 = FUN_1000318e();
        if ((uVar6 & 0xfffe0c00) == DAT_100173a4) {
          iVar8 = FUN_10003227();
          FUN_1000328f(iVar8);
          FUN_10003211();
          FUN_10002dcb(0x10017360,uVar5);
          DAT_100110a8 = 2;
          return 2;
        }
      }
      iVar7 = 0;
      iVar3 = FUN_10003227();
      FUN_1000328f(iVar3);
      if (0 < DAT_100110b0) {
        do {
          piVar1 = &DAT_100173a8 + iVar7 * 2;
          bVar2 = FUN_10002e4c(*piVar1);
          if (CONCAT31(extraout_var_01,bVar2) == 0) {
            DAT_100110a8 = 4;
            return 4;
          }
          FUN_10003253(*piVar1);
          uVar5 = FUN_1000318e();
          iVar3 = FUN_10002c55(DAT_100173a4,uVar5);
          if (iVar3 < iVar8) {
            iVar8 = iVar3;
            local_8 = iVar7;
          }
          iVar7 = iVar7 + 1;
          FUN_1000328f(*piVar1 + 0x20);
        } while (iVar7 < DAT_100110b0);
      }
      if (((iVar8 < 3) &&
          (iVar8 = FUN_10002c7c((uint *)&DAT_10017360,(&DAT_100173ac)[local_8 * 2]), iVar8 != 0)) &&
         (iVar8 = FUN_10002c76(), iVar8 != 0)) {
        DAT_10017398 = (&DAT_100173a8)[local_8 * 2];
        FUN_10003211();
        uVar4 = 2;
      }
      else {
        FUN_10003253(1);
        FUN_10003211();
        FUN_100028e7(-1);
        uVar4 = 3;
      }
    }
    else {
      iVar8 = FUN_1000322d();
      while (0x1f < iVar8) {
        uVar5 = FUN_1000318e();
        iVar8 = FUN_10002c7c((uint *)&DAT_10017360,uVar5);
        if (iVar8 != 0) {
          DAT_10017398 = FUN_10002bec(0x10017360);
          bVar2 = FUN_10002e4c(DAT_10017398);
          if (CONCAT31(extraout_var,bVar2) == 0) {
            DAT_100110a8 = 1;
            return 1;
          }
          FUN_10003253(DAT_10017398 + -0x20);
          uVar6 = FUN_1000318e();
          if ((((uVar6 ^ uVar5) & 0xfffe0c00) == 0) && (iVar8 = FUN_10002c76(), iVar8 != 0)) {
            iVar8 = FUN_10003227();
            FUN_1000328f(iVar8);
            DAT_100173a4 = uVar6 & 0xfffe0c00;
            FUN_10003211();
            DAT_100110a8 = 2;
            return 2;
          }
        }
        iVar8 = FUN_10003227();
        FUN_1000328f(iVar8 + -1);
        FUN_1000321c();
        iVar8 = FUN_1000322d();
      }
      FUN_10003211();
      uVar4 = 1;
    }
  }
  DAT_100110a8 = uVar4;
  return uVar4;
}



/* ==== FUN_10002bec @ 10002bec ==== 
 * signature: int __cdecl FUN_10002bec(int param_1)
 * body: 10002bec-10002c54
 */

int __cdecl FUN_10002bec(int param_1)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = *(int *)(&DAT_100110cc + *(int *)(param_1 + 0xc) * 4);
  lVar2 = __ftol();
  return (*(int *)(param_1 + 0x1c) + (int)lVar2) * iVar1;
}



/* ==== FUN_10002c55 @ 10002c55 ==== 
 * signature: int __cdecl FUN_10002c55(uint param_1, uint param_2)
 * body: 10002c55-10002c75
 */

int __cdecl FUN_10002c55(uint param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = 0;
  iVar2 = 0x20;
  uVar3 = (param_2 ^ param_1) & 0xfffe0c00;
  do {
    if ((uVar3 & 1) != 0) {
      iVar1 = iVar1 + 1;
    }
    uVar3 = uVar3 >> 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return iVar1;
}



/* ==== FUN_10002c76 @ 10002c76 ==== 
 * signature: undefined4 __stdcall FUN_10002c76(void)
 * body: 10002c76-10002c7b
 */

undefined4 FUN_10002c76(void)

{
  return 1;
}



/* ==== FUN_10002c7c @ 10002c7c ==== 
 * signature: undefined4 __cdecl FUN_10002c7c(uint * param_1, uint param_2)
 * body: 10002c7c-10002dca
 */

undefined4 __cdecl FUN_10002c7c(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar4 = (ushort)(param_2 >> 0x10);
  *param_1 = (uint)(uVar4 >> 5);
  uVar1 = (uint)((param_2 & 0x100000) == 0);
  param_1[1] = uVar1;
  if (uVar4 >> 5 == 0x7ff) {
    uVar2 = (uVar4 & 0xffff0008) >> 3;
    param_1[2] = uVar2;
    uVar6 = 4 - ((uVar4 & 0xffff0006) >> 1);
    param_1[3] = uVar6;
    param_1[4] = (uint)((param_2 & 0x10000) == 0);
    uVar5 = (uint)((ushort)param_2 >> 0xc);
    param_1[5] = uVar5;
    uVar3 = (uint)(((ushort)param_2 & 0xc00) >> 10);
    param_1[6] = uVar3;
    param_1[7] = (uint)(((ushort)param_2 & 0x200) >> 9);
    param_1[8] = (uint)(((ushort)param_2 & 0x100) >> 8);
    param_1[9] = (uint)(((ushort)param_2 & 0xc0) >> 6);
    param_1[10] = (uint)(((ushort)param_2 & 0x30) >> 4);
    param_1[0xb] = (uint)(((ushort)param_2 & 8) >> 3);
    param_1[0xc] = (uint)(((ushort)param_2 & 4) >> 2);
    param_1[0xd] = param_2 & 3;
    if (((((((DAT_1001739c & 1) == 0) || (uVar6 == 3)) && (uVar5 != 0xf)) &&
         ((uVar5 != 0 && (uVar3 != 3)))) && ((uVar1 == 0 || ((uVar2 != 1 && (uVar6 == 3)))))) &&
       (uVar6 == 3)) {
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_10002dcb @ 10002dcb ==== 
 * signature: undefined4 __cdecl FUN_10002dcb(int param_1, uint param_2)
 * body: 10002dcb-10002e4b
 */

undefined4 __cdecl FUN_10002dcb(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  
  iVar2 = DAT_100110ac;
  bVar1 = false;
  iVar3 = 0;
  if (0 < DAT_100110b0) {
    puVar4 = &DAT_100173ac;
    do {
      if (((*puVar4 ^ param_2) & 0xfffefe00) == 0) {
        bVar1 = true;
        break;
      }
      puVar4 = puVar4 + 2;
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_100110b0);
  }
  if (!bVar1) {
    (&DAT_100173ac)[DAT_100110ac * 2] = param_2;
    (&DAT_100173a8)[iVar2 * 2] = *(undefined4 *)(param_1 + 0x38);
    DAT_100110ac = (DAT_100110ac + 1) % 6;
    if (DAT_100110b0 < 6) {
      DAT_100110b0 = DAT_100110b0 + 1;
    }
  }
  return 1;
}



/* ==== FUN_10002e4c @ 10002e4c ==== 
 * signature: bool __cdecl FUN_10002e4c(int param_1)
 * body: 10002e4c-10002e71
 */

bool __cdecl FUN_10002e4c(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_1000322d();
  if (param_1 > iVar1) {
    iVar2 = FUN_10003227();
    FUN_1000328f(iVar2);
    FUN_10003211();
  }
  return param_1 <= iVar1;
}



/* ==== FUN_10002e72 @ 10002e72 ==== 
 * signature: undefined __stdcall FUN_10002e72(void)
 * body: 10002e72-10002f8c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10002e72(void)

{
  int iVar1;
  longlong lVar2;
  
  DAT_10020b10 = (short)DAT_1001736c;
  DAT_10020b2e = DAT_10017368;
  DAT_10020b32 = (undefined2)DAT_10017364;
  DAT_10020b30 = 2;
  DAT_10020b12 = 2 - (ushort)(DAT_10017384 == 3);
  if (DAT_10017364 == 0) {
    DAT_10020b30 = DAT_10017368;
  }
  DAT_10020b24 = (undefined2)DAT_10017378;
  DAT_10020b22 = (short)DAT_10017374;
  DAT_10020b26 = (undefined2)DAT_10017398;
  DAT_10020b28 = (undefined2)DAT_10017384;
  iVar1 = (int)DAT_10017368;
  DAT_10020b2a = (undefined2)DAT_10017388;
  DAT_10020b2c = ((DAT_10017370 == 0) - 1 & 0x10) + 0x20;
  lVar2 = __ftol();
  _DAT_10020b14 = (undefined4)lVar2;
  DAT_10020b36 = 0;
  _DAT_10020b20 =
       (undefined2)
       *(undefined4 *)
        (&DAT_10011134 + ((iVar1 * 3 + (int)DAT_10020b10) * 0xf + (int)DAT_10020b22) * 4);
  DAT_10020b34 = (undefined2)DAT_10017370;
  FUN_10003253((int)DAT_10020b2c);
  return;
}



/* ==== thunk_FUN_100032b6 @ 10002f8d ==== 
 * signature: undefined __stdcall thunk_FUN_100032b6(void)
 * body: 10002f8d-10002f91
 * thunk to: FUN_100032b6
 */

void thunk_FUN_100032b6(void)

{
  FUN_100055e8();
  FUN_100048a0();
  FUN_10003f91();
  return;
}



/* ==== FUN_10002f92 @ 10002f92 ==== 
 * signature: undefined __cdecl FUN_10002f92(short param_1, short param_2, short param_3, short param_4)
 * body: 10002f92-10002fe7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_10002f92(short param_1,short param_2,short param_3,short param_4)

{
  thunk_FUN_100032b6();
  DAT_10020b50 = 0;
  DAT_100110dc = 1;
  _DAT_100110e0 = 0;
  _DAT_10020b44 = (int)param_1;
  DAT_10020b40 = (int)param_2;
  DAT_10020b3c = 0;
  DAT_10020b38 = (int)param_3;
  DAT_10020b4c = 0;
  _DAT_10020b48 = (int)param_4;
  return;
}



/* ==== FUN_10002fe9 @ 10002fe9 ==== 
 * signature: size_t __cdecl FUN_10002fe9(undefined2 * param_1, uint * param_2)
 * body: 10002fe9-1000307a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

size_t __cdecl FUN_10002fe9(undefined2 *param_1,uint *param_2)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  
  sVar2 = 0;
  DAT_10020b50 = 0;
  FUN_1000321c();
  FUN_10002e72();
  if ((DAT_100110dc != 0) && (DAT_10020b10 == 3)) {
    sVar2 = FUN_100032c5(param_1);
  }
  iVar3 = (int)DAT_10020b26;
  _DAT_100110e0 = _DAT_100110e0 + (DAT_10020b26 >> 3);
  iVar1 = FUN_10003227();
  iVar3 = iVar3 - iVar1;
  if (iVar3 < 0) {
    FUN_1000328f(-iVar3);
  }
  else {
    FUN_10003253(iVar3);
  }
  if (DAT_10020b36 != 0) {
    DAT_10020b50 = DAT_10020b50 | 0x10000;
  }
  if (param_2 != (uint *)0x0) {
    *param_2 = DAT_10020b50;
  }
  return sVar2;
}



/* ==== FUN_1000307b @ 1000307b ==== 
 * signature: undefined4 __stdcall FUN_1000307b(void)
 * body: 1000307b-10003080
 */

undefined4 FUN_1000307b(void)

{
  return 0xffffffff;
}



/* ==== FUN_10003081 @ 10003081 ==== 
 * signature: int __cdecl FUN_10003081(void * param_1, size_t param_2)
 * body: 10003081-100030f5
 */

int __cdecl FUN_10003081(void *param_1,size_t param_2)

{
  size_t sVar1;
  int iVar2;
  size_t _Size;
  
  iVar2 = 0;
  sVar1 = FUN_10003233();
  if ((int)param_2 <= (int)sVar1) {
    sVar1 = param_2;
  }
  for (; 0 < (int)sVar1; sVar1 = sVar1 - _Size) {
    _Size = 0x2000 - DAT_100173e0;
    if ((int)sVar1 <= (int)(0x2000 - DAT_100173e0)) {
      _Size = sVar1;
    }
    iVar2 = iVar2 + _Size;
    FID_conflict__memcpy(&DAT_100173f0 + DAT_100173e0,param_1,_Size);
    DAT_100173d8 = DAT_100173d8 + _Size * 8;
    DAT_100173e0 = DAT_100173e0 + _Size & 0x1fff;
    param_1 = (void *)((int)param_1 + _Size);
  }
  return iVar2;
}



/* ==== FUN_100030f6 @ 100030f6 ==== 
 * signature: ushort __cdecl FUN_100030f6(int param_1)
 * body: 100030f6-1000318d
 */

ushort __cdecl FUN_100030f6(int param_1)

{
  ushort uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  
  bVar2 = (byte)DAT_100173e8 & 0xf;
  uVar3 = DAT_100173e8 >> 3 & 0xfffffffe;
  uVar1 = CONCAT11((&DAT_100173f0)[uVar3],(&DAT_100173f1)[uVar3]) << bVar2;
  iVar4 = param_1 - (~DAT_100173e8 & 0xf);
  if (iVar4 != 1 && -1 < iVar4 + -1) {
    uVar3 = uVar3 + 2 & 0x1fff;
    uVar1 = uVar1 | CONCAT11((&DAT_100173f0)[uVar3],(&DAT_100173f1)[uVar3]) >> (0x10 - bVar2 & 0x1f)
    ;
  }
  DAT_100173ec = DAT_100173ec + param_1;
  DAT_100173d8 = DAT_100173d8 - param_1;
  DAT_100173e8 = param_1 + DAT_100173e8 & 0xffff;
  return uVar1 >> (0x10U - (char)param_1 & 0x1f);
}



/* ==== FUN_1000318e @ 1000318e ==== 
 * signature: undefined4 __stdcall FUN_1000318e(void)
 * body: 1000318e-100031b1
 */

undefined4 FUN_1000318e(void)

{
  ushort uVar1;
  ushort uVar2;
  
  uVar1 = FUN_100030f6(0x10);
  uVar2 = FUN_100030f6(0x10);
  return CONCAT22(uVar1,uVar2);
}



/* ==== FUN_100031b2 @ 100031b2 ==== 
 * signature: undefined __cdecl FUN_100031b2(undefined * param_1)
 * body: 100031b2-100031fb
 */

void __cdecl FUN_100031b2(undefined *param_1)

{
  DAT_100173e0 = 0;
  DAT_100173e8 = 0;
  DAT_100173d8 = 0;
  PTR_FUN_100110e4 = FUN_1000307b;
  if (param_1 != (undefined *)0x0) {
    PTR_FUN_100110e4 = param_1;
  }
  FUN_1000321c();
  FUN_10003211();
  _memset(&DAT_100173f0,0,0x2000);
  return;
}



/* ==== FUN_100031fc @ 100031fc ==== 
 * signature: undefined __stdcall FUN_100031fc(void)
 * body: 100031fc-10003210
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100031fc(void)

{
  DAT_100173dc = 1;
  _DAT_100173e4 = DAT_100173d8;
  return;
}



/* ==== FUN_10003211 @ 10003211 ==== 
 * signature: undefined __stdcall FUN_10003211(void)
 * body: 10003211-1000321b
 */

void FUN_10003211(void)

{
  DAT_100173dc = 0;
  return;
}



/* ==== FUN_1000321c @ 1000321c ==== 
 * signature: undefined __stdcall FUN_1000321c(void)
 * body: 1000321c-10003226
 */

void FUN_1000321c(void)

{
  DAT_100173ec = 0;
  return;
}



/* ==== FUN_10003227 @ 10003227 ==== 
 * signature: undefined4 __stdcall FUN_10003227(void)
 * body: 10003227-1000322c
 */

undefined4 FUN_10003227(void)

{
  return DAT_100173ec;
}



/* ==== FUN_1000322d @ 1000322d ==== 
 * signature: undefined4 __stdcall FUN_1000322d(void)
 * body: 1000322d-10003232
 */

undefined4 FUN_1000322d(void)

{
  return DAT_100173d8;
}



/* ==== FUN_10003233 @ 10003233 ==== 
 * signature: int __stdcall FUN_10003233(void)
 * body: 10003233-10003252
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_10003233(void)

{
  int iVar1;
  
  iVar1 = DAT_100173d8;
  if (DAT_100173dc != 0) {
    iVar1 = _DAT_100173e4;
  }
  return 0x10000 - iVar1 >> 3;
}



/* ==== FUN_10003253 @ 10003253 ==== 
 * signature: undefined __cdecl FUN_10003253(int param_1)
 * body: 10003253-10003279
 */

void __cdecl FUN_10003253(int param_1)

{
  int iVar1;
  
  if (-1 < param_1) {
    DAT_100173ec = DAT_100173ec + param_1;
    DAT_100173d8 = DAT_100173d8 - param_1;
    iVar1 = FUN_1000327a();
    FUN_10003280(iVar1 + param_1);
  }
  return;
}



/* ==== FUN_1000327a @ 1000327a ==== 
 * signature: undefined4 __stdcall FUN_1000327a(void)
 * body: 1000327a-1000327f
 */

undefined4 FUN_1000327a(void)

{
  return DAT_100173e8;
}



/* ==== FUN_10003280 @ 10003280 ==== 
 * signature: undefined __cdecl FUN_10003280(uint param_1)
 * body: 10003280-1000328e
 */

void __cdecl FUN_10003280(uint param_1)

{
  DAT_100173e8 = param_1 & 0xffff;
  return;
}



/* ==== FUN_1000328f @ 1000328f ==== 
 * signature: undefined __cdecl FUN_1000328f(int param_1)
 * body: 1000328f-100032b5
 */

void __cdecl FUN_1000328f(int param_1)

{
  int iVar1;
  
  if (-1 < param_1) {
    DAT_100173ec = DAT_100173ec - param_1;
    DAT_100173d8 = DAT_100173d8 + param_1;
    iVar1 = FUN_1000327a();
    FUN_10003280(iVar1 - param_1);
  }
  return;
}



/* ==== FUN_100032b6 @ 100032b6 ==== 
 * signature: undefined __stdcall FUN_100032b6(void)
 * body: 100032b6-100032c4
 */

void FUN_100032b6(void)

{
  FUN_100055e8();
  FUN_100048a0();
  FUN_10003f91();
  return;
}



/* ==== FUN_100032c5 @ 100032c5 ==== 
 * signature: size_t __cdecl FUN_100032c5(undefined2 * param_1)
 * body: 100032c5-1000347a
 */

size_t __cdecl FUN_100032c5(undefined2 *param_1)

{
  undefined4 uVar1;
  bool bVar2;
  undefined3 extraout_var;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_18;
  int local_14;
  int local_10;
  undefined4 *local_c;
  size_t local_8;
  
  iVar7 = 1;
  if (DAT_10020b38 == 0) {
    iVar7 = (int)DAT_10020b12;
  }
  if (DAT_10020b10 == 3) {
    if (DAT_10020b2e == 1) {
      iVar5 = 0x480;
    }
    else {
      iVar5 = 0x240;
    }
    local_8 = (iVar5 << ((byte)iVar7 & 0x1f)) >> ((char)DAT_10020b40 + DAT_10020b44 & 0x1fU);
    if ((DAT_10020b3c != 0) && (DAT_10020b2e != 1)) {
      local_8 = local_8 * 2;
    }
    FUN_10006092();
    bVar2 = FUN_10006465();
    if (CONCAT31(extraout_var,bVar2) == 0) {
      if (DAT_10020b40 == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = 0x50;
      }
      _memset(param_1,iVar7,local_8);
    }
    else {
      iVar5 = 0;
      if ((DAT_10020b2e == 1) != 0xffffffff) {
        do {
          iVar6 = 0;
          if (0 < DAT_10020b12) {
            do {
              FUN_100064e4(iVar5,iVar6);
              FUN_10005dda(iVar5,iVar6);
              iVar8 = iVar6 + 1;
              FUN_1000596d(iVar5,iVar6);
              iVar6 = iVar8;
            } while (iVar8 < DAT_10020b12);
          }
          FUN_1000347b(iVar5);
          iVar6 = 0;
          if (0 < iVar7) {
            do {
              FUN_10003bdb(iVar5,iVar6);
              FUN_10003cf7(iVar5,iVar6);
              FUN_10003f07(iVar5,iVar6);
              iVar8 = iVar6 + 1;
              FUN_100043ff(iVar5,iVar6);
              iVar6 = iVar8;
            } while (iVar8 < iVar7);
            if (0 < iVar7) {
              iVar6 = 0;
              local_10 = iVar7;
              do {
                puVar4 = (undefined4 *)((int)&DAT_1001a920 + iVar6);
                local_c = (undefined4 *)((int)&DAT_1001bb20 + iVar6);
                local_14 = 0x12;
                do {
                  local_18 = 0x20;
                  puVar3 = local_c;
                  do {
                    uVar1 = *puVar3;
                    puVar3 = puVar3 + 0x12;
                    *puVar4 = uVar1;
                    puVar4 = puVar4 + 1;
                    local_18 = local_18 + -1;
                  } while (local_18 != 0);
                  local_c = local_c + 1;
                  local_14 = local_14 + -1;
                } while (local_14 != 0);
                iVar6 = iVar6 + 0x900;
                local_10 = local_10 + -1;
              } while (local_10 != 0);
            }
          }
          param_1 = FUN_100048ca(param_1);
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)((DAT_10020b2e == 1) + 1));
      }
    }
  }
  else {
    local_8 = 0;
  }
  return local_8;
}



/* ==== FUN_1000347b @ 1000347b ==== 
 * signature: undefined __cdecl FUN_1000347b(int param_1)
 * body: 1000347b-10003544
 */

void __cdecl FUN_1000347b(int param_1)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar2 = DAT_10020b2a & 2;
  uVar3 = DAT_10020b2a & 1;
  iVar4 = param_1 * 0x2c;
  if (DAT_10020b12 == 2) {
    if (DAT_10020b28 == 1) {
      if (((&DAT_10020a54)[param_1 * 0x16] == 0) || ((&DAT_10020a56)[param_1 * 0x16] != 2)) {
        FUN_10003aff(uVar2,uVar3,param_1);
      }
      else if ((&DAT_10020a58)[param_1 * 0x16] == 0) {
        FUN_100039a5(uVar2,uVar3,param_1);
      }
      else {
        FUN_1000357c(uVar2,uVar3,param_1);
      }
      *(undefined2 *)(&DAT_10020ad2 + iVar4) = *(undefined2 *)(&DAT_10020a72 + iVar4);
      *(undefined2 *)(&DAT_10020ad4 + iVar4) = *(undefined2 *)(&DAT_10020a74 + iVar4);
    }
    else if (DAT_10020b38 != 0) {
      sVar1 = *(short *)(&DAT_10020ad2 + iVar4);
      if (*(short *)(&DAT_10020ad2 + iVar4) <= *(short *)(&DAT_10020a72 + iVar4)) {
        sVar1 = *(short *)(&DAT_10020a72 + iVar4);
      }
      FUN_10003545(0,(int)sVar1);
    }
  }
  return;
}



/* ==== FUN_10003545 @ 10003545 ==== 
 * signature: undefined __cdecl FUN_10003545(int param_1, int param_2)
 * body: 10003545-1000357b
 */

void __cdecl FUN_10003545(int param_1,int param_2)

{
  int iVar1;
  float *pfVar2;
  
  if ((DAT_10020b38 != 0) && (param_1 < param_2)) {
    pfVar2 = (float *)(&DAT_1001bb20 + param_1);
    iVar1 = param_2 - param_1;
    do {
      *pfVar2 = (pfVar2[0x240] + *pfVar2) * 0.5;
      pfVar2 = pfVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}



/* ==== FUN_1000357c @ 1000357c ==== 
 * signature: undefined __cdecl FUN_1000357c(int param_1, int param_2, int param_3)
 * body: 1000357c-100037e4
 */

void __cdecl FUN_1000357c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_14;
  int local_8;
  
  if (param_2 == 0) {
    local_8 = 0x17;
  }
  else {
    local_8 = 0x16;
    piVar2 = (int *)(&DAT_10011b20 + (DAT_10020b30 * 3 + (int)DAT_10020b24) * 0x94);
    do {
      if (*piVar2 < (int)*(short *)(&DAT_10020ad2 + param_3 * 0x2c)) break;
      piVar2 = piVar2 + -1;
      local_8 = local_8 + -1;
    } while (0 < local_8);
    local_8 = local_8 + 1;
  }
  iVar5 = 0;
  if ((-(uint)(DAT_10020b2e == 1) & 2) != 0xfffffffa) {
    do {
      iVar3 = (DAT_10020b30 * 3 + (int)DAT_10020b24) * 0x25 + iVar5;
      iVar4 = *(int *)(&DAT_10011ac8 + iVar3 * 4);
      iVar3 = (*(int *)(&DAT_10011acc + iVar3 * 4) - iVar4) + iVar4;
      if (iVar5 < local_8) {
LAB_10003641:
        if (param_1 == 0) {
          FUN_10003545(iVar4,iVar3);
        }
        else {
          FUN_100037e5(iVar4,iVar3);
        }
LAB_1000365a:
        if (((param_2 != 0) && (local_8 <= iVar5)) && ((&DAT_100209bc)[iVar5] != 7)) {
          FUN_1000384f(iVar4,iVar3,(int)(short)(&DAT_100209bc)[iVar5],
                       (int)*(short *)(&DAT_10020ad0 + param_3 * 0x2c));
        }
      }
      else if (param_2 != 0) {
        if ((&DAT_100209bc)[iVar5] == 7) goto LAB_10003641;
        goto LAB_1000365a;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)((-(uint)(DAT_10020b2e == 1) & 2) + 6));
  }
  local_14 = 0;
  iVar5 = 0;
  do {
    if (param_2 == 0) {
      local_8 = 0xd;
    }
    else {
      local_8 = 0xc;
      piVar2 = (int *)(&DAT_10011b54 + (DAT_10020b30 * 3 + (int)DAT_10020b24) * 0x94);
      do {
        if ((piVar2[1] - *piVar2) * local_14 + *piVar2 * 3 <
            (int)*(short *)(&DAT_10020ad2 + param_3 * 0x2c)) break;
        piVar2 = piVar2 + -1;
        local_8 = local_8 + -1;
      } while (2 < local_8);
      local_8 = local_8 + 1;
    }
    iVar4 = 3;
    do {
      iVar3 = ((DAT_10020b30 * 3 + (int)DAT_10020b24) * 0x25 + iVar4) * 4;
      iVar1 = *(int *)(&DAT_10011b28 + iVar3) - *(int *)(&DAT_10011b24 + iVar3);
      iVar3 = *(int *)(&DAT_10011b24 + iVar3) * 3 + iVar1 * local_14;
      iVar1 = iVar1 + iVar3;
      if (iVar4 < local_8) {
LAB_10003770:
        if (param_1 == 0) {
          FUN_10003545(iVar3,iVar1);
        }
        else {
          FUN_100037e5(iVar3,iVar1);
        }
LAB_1000378b:
        if (((param_2 != 0) && (local_8 <= iVar4)) && ((&DAT_100209ea)[iVar5 + iVar4] != 7)) {
          FUN_1000384f(iVar3,iVar1,(int)(short)(&DAT_100209ea)[iVar5 + iVar4],
                       (int)*(short *)(&DAT_10020ad0 + param_3 * 0x2c));
        }
      }
      else if (param_2 != 0) {
        if ((&DAT_100209ea)[iVar5 + iVar4] == 7) goto LAB_10003770;
        goto LAB_1000378b;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 0xd);
    iVar5 = iVar5 + 0xd;
    local_14 = local_14 + 1;
    if (0x26 < iVar5) {
      return;
    }
  } while( true );
}



/* ==== FUN_100037e5 @ 100037e5 ==== 
 * signature: undefined __cdecl FUN_100037e5(int param_1, int param_2)
 * body: 100037e5-1000384e
 */

void __cdecl FUN_100037e5(int param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  
  if (DAT_10020b38 == 0) {
    if (param_1 < param_2) {
      pfVar4 = (float *)(&DAT_1001c420 + param_1);
      iVar3 = param_2 - param_1;
      do {
        fVar2 = *pfVar4;
        pfVar1 = pfVar4 + -0x240;
        *pfVar4 = (*pfVar1 - *pfVar4) * 0.70710677;
        *pfVar1 = (fVar2 + *pfVar1) * 0.70710677;
        pfVar4 = pfVar4 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  else if (param_1 < param_2) {
    pfVar4 = (float *)(&DAT_1001bb20 + param_1);
    iVar3 = param_2 - param_1;
    do {
      *pfVar4 = *pfVar4 * 0.70710677;
      pfVar4 = pfVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}



/* ==== FUN_1000384f @ 1000384f ==== 
 * signature: undefined __cdecl FUN_1000384f(int param_1, int param_2, uint param_3, int param_4)
 * body: 1000384f-100039a4
 */

void __cdecl FUN_1000384f(int param_1,int param_2,uint param_3,int param_4)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  
  if (DAT_10020b2e == 1) {
    if (DAT_10020b38 == 0) {
      if (param_1 < param_2) {
        iVar2 = param_2 - param_1;
        pfVar3 = (float *)(&DAT_1001bb20 + param_1);
        while( true ) {
          fVar1 = *pfVar3;
          *pfVar3 = *(float *)(&DAT_10011470 + param_3 * 4) * fVar1;
          fVar1 = fVar1 * *(float *)(&DAT_10011490 + param_3 * 4);
          iVar2 = iVar2 + -1;
          if (iVar2 == 0) break;
          pfVar3[0x240] = fVar1;
          pfVar3 = pfVar3 + 1;
        }
        pfVar3[0x240] = fVar1;
      }
    }
    else if (param_1 < param_2) {
      pfVar3 = (float *)(&DAT_1001bb20 + param_1);
      iVar2 = param_2 - param_1;
      do {
        *pfVar3 = *pfVar3 * 0.5;
        pfVar3 = pfVar3 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  else if (DAT_10020b38 == 0) {
    if ((param_3 & 1) == 0) {
      if (param_1 < param_2) {
        pfVar3 = (float *)(&DAT_1001c420 + param_1);
        iVar2 = param_2 - param_1;
        do {
          *pfVar3 = pfVar3[-0x240] *
                    *(float *)(&DAT_100113f0 + (param_4 * 0x10 + ((int)param_3 >> 1)) * 4);
          pfVar3 = pfVar3 + 1;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
    }
    else if (param_1 < param_2) {
      pfVar3 = (float *)(&DAT_1001bb20 + param_1);
      iVar2 = param_2 - param_1;
      do {
        pfVar3[0x240] = *pfVar3;
        *pfVar3 = *(float *)(&DAT_100113f0 + (param_4 * 0x10 + ((int)(param_3 + 1) >> 1)) * 4) *
                  *pfVar3;
        pfVar3 = pfVar3 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  else if (param_1 < param_2) {
    pfVar3 = (float *)(&DAT_1001bb20 + param_1);
    iVar2 = param_2 - param_1;
    do {
      *pfVar3 = (*(float *)(&DAT_100113f0 + (param_4 * 0x10 + param_3) * 4) + 1.0) * *pfVar3 * 0.5;
      pfVar3 = pfVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}



/* ==== FUN_100039a5 @ 100039a5 ==== 
 * signature: undefined __cdecl FUN_100039a5(int param_1, int param_2, int param_3)
 * body: 100039a5-10003afe
 */

void __cdecl FUN_100039a5(int param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_10;
  int local_8;
  
  local_10 = 0;
  iVar5 = param_3 * 0x2c;
  sVar1 = *(short *)(&DAT_10020a74 + iVar5);
  iVar6 = 0;
  do {
    if (param_2 == 0) {
      local_8 = 0xd;
    }
    else {
      local_8 = (int)*(short *)(&DAT_10020ad4 + iVar5);
      if ((0 < local_8) &&
         (iVar4 = ((DAT_10020b30 * 3 + (int)DAT_10020b24) * 0x25 + local_8) * 4,
         (int)*(short *)(&DAT_10020ad2 + iVar5) <=
         (*(int *)(&DAT_10011b24 + iVar4) - *(int *)(&DAT_10011b20 + iVar4)) * local_10 +
         *(int *)(&DAT_10011b20 + iVar4) * 3)) {
        local_8 = local_8 + -1;
      }
    }
    iVar4 = 0;
    if (0 < sVar1) {
      do {
        iVar2 = (DAT_10020b30 * 3 + (int)DAT_10020b24) * 0x25 + iVar4;
        iVar3 = *(int *)(&DAT_10011b28 + iVar2 * 4) - *(int *)(&DAT_10011b24 + iVar2 * 4);
        iVar2 = *(int *)(&DAT_10011b24 + iVar2 * 4) * 3 + iVar3 * local_10;
        iVar3 = iVar2 + iVar3;
        if (iVar4 < local_8) {
LAB_10003a8e:
          if (param_1 == 0) {
            FUN_10003545(iVar2,iVar3);
          }
          else {
            FUN_100037e5(iVar2,iVar3);
          }
LAB_10003aa9:
          if (((param_2 != 0) && (local_8 <= iVar4)) && ((&DAT_100209ea)[iVar6 + iVar4] != 7)) {
            FUN_1000384f(iVar2,iVar3,(int)(short)(&DAT_100209ea)[iVar6 + iVar4],
                         (int)*(short *)(&DAT_10020ad0 + iVar5));
          }
        }
        else if (param_2 != 0) {
          if ((&DAT_100209ea)[iVar6 + iVar4] == 7) goto LAB_10003a8e;
          goto LAB_10003aa9;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < sVar1);
    }
    iVar6 = iVar6 + 0xd;
    local_10 = local_10 + 1;
    if (0x26 < iVar6) {
      return;
    }
  } while( true );
}



/* ==== FUN_10003aff @ 10003aff ==== 
 * signature: undefined __cdecl FUN_10003aff(int param_1, int param_2, int param_3)
 * body: 10003aff-10003bda
 */

void __cdecl FUN_10003aff(int param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_8;
  
  if (param_2 == 0) {
    local_8 = 0x17;
  }
  else {
    local_8 = (int)*(short *)(&DAT_10020ad4 + param_3 * 0x2c);
  }
  iVar4 = 0;
  sVar1 = *(short *)(&DAT_10020a74 + param_3 * 0x2c);
  if (0 < sVar1) {
    do {
      iVar3 = ((DAT_10020b30 * 3 + (int)DAT_10020b24) * 0x25 + iVar4) * 4;
      iVar2 = *(int *)(&DAT_10011ac8 + iVar3);
      iVar3 = *(int *)(&DAT_10011acc + iVar3);
      if (iVar4 < local_8) {
LAB_10003b81:
        if (param_1 == 0) {
          FUN_10003545(iVar2,iVar3);
        }
        else {
          FUN_100037e5(iVar2,iVar3);
        }
LAB_10003b98:
        if (((param_2 != 0) && (local_8 <= iVar4)) && ((&DAT_100209bc)[iVar4] != 7)) {
          FUN_1000384f(iVar2,iVar3,(int)(short)(&DAT_100209bc)[iVar4],
                       (int)*(short *)(&DAT_10020ad0 + param_3 * 0x2c));
        }
      }
      else if (param_2 != 0) {
        if ((&DAT_100209bc)[iVar4] == 7) goto LAB_10003b81;
        goto LAB_10003b98;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < sVar1);
  }
  return;
}



/* ==== FUN_10003bdb @ 10003bdb ==== 
 * signature: undefined __cdecl FUN_10003bdb(int param_1, int param_2)
 * body: 10003bdb-10003c56
 */

void __cdecl FUN_10003bdb(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  if ((((&DAT_10020a4c)[param_2 * 0x30 + param_1 * 0x16 + 4] != 0) &&
      ((&DAT_10020a4c)[param_2 * 0x30 + param_1 * 0x16 + 5] == 2)) &&
     (uVar2 = ((&DAT_10020a4c)[param_2 * 0x30 + param_1 * 0x16 + 6] == 0) - 1 & 3, uVar2 < 0xd)) {
    do {
      iVar1 = (DAT_10020b30 * 3 + (int)DAT_10020b24) * 0x25 + uVar2;
      uVar2 = uVar2 + 1;
      iVar1 = iVar1 * 4;
      FUN_10003c57(*(int *)(&DAT_10011b24 + iVar1) * 3,*(int *)(&DAT_10011b28 + iVar1) * 3,param_2);
    } while ((int)uVar2 < 0xd);
  }
  return;
}



/* ==== FUN_10003c57 @ 10003c57 ==== 
 * signature: undefined __cdecl FUN_10003c57(int param_1, int param_2, int param_3)
 * body: 10003c57-10003cf6
 */

void __cdecl FUN_10003c57(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  
  puVar5 = &DAT_1001a920 + param_3 * 0x240;
  iVar4 = 0;
  iVar2 = (param_2 - param_1) / 3;
  if (param_1 < param_1 + iVar2) {
    local_18 = iVar2;
    local_14 = &DAT_1001bb20 + param_3 * 0x240 + param_1 + iVar2 * 2;
    local_10 = &DAT_1001bb20 + param_3 * 0x240 + param_1 + iVar2;
    local_c = &DAT_1001bb20 + param_3 * 0x240 + param_1;
    do {
      puVar5[iVar4] = *local_c;
      puVar5[iVar4 + 1] = *local_10;
      puVar5[iVar4 + 2] = *local_14;
      iVar4 = iVar4 + 3;
      local_18 = local_18 + -1;
      local_14 = local_14 + 1;
      local_10 = local_10 + 1;
      local_c = local_c + 1;
    } while (local_18 != 0);
  }
  iVar2 = iVar2 * 3;
  if (0 < iVar2) {
    puVar3 = &DAT_1001bb20 + param_3 * 0x240 + param_1;
    do {
      uVar1 = *puVar5;
      puVar5 = puVar5 + 1;
      *puVar3 = uVar1;
      puVar3 = puVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}



/* ==== FUN_10003cf7 @ 10003cf7 ==== 
 * signature: undefined __cdecl FUN_10003cf7(int param_1, int param_2)
 * body: 10003cf7-10003d8e
 */

void __cdecl FUN_10003cf7(int param_1,int param_2)

{
  short sVar1;
  
  if (((&DAT_10020a4c)[param_2 * 0x30 + param_1 * 0x16 + 4] == 0) ||
     ((&DAT_10020a4c)[param_2 * 0x30 + param_1 * 0x16 + 5] != 2)) {
    sVar1 = (&DAT_10020a4c)[param_2 * 0x30 + param_1 * 0x16 + 0x13];
    (&DAT_10020a4c)[param_2 * 0x30 + param_1 * 0x16 + 0x15] =
         (ushort)(sVar1 % 0x12 != 0) + sVar1 / 0x12;
  }
  else {
    (&DAT_10020a4c)[param_2 * 0x30 + param_1 * 0x16 + 0x15] =
         (ushort)((*(int *)(&DAT_10011b24 +
                           ((DAT_10020b30 * 3 + (int)DAT_10020b24) * 0x25 +
                           (int)(short)(&DAT_10020a4c)[param_2 * 0x30 + param_1 * 0x16 + 0x14]) * 4)
                  * 3) % 0x12 != 0) +
         (short)((*(int *)(&DAT_10011b24 +
                          ((DAT_10020b30 * 3 + (int)DAT_10020b24) * 0x25 +
                          (int)(short)(&DAT_10020a4c)[param_2 * 0x30 + param_1 * 0x16 + 0x14]) * 4)
                 * 3) / 0x12);
  }
  return;
}



/* ==== FUN_10003d8f @ 10003d8f ==== 
 * signature: undefined __cdecl FUN_10003d8f(int param_1, float * param_2)
 * body: 10003d8f-10003f06
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_10003d8f(int param_1,float *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  
  pfVar1 = (float *)(param_1 + 0x44);
  fVar3 = *pfVar1 * _DAT_100120c0;
  fVar4 = *param_2 * _DAT_100120e0;
  pfVar2 = (float *)(param_1 + 0x40);
  *param_2 = *param_2 * _DAT_100120c0 + *pfVar1 * _DAT_100120e0;
  *pfVar1 = fVar3 - fVar4;
  fVar3 = *pfVar2 * _DAT_100120c4;
  pfVar1 = param_2 + 1;
  fVar4 = *pfVar1 * _DAT_100120e4;
  *pfVar1 = *pfVar1 * _DAT_100120c4 + *pfVar2 * _DAT_100120e4;
  *pfVar2 = fVar3 - fVar4;
  pfVar1 = (float *)(param_1 + 0x3c);
  pfVar2 = param_2 + 2;
  fVar3 = *pfVar1 * _DAT_100120c8;
  fVar4 = *pfVar2 * _DAT_100120e8;
  *pfVar2 = *pfVar2 * _DAT_100120c8 + *pfVar1 * _DAT_100120e8;
  *pfVar1 = fVar3 - fVar4;
  pfVar1 = (float *)(param_1 + 0x38);
  pfVar2 = param_2 + 3;
  fVar3 = *pfVar1 * _DAT_100120cc;
  fVar4 = *pfVar2 * _DAT_100120ec;
  *pfVar2 = *pfVar2 * _DAT_100120cc + *pfVar1 * _DAT_100120ec;
  *pfVar1 = fVar3 - fVar4;
  pfVar1 = (float *)(param_1 + 0x34);
  pfVar2 = param_2 + 4;
  fVar3 = *pfVar1 * _DAT_100120d0;
  fVar4 = *pfVar2 * _DAT_100120f0;
  *pfVar2 = *pfVar2 * _DAT_100120d0 + *pfVar1 * _DAT_100120f0;
  *pfVar1 = fVar3 - fVar4;
  pfVar1 = (float *)(param_1 + 0x30);
  fVar3 = *pfVar1 * _DAT_100120d4;
  pfVar2 = param_2 + 5;
  fVar4 = *pfVar2 * _DAT_100120f4;
  *pfVar2 = *pfVar2 * _DAT_100120d4 + *pfVar1 * _DAT_100120f4;
  *pfVar1 = fVar3 - fVar4;
  pfVar1 = (float *)(param_1 + 0x2c);
  pfVar2 = param_2 + 6;
  fVar3 = *pfVar1 * _DAT_100120d8;
  fVar4 = *pfVar2 * _DAT_100120f8;
  pfVar5 = (float *)(param_1 + 0x28);
  pfVar6 = param_2 + 7;
  *pfVar2 = *pfVar2 * _DAT_100120d8 + *pfVar1 * _DAT_100120f8;
  *pfVar1 = fVar3 - fVar4;
  fVar3 = *pfVar5 * _DAT_100120dc;
  fVar4 = *pfVar6 * _DAT_100120fc;
  *pfVar6 = *pfVar6 * _DAT_100120dc + *pfVar5 * _DAT_100120fc;
  *pfVar5 = fVar3 - fVar4;
  return;
}



/* ==== FUN_10003f07 @ 10003f07 ==== 
 * signature: undefined __cdecl FUN_10003f07(int param_1, int param_2)
 * body: 10003f07-10003f90
 */

void __cdecl FUN_10003f07(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  
  sVar1 = (&DAT_10020a4c)[param_2 * 0x30 + param_1 * 0x16 + 4];
  if (sVar1 != 0) {
    if (((&DAT_10020a4c)[param_2 * 0x30 + param_1 * 0x16 + 5] == 2) &&
       ((&DAT_10020a4c)[param_2 * 0x30 + param_1 * 0x16 + 6] == 0)) {
      return;
    }
    if (((sVar1 != 0) && ((&DAT_10020a4c)[param_2 * 0x30 + param_1 * 0x16 + 6] != 0)) &&
       ((&DAT_10020a4c)[param_2 * 0x30 + param_1 * 0x16 + 5] == 2)) {
      iVar3 = 1;
      goto LAB_10003f67;
    }
  }
  iVar3 = (int)(short)(&DAT_10020a4c)[param_2 * 0x30 + param_1 * 0x16 + 0x15];
  iVar2 = (0x20 >> (DAT_10020b44 & 0x1f)) + -1;
  if (iVar2 <= iVar3) {
    iVar3 = iVar2;
  }
LAB_10003f67:
  if (0 < iVar3) {
    pfVar4 = (float *)(&DAT_1001bb68 + param_2 * 0x240);
    do {
      FUN_10003d8f((int)(pfVar4 + -0x12),pfVar4);
      iVar3 = iVar3 + -1;
      pfVar4 = pfVar4 + 0x12;
    } while (iVar3 != 0);
  }
  return;
}



/* ==== FUN_10003f91 @ 10003f91 ==== 
 * signature: undefined __stdcall FUN_10003f91(void)
 * body: 10003f91-10003fba
 */

void FUN_10003f91(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar2 = 2;
  puVar3 = &DAT_10019690;
  do {
    iVar5 = 0x20;
    puVar4 = puVar3;
    do {
      puVar3 = puVar4 + 0x12;
      for (iVar1 = 0x12; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      iVar5 = iVar5 + -1;
      puVar4 = puVar3;
    } while (iVar5 != 0);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



/* ==== FUN_10003fbb @ 10003fbb ==== 
 * signature: undefined __cdecl FUN_10003fbb(float * param_1, float * param_2)
 * body: 10003fbb-1000412b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_10003fbb(float *param_1,float *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  
  pfVar1 = param_1 + 0x10;
  pfVar2 = param_1 + 0xc;
  pfVar3 = param_1 + 4;
  pfVar4 = param_1 + 8;
  param_2[4] = ((*param_1 - *pfVar2) - *pfVar3) + *pfVar1 + *pfVar4;
  pfVar5 = param_1 + 10;
  fVar6 = (((*pfVar3 - *pfVar1) - *pfVar4) * _DAT_10012018 - *pfVar2) + *param_1;
  fVar7 = ((param_1[2] - param_1[0xe]) - *pfVar5) * _DAT_1001200c;
  param_2[1] = fVar6 + fVar7;
  param_2[7] = fVar6 - fVar7;
  fVar6 = *pfVar2 * _DAT_10012018 +
          *pfVar4 * _DAT_10012010 + *pfVar1 * _DAT_10012020 + *pfVar3 * _DAT_10012008 + *param_1;
  fVar7 = param_1[2] * _DAT_10012004 +
          param_1[6] * _DAT_1001200c + *pfVar5 * _DAT_10012014 + param_1[0xe] * _DAT_1001201c;
  *param_2 = fVar6 + fVar7;
  param_2[8] = fVar6 - fVar7;
  fVar6 = *pfVar2 * _DAT_10012018 +
          ((*pfVar1 * _DAT_10012010 - *pfVar4 * _DAT_10012008) - *pfVar3 * _DAT_10012020) + *param_1
  ;
  fVar7 = param_1[2] * _DAT_10012014 +
          ((param_1[0xe] * _DAT_10012004 - *pfVar5 * _DAT_1001201c) - param_1[6] * _DAT_1001200c);
  param_2[2] = fVar6 + fVar7;
  param_2[6] = fVar6 - fVar7;
  fVar6 = *pfVar2 * _DAT_10012018 +
          ((*pfVar4 * _DAT_10012020 - *pfVar1 * _DAT_10012008) - *pfVar3 * _DAT_10012010) + *param_1
  ;
  fVar7 = param_1[2] * _DAT_1001201c +
          ((*pfVar5 * _DAT_10012004 - param_1[0xe] * _DAT_10012014) - param_1[6] * _DAT_1001200c);
  param_2[3] = fVar6 + fVar7;
  param_2[5] = fVar6 - fVar7;
  return;
}



/* ==== FUN_1000412c @ 1000412c ==== 
 * signature: undefined __cdecl FUN_1000412c(float * param_1, float * param_2, float * param_3)
 * body: 1000412c-100043fe
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_1000412c(float *param_1,float *param_2,float *param_3)

{
  *param_2 = (_DAT_10019650 - _DAT_10019680) * *param_3 + *param_1;
  param_2[0x11] = (_DAT_10019650 - _DAT_10019680) * param_3[0x11] + param_1[0x11];
  *param_1 = (_DAT_10019680 + _DAT_10019650) * param_3[0x12];
  param_1[0x11] = (_DAT_10019680 + _DAT_10019650) * param_3[0x23];
  param_2[1] = (_DAT_1001964c - _DAT_1001967c) * param_3[1] + param_1[1];
  param_2[0x10] = (_DAT_1001964c - _DAT_1001967c) * param_3[0x10] + param_1[0x10];
  param_1[1] = (_DAT_1001967c + _DAT_1001964c) * param_3[0x13];
  param_1[0x10] = (_DAT_1001967c + _DAT_1001964c) * param_3[0x22];
  param_2[2] = (_DAT_10019648 - _DAT_10019678) * param_3[2] + param_1[2];
  param_2[0xf] = (_DAT_10019648 - _DAT_10019678) * param_3[0xf] + param_1[0xf];
  param_1[2] = (_DAT_10019678 + _DAT_10019648) * param_3[0x14];
  param_1[0xf] = (_DAT_10019678 + _DAT_10019648) * param_3[0x21];
  param_2[3] = (_DAT_10019644 - _DAT_10019674) * param_3[3] + param_1[3];
  param_2[0xe] = (_DAT_10019644 - _DAT_10019674) * param_3[0xe] + param_1[0xe];
  param_1[3] = (_DAT_10019674 + _DAT_10019644) * param_3[0x15];
  param_1[0xe] = (_DAT_10019674 + _DAT_10019644) * param_3[0x20];
  param_2[4] = (_DAT_10019640 - _DAT_10019670) * param_3[4] + param_1[4];
  param_2[0xd] = (_DAT_10019640 - _DAT_10019670) * param_3[0xd] + param_1[0xd];
  param_1[4] = (_DAT_10019670 + _DAT_10019640) * param_3[0x16];
  param_1[0xd] = (_DAT_10019670 + _DAT_10019640) * param_3[0x1f];
  param_2[5] = (_DAT_1001963c - _DAT_1001966c) * param_3[5] + param_1[5];
  param_2[0xc] = (_DAT_1001963c - _DAT_1001966c) * param_3[0xc] + param_1[0xc];
  param_1[5] = (_DAT_1001966c + _DAT_1001963c) * param_3[0x17];
  param_1[0xc] = (_DAT_1001966c + _DAT_1001963c) * param_3[0x1e];
  param_2[6] = (_DAT_10019638 - _DAT_10019668) * param_3[6] + param_1[6];
  param_2[0xb] = (_DAT_10019638 - _DAT_10019668) * param_3[0xb] + param_1[0xb];
  param_1[6] = (_DAT_10019668 + _DAT_10019638) * param_3[0x18];
  param_1[0xb] = (_DAT_10019668 + _DAT_10019638) * param_3[0x1d];
  param_2[7] = (_DAT_10019634 - _DAT_10019664) * param_3[7] + param_1[7];
  param_2[10] = (_DAT_10019634 - _DAT_10019664) * param_3[10] + param_1[10];
  param_1[7] = (_DAT_10019664 + _DAT_10019634) * param_3[0x19];
  param_1[10] = (_DAT_10019664 + _DAT_10019634) * param_3[0x1c];
  param_2[8] = (_DAT_10019630 - _DAT_10019660) * param_3[8] + param_1[8];
  param_2[9] = (_DAT_10019630 - _DAT_10019660) * param_3[9] + param_1[9];
  param_1[8] = (_DAT_10019660 + _DAT_10019630) * param_3[0x1a];
  param_1[9] = (_DAT_10019660 + _DAT_10019630) * param_3[0x1b];
  return;
}



/* ==== FUN_100043ff @ 100043ff ==== 
 * signature: undefined __cdecl FUN_100043ff(int param_1, int param_2)
 * body: 100043ff-10004513
 */

void __cdecl FUN_100043ff(int param_1,int param_2)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  iVar4 = (short)(&DAT_10020a4c)[param_2 * 0x30 + param_1 * 0x16 + 0x15] + 1;
  iVar3 = 0x20 >> (DAT_10020b44 & 0x1f);
  iVar5 = iVar3 + -1;
  if (iVar5 <= iVar4) {
    iVar4 = iVar5;
  }
  uVar6 = 0;
  if (0 < iVar3) {
    iVar5 = param_2 * 0x900;
    do {
      if ((((&DAT_10020a4c)[param_2 * 0x30 + param_1 * 0x16 + 4] == 0) ||
          ((&DAT_10020a4c)[param_2 * 0x30 + param_1 * 0x16 + 6] == 0)) ||
         (iVar3 = 0, 1 < (int)uVar6)) {
        iVar3 = (int)(short)(&DAT_10020a4c)[param_2 * 0x30 + param_1 * 0x16 + 5];
      }
      if ((int)uVar6 < iVar4) {
        if (iVar3 == 2) {
          FUN_100046e7((float *)((int)&DAT_10019690 + iVar5),(float *)((int)&DAT_1001bb20 + iVar5),
                       (float *)0x10012220);
        }
        else {
          FUN_10004514((float *)((int)&DAT_10019690 + iVar5),(float *)((int)&DAT_1001bb20 + iVar5),
                       (float *)(&DAT_10012100 + iVar3 * 0x90));
        }
      }
      else {
        iVar1 = 0x12;
        iVar3 = iVar5;
        do {
          iVar1 = iVar1 + -1;
          *(undefined4 *)((int)&DAT_1001bb20 + iVar3) = *(undefined4 *)((int)&DAT_10019690 + iVar3);
          *(undefined4 *)((int)&DAT_10019690 + iVar3) = 0;
          iVar3 = iVar3 + 4;
        } while (iVar1 != 0);
      }
      if ((uVar6 & 1) != 0) {
        pfVar2 = (float *)((int)&DAT_1001bb24 + iVar5);
        iVar3 = 9;
        do {
          *pfVar2 = -*pfVar2;
          pfVar2 = pfVar2 + 2;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      iVar5 = iVar5 + 0x48;
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < 0x20 >> (DAT_10020b44 & 0x1f));
  }
  return;
}



/* ==== FUN_10004514 @ 10004514 ==== 
 * signature: undefined __cdecl FUN_10004514(float * param_1, float * param_2, float * param_3)
 * body: 10004514-100046e6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_10004514(float *param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  
  pfVar1 = param_2 + 0xf;
  param_2[0x10] = param_2[0x10] - param_2[0x11];
  pfVar2 = param_2 + 0xd;
  *pfVar1 = *pfVar1 - param_2[0x10];
  param_2[0xe] = param_2[0xe] - param_2[0xf];
  pfVar3 = param_2 + 0xb;
  *pfVar2 = *pfVar2 - param_2[0xe];
  param_2[0xc] = param_2[0xc] - param_2[0xd];
  *pfVar3 = *pfVar3 - param_2[0xc];
  param_2[10] = param_2[10] - param_2[0xb];
  param_2[9] = param_2[9] - param_2[10];
  param_2[8] = param_2[8] - param_2[9];
  pfVar4 = param_2 + 5;
  param_2[7] = param_2[7] - param_2[8];
  param_2[6] = param_2[6] - param_2[7];
  pfVar5 = param_2 + 3;
  *pfVar4 = *pfVar4 - param_2[6];
  param_2[4] = param_2[4] - param_2[5];
  pfVar6 = param_2 + 1;
  *pfVar5 = *pfVar5 - param_2[4];
  param_2[2] = param_2[2] - param_2[3];
  *pfVar6 = *pfVar6 - param_2[2];
  *param_2 = *param_2 - param_2[1];
  *pfVar1 = param_2[0xf] - param_2[0x11];
  *pfVar2 = param_2[0xd] - param_2[0xf];
  *pfVar3 = param_2[0xb] - param_2[0xd];
  param_2[9] = param_2[9] - param_2[0xb];
  param_2[7] = param_2[7] - param_2[9];
  *pfVar4 = param_2[5] - param_2[7];
  *pfVar5 = param_2[3] - param_2[5];
  *pfVar6 = param_2[1] - param_2[3];
  *param_2 = *param_2 * 0.5;
  *pfVar6 = param_2[1] * 0.5;
  FUN_10003fbb(param_2,(float *)&DAT_10019630);
  FUN_10003fbb(pfVar6,(float *)&DAT_10019660);
  _DAT_10019660 = _DAT_10019660 * _DAT_10012070;
  _DAT_10019664 = _DAT_10019664 * _DAT_10012074;
  _DAT_10019668 = _DAT_10019668 * _DAT_10012078;
  _DAT_1001966c = _DAT_1001966c * _DAT_1001207c;
  _DAT_10019670 = _DAT_10019670 * _DAT_10012080;
  _DAT_10019674 = _DAT_10019674 * _DAT_10012084;
  _DAT_10019678 = _DAT_10019678 * _DAT_10012088;
  _DAT_1001967c = _DAT_1001967c * _DAT_1001208c;
  _DAT_10019680 = _DAT_10019680 * _DAT_10012090;
  FUN_1000412c(param_1,param_2,param_3);
  return;
}



/* ==== FUN_100046e7 @ 100046e7 ==== 
 * signature: undefined __cdecl FUN_100046e7(float * param_1, float * param_2, float * param_3)
 * body: 100046e7-10004747
 */

void __cdecl FUN_100046e7(float *param_1,float *param_2,float *param_3)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  undefined4 *puVar4;
  float *pfVar5;
  
  puVar4 = &DAT_1001a890;
  for (iVar1 = 0x24; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  pfVar2 = (float *)&DAT_1001a8a8;
  pfVar5 = param_2;
  do {
    pfVar3 = pfVar2 + 6;
    FUN_10004748(pfVar5,pfVar2,param_3);
    pfVar2 = pfVar3;
    pfVar5 = pfVar5 + 1;
  } while (pfVar3 < &DAT_1001a8f0);
  pfVar2 = (float *)&DAT_1001a890;
  do {
    pfVar5 = pfVar2 + 1;
    *param_2 = *param_1 + *pfVar2;
    param_2 = param_2 + 1;
    *param_1 = pfVar2[0x12];
    param_1 = param_1 + 1;
    pfVar2 = pfVar5;
  } while (pfVar5 < &DAT_1001a8d8);
  return;
}



/* ==== FUN_10004748 @ 10004748 ==== 
 * signature: undefined __cdecl FUN_10004748(float * param_1, float * param_2, float * param_3)
 * body: 10004748-1000489f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_10004748(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = param_1[0xf];
  fVar2 = param_1[0xc] - fVar1;
  fVar8 = param_1[6] - (param_1[9] - fVar2);
  fVar4 = param_1[3] - fVar8;
  fVar5 = *param_1 - fVar4;
  fVar3 = (param_1[9] - fVar2) - fVar1;
  fVar4 = fVar4 - fVar3;
  fVar8 = fVar8 * _DAT_100120bc;
  fVar3 = fVar3 * _DAT_100120bc;
  fVar6 = fVar2 + fVar8 + fVar5;
  fVar7 = fVar2 * -2.0 + fVar5;
  fVar5 = (fVar2 - fVar8) + fVar5;
  fVar8 = (fVar1 + fVar3 + fVar4) * _DAT_100120b0;
  fVar2 = (fVar1 * -2.0 + fVar4) * _DAT_100120b4;
  fVar1 = ((fVar1 - fVar3) + fVar4) * _DAT_100120b8;
  fVar3 = fVar6 + fVar8;
  fVar6 = fVar6 - fVar8;
  fVar4 = fVar2 + fVar7;
  fVar7 = fVar7 - fVar2;
  fVar2 = fVar1 + fVar5;
  fVar5 = fVar5 - fVar1;
  param_2[8] = fVar3 * param_3[8] + param_2[8];
  param_2[9] = param_3[9] * fVar3 + param_2[9];
  param_2[7] = fVar4 * param_3[7] + param_2[7];
  param_2[10] = param_3[10] * fVar4 + param_2[10];
  param_2[6] = fVar2 * param_3[6] + param_2[6];
  param_2[0xb] = param_3[0xb] * fVar2 + param_2[0xb];
  *param_2 = fVar5 * *param_3 + *param_2;
  param_2[5] = param_3[5] * fVar5 + param_2[5];
  param_2[1] = param_3[1] * fVar7 + param_2[1];
  param_2[4] = fVar7 * param_3[4] + param_2[4];
  param_2[2] = fVar6 * param_3[2] + param_2[2];
  param_2[3] = param_3[3] * fVar6 + param_2[3];
  return;
}



/* ==== FUN_100048a0 @ 100048a0 ==== 
 * signature: undefined __stdcall FUN_100048a0(void)
 * body: 100048a0-100048c9
 */

void FUN_100048a0(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = &DAT_1001cd20;
  do {
    puVar3 = puVar2 + 0x200;
    for (iVar1 = 0x200; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    puVar2 = puVar3;
  } while (puVar3 < &DAT_1001dd20);
  DAT_100193f0 = 0x20;
  return;
}



/* ==== FUN_100048ca @ 100048ca ==== 
 * signature: undefined2 * __cdecl FUN_100048ca(undefined2 * param_1)
 * body: 100048ca-100049c8
 */

undefined2 * __cdecl FUN_100048ca(undefined2 *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  float *pfVar5;
  undefined *puVar6;
  int local_14;
  int local_10;
  float *local_c;
  int local_8;
  
  iVar4 = 1;
  if (DAT_10020b38 == 0) {
    iVar4 = (int)DAT_10020b12;
  }
  local_8 = 0;
  local_10 = 0x12;
  if (DAT_10020b10 != 3) {
    local_10 = 0;
  }
  if (local_10 != 0) {
    local_c = (float *)&DAT_1001a920;
    do {
      DAT_100193f0 = DAT_100193f0 - 0x20 & 0x1ff;
      if (0 < iVar4) {
        iVar2 = 0;
        pfVar5 = local_c;
        local_14 = iVar4;
        do {
          iVar1 = (short)DAT_100193f0 + iVar2;
          iVar2 = iVar2 + 0x200;
          FUN_100049c9(pfVar5,(float *)(&DAT_1001cd20 + iVar1));
          local_14 = local_14 + -1;
          pfVar5 = pfVar5 + 0x240;
        } while (local_14 != 0);
      }
      FUN_1000526c(DAT_100193f0,0x1001e540,local_8,iVar4);
      local_8 = local_8 + 0x20;
      local_c = local_c + 0x20;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  if (0 < iVar4) {
    puVar6 = &DAT_1001e540;
    puVar3 = param_1;
    local_c = (float *)iVar4;
    do {
      FUN_100051dd(puVar3,puVar6,iVar4,local_8);
      puVar6 = puVar6 + 0x1200;
      local_c = (float *)((int)local_c + -1);
      puVar3 = puVar3 + 1;
    } while (local_c != (float *)0x0);
  }
  return param_1 + local_8 * iVar4;
}



/* ==== FUN_100049c9 @ 100049c9 ==== 
 * signature: undefined __cdecl FUN_100049c9(float * param_1, float * param_2)
 * body: 100049c9-100051dc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_100049c9(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  
  fVar1 = *param_1;
  fVar2 = param_1[0x1f];
  fVar3 = param_1[1];
  fVar4 = param_1[0x1e];
  fVar5 = param_1[2];
  fVar6 = param_1[0x1d];
  fVar7 = param_1[0x1c];
  fVar8 = param_1[3];
  fVar9 = param_1[0x1b];
  fVar10 = param_1[4];
  fVar11 = param_1[0x1a];
  fVar12 = param_1[5];
  fVar13 = param_1[0x19];
  fVar14 = param_1[6];
  fVar15 = param_1[7];
  fVar16 = param_1[0x18];
  fVar17 = param_1[8];
  fVar18 = param_1[0x17];
  fVar19 = param_1[9];
  fVar20 = param_1[0x16];
  fVar21 = param_1[10];
  fVar22 = param_1[0x15];
  fVar23 = param_1[0xb];
  fVar24 = param_1[0x14];
  fVar25 = param_1[0x13];
  fVar26 = param_1[0xc];
  fVar27 = param_1[0x12];
  fVar28 = param_1[0xd];
  fVar29 = param_1[0xe];
  fVar30 = param_1[0x11];
  fVar31 = param_1[0xf];
  fVar32 = param_1[0x10];
  fVar38 = fVar31 + fVar32 + fVar1 + fVar2;
  fVar39 = fVar29 + fVar30 + fVar3 + fVar4;
  fVar41 = fVar27 + fVar28 + fVar5 + fVar6;
  fVar43 = fVar25 + fVar26 + fVar7 + fVar8;
  fVar42 = fVar23 + fVar24 + fVar9 + fVar10;
  fVar40 = fVar21 + fVar22 + fVar11 + fVar12;
  fVar33 = fVar13 + fVar14 + fVar19 + fVar20;
  fVar34 = fVar17 + fVar18 + fVar15 + fVar16;
  fVar35 = fVar34 + fVar38;
  fVar36 = fVar33 + fVar39;
  fVar37 = fVar40 + fVar41;
  fVar44 = fVar42 + fVar43;
  fVar45 = fVar44 + fVar35;
  fVar46 = fVar37 + fVar36;
  *param_2 = fVar46 + fVar45;
  param_2[0x10] = (fVar45 - fVar46) * _DAT_100123b8;
  fVar35 = (fVar35 - fVar44) * _DAT_100123b0;
  fVar37 = (fVar36 - fVar37) * _DAT_100123b4;
  fVar36 = (fVar35 - fVar37) * _DAT_100123b8;
  param_2[0x18] = fVar36;
  param_2[8] = fVar36 + fVar37 + fVar35;
  fVar34 = (fVar38 - fVar34) * _DAT_100123a0;
  fVar33 = (fVar39 - fVar33) * _DAT_100123a4;
  fVar35 = (fVar41 - fVar40) * _DAT_100123a8;
  fVar36 = (fVar43 - fVar42) * _DAT_100123ac;
  fVar37 = fVar36 + fVar34;
  fVar39 = fVar35 + fVar33;
  fVar38 = (fVar37 - fVar39) * _DAT_100123b8;
  fVar34 = (fVar34 - fVar36) * _DAT_100123b0;
  fVar35 = (fVar33 - fVar35) * _DAT_100123b4;
  fVar33 = (fVar34 - fVar35) * _DAT_100123b8;
  fVar34 = fVar33 + fVar35 + fVar34;
  param_2[0xc] = fVar34 + fVar39 + fVar37;
  param_2[0x1c] = fVar33;
  param_2[4] = fVar38 + fVar34;
  param_2[0x14] = fVar38 + fVar33;
  fVar1 = ((fVar1 + fVar2) - (fVar31 + fVar32)) * _DAT_10012380;
  fVar3 = ((fVar3 + fVar4) - (fVar29 + fVar30)) * _DAT_10012384;
  fVar27 = ((fVar5 + fVar6) - (fVar27 + fVar28)) * _DAT_10012388;
  fVar25 = ((fVar7 + fVar8) - (fVar25 + fVar26)) * _DAT_1001238c;
  fVar8 = ((fVar9 + fVar10) - (fVar23 + fVar24)) * _DAT_10012390;
  fVar6 = ((fVar11 + fVar12) - (fVar21 + fVar22)) * _DAT_10012394;
  fVar13 = ((fVar13 + fVar14) - (fVar19 + fVar20)) * _DAT_10012398;
  fVar12 = ((fVar15 + fVar16) - (fVar17 + fVar18)) * _DAT_1001239c;
  fVar2 = fVar12 + fVar1;
  fVar4 = fVar13 + fVar3;
  fVar5 = fVar6 + fVar27;
  fVar7 = fVar8 + fVar25;
  fVar9 = fVar7 + fVar2;
  fVar11 = fVar5 + fVar4;
  fVar10 = (fVar9 - fVar11) * _DAT_100123b8;
  fVar14 = (fVar2 - fVar7) * _DAT_100123b0;
  fVar2 = (fVar4 - fVar5) * _DAT_100123b4;
  fVar15 = (fVar14 - fVar2) * _DAT_100123b8;
  fVar14 = fVar15 + fVar2 + fVar14;
  fVar1 = (fVar1 - fVar12) * _DAT_100123a0;
  fVar5 = (fVar3 - fVar13) * _DAT_100123a4;
  fVar7 = (fVar27 - fVar6) * _DAT_100123a8;
  fVar6 = (fVar25 - fVar8) * _DAT_100123ac;
  fVar2 = fVar6 + fVar1;
  fVar4 = fVar7 + fVar5;
  fVar3 = (fVar2 - fVar4) * _DAT_100123b8;
  fVar6 = (fVar1 - fVar6) * _DAT_100123b0;
  fVar1 = (fVar5 - fVar7) * _DAT_100123b4;
  fVar5 = (fVar6 - fVar1) * _DAT_100123b8;
  fVar1 = fVar1 + fVar6 + fVar5;
  fVar2 = fVar4 + fVar2 + fVar1;
  fVar1 = fVar1 + fVar3;
  fVar3 = fVar3 + fVar5;
  param_2[0xe] = fVar11 + fVar9 + fVar2;
  param_2[10] = fVar14 + fVar2;
  param_2[6] = fVar14 + fVar1;
  param_2[2] = fVar1 + fVar10;
  param_2[0x12] = fVar3 + fVar10;
  param_2[0x16] = fVar15 + fVar3;
  param_2[0x1a] = fVar15 + fVar5;
  param_2[0x1e] = fVar5;
  fVar10 = (*param_1 - param_1[0x1f]) * _DAT_10012340;
  fVar12 = (param_1[1] - param_1[0x1e]) * _DAT_10012344;
  fVar15 = (param_1[2] - param_1[0x1d]) * _DAT_10012348;
  fVar16 = (param_1[3] - param_1[0x1c]) * _DAT_1001234c;
  fVar17 = (param_1[4] - param_1[0x1b]) * _DAT_10012350;
  fVar18 = (param_1[5] - param_1[0x1a]) * _DAT_10012354;
  fVar19 = (param_1[6] - param_1[0x19]) * _DAT_10012358;
  fVar20 = (param_1[7] - param_1[0x18]) * _DAT_1001235c;
  fVar21 = (param_1[8] - param_1[0x17]) * _DAT_10012360;
  fVar22 = (param_1[9] - param_1[0x16]) * _DAT_10012364;
  fVar23 = (param_1[10] - param_1[0x15]) * _DAT_10012368;
  fVar24 = (param_1[0xb] - param_1[0x14]) * _DAT_1001236c;
  fVar25 = (param_1[0xc] - param_1[0x13]) * _DAT_10012370;
  fVar26 = (param_1[0xd] - param_1[0x12]) * _DAT_10012374;
  fVar27 = (param_1[0xe] - param_1[0x11]) * _DAT_10012378;
  fVar14 = (param_1[0xf] - param_1[0x10]) * _DAT_1001237c;
  fVar11 = fVar14 + fVar10;
  fVar13 = fVar27 + fVar12;
  fVar1 = fVar15 + fVar26;
  fVar2 = fVar16 + fVar25;
  fVar3 = fVar17 + fVar24;
  fVar4 = fVar18 + fVar23;
  fVar5 = fVar19 + fVar22;
  fVar6 = fVar21 + fVar20;
  fVar7 = fVar6 + fVar11;
  fVar8 = fVar5 + fVar13;
  fVar9 = fVar4 + fVar1;
  fVar28 = fVar3 + fVar2;
  fVar29 = fVar28 + fVar7;
  fVar31 = fVar9 + fVar8;
  fVar30 = (fVar29 - fVar31) * _DAT_100123b8;
  fVar28 = (fVar7 - fVar28) * _DAT_100123b0;
  fVar7 = (fVar8 - fVar9) * _DAT_100123b4;
  fVar32 = (fVar28 - fVar7) * _DAT_100123b8;
  fVar28 = fVar32 + fVar7 + fVar28;
  fVar6 = (fVar11 - fVar6) * _DAT_100123a0;
  fVar5 = (fVar13 - fVar5) * _DAT_100123a4;
  fVar4 = (fVar1 - fVar4) * _DAT_100123a8;
  fVar1 = (fVar2 - fVar3) * _DAT_100123ac;
  fVar3 = fVar1 + fVar6;
  fVar7 = fVar4 + fVar5;
  fVar2 = (fVar3 - fVar7) * _DAT_100123b8;
  fVar1 = (fVar6 - fVar1) * _DAT_100123b0;
  fVar4 = (fVar5 - fVar4) * _DAT_100123b4;
  fVar13 = (fVar1 - fVar4) * _DAT_100123b8;
  fVar1 = fVar13 + fVar4 + fVar1;
  fVar11 = fVar1 + fVar7 + fVar3;
  fVar1 = fVar2 + fVar1;
  fVar2 = fVar2 + fVar13;
  fVar5 = (fVar10 - fVar14) * _DAT_10012380;
  fVar8 = (fVar12 - fVar27) * _DAT_10012384;
  fVar12 = (fVar15 - fVar26) * _DAT_10012388;
  fVar14 = (fVar16 - fVar25) * _DAT_1001238c;
  fVar15 = (fVar17 - fVar24) * _DAT_10012390;
  fVar16 = (fVar18 - fVar23) * _DAT_10012394;
  fVar17 = (fVar19 - fVar22) * _DAT_10012398;
  fVar10 = (fVar20 - fVar21) * _DAT_1001239c;
  fVar6 = fVar10 + fVar5;
  fVar9 = fVar17 + fVar8;
  fVar3 = fVar16 + fVar12;
  fVar7 = fVar15 + fVar14;
  fVar18 = fVar7 + fVar6;
  fVar19 = fVar3 + fVar9;
  fVar4 = (fVar18 - fVar19) * _DAT_100123b8;
  fVar7 = (fVar6 - fVar7) * _DAT_100123b0;
  fVar3 = (fVar9 - fVar3) * _DAT_100123b4;
  fVar20 = (fVar7 - fVar3) * _DAT_100123b8;
  fVar7 = fVar20 + fVar3 + fVar7;
  fVar5 = (fVar5 - fVar10) * _DAT_100123a0;
  fVar8 = (fVar8 - fVar17) * _DAT_100123a4;
  fVar12 = (fVar12 - fVar16) * _DAT_100123a8;
  fVar10 = (fVar14 - fVar15) * _DAT_100123ac;
  fVar6 = fVar10 + fVar5;
  fVar9 = fVar12 + fVar8;
  fVar3 = (fVar6 - fVar9) * _DAT_100123b8;
  fVar5 = (fVar5 - fVar10) * _DAT_100123b0;
  fVar8 = (fVar8 - fVar12) * _DAT_100123b4;
  fVar10 = (fVar5 - fVar8) * _DAT_100123b8;
  fVar5 = fVar8 + fVar5 + fVar10;
  fVar6 = fVar9 + fVar6 + fVar5;
  fVar5 = fVar5 + fVar3;
  fVar3 = fVar3 + fVar10;
  fVar8 = fVar19 + fVar18 + fVar6;
  fVar6 = fVar6 + fVar7;
  fVar7 = fVar7 + fVar5;
  fVar5 = fVar5 + fVar4;
  fVar4 = fVar3 + fVar4;
  fVar3 = fVar20 + fVar3;
  param_2[0xf] = fVar8 + fVar31 + fVar29;
  param_2[0xd] = fVar11 + fVar8;
  param_2[0xb] = fVar11 + fVar6;
  param_2[9] = fVar6 + fVar28;
  param_2[7] = fVar7 + fVar28;
  param_2[5] = fVar1 + fVar7;
  param_2[3] = fVar1 + fVar5;
  param_2[1] = fVar5 + fVar30;
  param_2[0x11] = fVar4 + fVar30;
  param_2[0x13] = fVar2 + fVar4;
  param_2[0x15] = fVar3 + fVar2;
  param_2[0x17] = fVar32 + fVar3;
  param_2[0x19] = fVar20 + fVar10 + fVar32;
  param_2[0x1f] = fVar10;
  param_2[0x1b] = fVar13 + fVar20 + fVar10;
  param_2[0x1d] = fVar13 + fVar10;
  return;
}



/* ==== FUN_100051dd @ 100051dd ==== 
 * signature: undefined __cdecl FUN_100051dd(undefined2 * param_1, undefined4 param_2, int param_3, int param_4)
 * body: 100051dd-1000526b
 */

void __cdecl FUN_100051dd(undefined2 *param_1,float *param_2,int param_3,int param_4)

{
  longlong lVar1;
  
  if (0 < param_4) {
    do {
      lVar1 = __ftol();
      *param_1 = (short)lVar1;
      param_4 = param_4 + -1;
      param_1 = param_1 + param_3;
    } while (param_4 != 0);
  }
  return;
}



/* ==== FUN_1000526c @ 1000526c ==== 
 * signature: undefined __cdecl FUN_1000526c(short param_1, int param_2, int param_3, int param_4)
 * body: 1000526c-100052af
 */

void __cdecl FUN_1000526c(short param_1,int param_2,int param_3,int param_4)

{
  float *pfVar1;
  
  if (param_4 == 1) {
    FUN_100052b0(param_1,(float *)(param_2 + param_3 * 4));
  }
  else {
    pfVar1 = (float *)(param_2 + param_3 * 4);
    FUN_100053e4(param_1,pfVar1,pfVar1 + 0x480);
  }
  return;
}



/* ==== FUN_100052b0 @ 100052b0 ==== 
 * signature: undefined __cdecl FUN_100052b0(short param_1, float * param_2)
 * body: 100052b0-100053e3
 */

void __cdecl FUN_100052b0(short param_1,float *param_2)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  float *local_1c;
  int local_18;
  
  iVar7 = 0;
  fVar4 = 0.0;
  fVar3 = 0.0;
  pfVar6 = (float *)&DAT_100123c0;
  do {
    iVar1 = param_1 + iVar7;
    iVar7 = iVar7 + 0x40;
    pfVar5 = pfVar6 + 4;
    fVar4 = (float)(&DAT_1001cd20)[iVar1 + 0x20U & 0x1ff] * pfVar6[3] + fVar4;
    fVar3 = (float)(&DAT_1001cd20)[iVar1 + 0x30U & 0x1ff] * pfVar6[2] +
            (float)(&DAT_1001cd20)[iVar1 + 0x10U & 0x1ff] * *pfVar6 + fVar3;
    pfVar6 = pfVar5;
  } while (iVar7 < 0x200);
  local_18 = 1;
  *param_2 = fVar3;
  param_2[0x10] = fVar4;
  local_1c = param_2 + 0x1f;
  do {
    param_2 = param_2 + 1;
    iVar7 = 0;
    fVar4 = 0.0;
    fVar3 = 0.0;
    pfVar6 = pfVar5;
    do {
      uVar2 = param_1 + local_18 + 0x10 + iVar7;
      pfVar5 = pfVar6 + 4;
      iVar7 = iVar7 + 0x40;
      fVar3 = pfVar6[2] * (float)(&DAT_1001cd20)[param_1 + local_18 + -0x20 + iVar7 & 0x1ff] +
              *pfVar6 * (float)(&DAT_1001cd20)[uVar2 & 0x1ff] + fVar3;
      fVar4 = pfVar6[3] * (float)(&DAT_1001cd20)[param_1 + local_18 + -0x20 + iVar7 & 0x1ff] +
              pfVar6[1] * (float)(&DAT_1001cd20)[uVar2 & 0x1ff] + fVar4;
      pfVar6 = pfVar5;
    } while (iVar7 < 0x200);
    *param_2 = fVar3;
    *local_1c = fVar4;
    local_18 = local_18 + 1;
    local_1c = local_1c + -1;
  } while (local_18 < 0x10);
  return;
}



/* ==== FUN_100053e4 @ 100053e4 ==== 
 * signature: undefined __cdecl FUN_100053e4(short param_1, float * param_2, float * param_3)
 * body: 100053e4-100055e7
 */

void __cdecl FUN_100053e4(short param_1,float *param_2,float *param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  uint uVar11;
  float *local_34;
  float *local_30;
  int local_2c;
  int local_28;
  
  iVar8 = 0;
  fVar5 = 0.0;
  fVar4 = 0.0;
  fVar3 = 0.0;
  fVar2 = 0.0;
  pfVar10 = (float *)&DAT_100123c0;
  do {
    iVar1 = iVar8 + param_1;
    iVar8 = iVar8 + 0x40;
    uVar6 = iVar1 + 0x10U & 0x1ff;
    uVar7 = iVar1 + 0x20U & 0x1ff;
    uVar11 = iVar1 + 0x30U & 0x1ff;
    fVar3 = (float)(&DAT_1001cd20)[uVar7] * pfVar10[3] + fVar3;
    fVar2 = (float)(&DAT_1001cd20)[uVar11] * pfVar10[2] +
            (float)(&DAT_1001cd20)[uVar6] * *pfVar10 + fVar2;
    pfVar9 = pfVar10 + 4;
    fVar5 = (float)(&DAT_1001d520)[uVar7] * pfVar10[3] + fVar5;
    fVar4 = (float)(&DAT_1001d520)[uVar11] * pfVar10[2] +
            (float)(&DAT_1001d520)[uVar6] * *pfVar10 + fVar4;
    pfVar10 = pfVar9;
  } while (iVar8 < 0x200);
  *param_2 = fVar2;
  *param_3 = fVar4;
  param_2[0x10] = fVar3;
  param_3[0x10] = fVar5;
  local_30 = param_2 + 0x1f;
  local_2c = 1;
  local_34 = param_3 + 0x1f;
  do {
    param_2 = param_2 + 1;
    param_3 = param_3 + 1;
    fVar5 = 0.0;
    fVar4 = 0.0;
    fVar3 = 0.0;
    fVar2 = 0.0;
    local_28 = 0;
    pfVar10 = pfVar9;
    do {
      iVar8 = local_28 + 0x40;
      uVar6 = local_28 + 0x10 + param_1 + local_2c & 0x1ff;
      uVar7 = local_28 + 0x20 + param_1 + local_2c & 0x1ff;
      fVar2 = (float)(&DAT_1001cd20)[uVar7] * pfVar10[2] +
              (float)(&DAT_1001cd20)[uVar6] * *pfVar10 + fVar2;
      fVar3 = (float)(&DAT_1001cd20)[uVar7] * pfVar10[3] +
              (float)(&DAT_1001cd20)[uVar6] * pfVar10[1] + fVar3;
      pfVar9 = pfVar10 + 4;
      fVar4 = (float)(&DAT_1001d520)[uVar7] * pfVar10[2] +
              (float)(&DAT_1001d520)[uVar6] * *pfVar10 + fVar4;
      fVar5 = (float)(&DAT_1001d520)[uVar7] * pfVar10[3] +
              (float)(&DAT_1001d520)[uVar6] * pfVar10[1] + fVar5;
      pfVar10 = pfVar9;
      local_28 = iVar8;
    } while (iVar8 < 0x200);
    *param_2 = fVar2;
    *local_30 = fVar3;
    *param_3 = fVar4;
    *local_34 = fVar5;
    local_30 = local_30 + -1;
    local_2c = local_2c + 1;
    local_34 = local_34 + -1;
  } while (local_2c < 0x10);
  return;
}



/* ==== FUN_100055e8 @ 100055e8 ==== 
 * signature: undefined __stdcall FUN_100055e8(void)
 * body: 100055e8-100055fe
 */

void FUN_100055e8(void)

{
  DAT_1001dd20 = 0;
  DAT_1001e530 = 0;
  DAT_1001dd24 = 0;
  DAT_100193f4 = 0;
  return;
}



/* ==== FUN_100055ff @ 100055ff ==== 
 * signature: undefined4 __stdcall FUN_100055ff(void)
 * body: 100055ff-10005604
 */

undefined4 FUN_100055ff(void)

{
  return DAT_100193f4;
}



/* ==== FUN_10005605 @ 10005605 ==== 
 * signature: undefined __cdecl FUN_10005605(int param_1)
 * body: 10005605-10005636
 */

void __cdecl FUN_10005605(int param_1)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = param_1 >> 3;
  uVar4 = DAT_1001dd20;
  if (0 < iVar3) {
    do {
      uVar1 = FUN_100030f6(8);
      uVar2 = uVar4 & 0x7ff;
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + -1;
      (&DAT_1001dd30)[uVar2] = (char)uVar1;
    } while (iVar3 != 0);
  }
  return;
}



/* ==== FUN_10005637 @ 10005637 ==== 
 * signature: undefined __cdecl FUN_10005637(int param_1)
 * body: 10005637-10005677
 */

void __cdecl FUN_10005637(int param_1)

{
  FUN_10005605(param_1 * 8);
  DAT_100193f4 = DAT_100193f4 + param_1;
  DAT_1001dd20 = DAT_1001dd20 + param_1 & 0x7ff;
  if (0x7ff < DAT_100193f4) {
    DAT_100193f4 = 0x800;
  }
  return;
}



/* ==== FUN_10005678 @ 10005678 ==== 
 * signature: undefined __stdcall FUN_10005678(void)
 * body: 10005678-10005682
 */

void FUN_10005678(void)

{
  DAT_1001dd24 = 0;
  return;
}



/* ==== FUN_10005683 @ 10005683 ==== 
 * signature: undefined4 __stdcall FUN_10005683(void)
 * body: 10005683-10005688
 */

undefined4 FUN_10005683(void)

{
  return DAT_1001dd24;
}



/* ==== FUN_10005689 @ 10005689 ==== 
 * signature: ushort __cdecl FUN_10005689(int param_1)
 * body: 10005689-1000571a
 */

ushort __cdecl FUN_10005689(int param_1)

{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  bVar2 = (byte)DAT_1001e530 & 0xf;
  iVar3 = (int)(DAT_1001e530 & 0xfffffff7) >> 3;
  uVar1 = CONCAT11((&DAT_1001dd30)[iVar3],(&DAT_1001dd31)[iVar3]) << bVar2;
  iVar5 = param_1 - (~DAT_1001e530 & 0xf);
  if (iVar5 != 1 && -1 < iVar5 + -1) {
    uVar4 = iVar3 + 2U & 0x7ff;
    uVar1 = uVar1 | CONCAT11((&DAT_1001dd30)[uVar4],(&DAT_1001dd31)[uVar4]) >> (0x10 - bVar2 & 0x1f)
    ;
  }
  DAT_1001dd24 = DAT_1001dd24 + param_1;
  DAT_1001e530 = DAT_1001e530 + param_1 & 0x3fff;
  return uVar1 >> (0x10U - (char)param_1 & 0x1f);
}



/* ==== FUN_1000571b @ 1000571b ==== 
 * signature: undefined4 __stdcall FUN_1000571b(void)
 * body: 1000571b-1000574d
 */

undefined4 FUN_1000571b(void)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  
  iVar1 = DAT_1001e530;
  iVar2 = (int)DAT_1001e530 >> 3;
  bVar3 = (byte)DAT_1001e530;
  DAT_1001dd24 = DAT_1001dd24 + 1;
  DAT_1001e530 = DAT_1001e530 + 1 & 0x3fff;
  return CONCAT22((short)(iVar1 >> 0x13),
                  (ushort)((byte)((&DAT_1001dd30)[iVar2] << (bVar3 & 7)) >> 7));
}



/* ==== FUN_1000574e @ 1000574e ==== 
 * signature: undefined __cdecl FUN_1000574e(int param_1)
 * body: 1000574e-10005764
 */

void __cdecl FUN_1000574e(int param_1)

{
  DAT_1001e530 = (DAT_1001dd20 - param_1 & 0x7ffU) << 3;
  return;
}



/* ==== FUN_10005765 @ 10005765 ==== 
 * signature: undefined __cdecl FUN_10005765(int param_1)
 * body: 10005765-1000577f
 */

void __cdecl FUN_10005765(int param_1)

{
  DAT_1001dd24 = DAT_1001dd24 + param_1;
  DAT_1001e530 = param_1 + DAT_1001e530 & 0x3fff;
  return;
}



/* ==== FUN_10005780 @ 10005780 ==== 
 * signature: undefined4 __cdecl FUN_10005780(int param_1, short * param_2)
 * body: 10005780-100057d4
 */

undefined4 __cdecl FUN_10005780(int param_1,short *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  short sVar3;
  ushort uVar4;
  
  uVar1 = FUN_100057d5(param_1);
  sVar3 = (short)(ushort)uVar1 >> 4;
  uVar4 = (ushort)uVar1 & 0xf;
  if (sVar3 != 0) {
    uVar2 = FUN_1000571b();
    if ((short)uVar2 == 1) {
      sVar3 = -sVar3;
    }
  }
  if ((uVar1 & 0xf) != 0) {
    uVar2 = FUN_1000571b();
    if ((short)uVar2 == 1) {
      uVar4 = -uVar4;
    }
  }
  *param_2 = sVar3;
  param_2[2] = uVar4;
  return 1;
}



/* ==== FUN_100057d5 @ 100057d5 ==== 
 * signature: uint __cdecl FUN_100057d5(int param_1)
 * body: 100057d5-1000584d
 */

uint __cdecl FUN_100057d5(int param_1)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  uint uVar6;
  
  iVar4 = DAT_1001e530;
  iVar3 = DAT_1001dd24;
  uVar6 = 0;
  while( true ) {
    uVar5 = FUN_10005689(2);
    uVar2 = *(ushort *)(param_1 + ((uint)uVar5 + uVar6 * 4) * 2);
    if ((char)(uVar2 >> 8) != '\0') break;
    uVar6 = uVar2 & 0xff;
  }
  puVar1 = (ushort *)(param_1 + ((uint)uVar5 + uVar6 * 4) * 2);
  DAT_1001e530 = (uint)(*puVar1 >> 8) + iVar4 & 0x3fff;
  DAT_1001dd24 = (uint)(*puVar1 >> 8) + iVar3;
  return CONCAT22((short)((uint)DAT_1001dd24 >> 0x10),*puVar1) & 0xffff00ff;
}



/* ==== FUN_1000584e @ 1000584e ==== 
 * signature: undefined4 __cdecl FUN_1000584e(int param_1, short * param_2, int param_3)
 * body: 1000584e-100058cc
 */

undefined4 __cdecl FUN_1000584e(int param_1,short *param_2,int param_3)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  short sVar4;
  ushort uVar5;
  
  uVar2 = FUN_100057d5(param_1);
  sVar4 = (short)(ushort)uVar2 >> 4;
  uVar5 = (ushort)uVar2 & 0xf;
  if (sVar4 == 0xf) {
    uVar1 = FUN_10005689(param_3);
    sVar4 = uVar1 + 0xf;
  }
  if (sVar4 != 0) {
    uVar3 = FUN_1000571b();
    if ((short)uVar3 == 1) {
      sVar4 = -sVar4;
    }
  }
  if (uVar5 == 0xf) {
    uVar5 = FUN_10005689(param_3);
    uVar5 = uVar5 + 0xf;
  }
  if (uVar5 != 0) {
    uVar3 = FUN_1000571b();
    if ((short)uVar3 == 1) {
      uVar5 = -uVar5;
    }
  }
  *param_2 = sVar4;
  param_2[2] = uVar5;
  return 1;
}



/* ==== FUN_100058cd @ 100058cd ==== 
 * signature: undefined4 __cdecl FUN_100058cd(int param_1, ushort * param_2)
 * body: 100058cd-1000596c
 */

undefined4 __cdecl FUN_100058cd(int param_1,ushort *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  
  uVar1 = FUN_100057d5(param_1);
  uVar6 = (ushort)uVar1;
  uVar3 = (uVar6 & 8) >> 3;
  uVar4 = (uVar6 & 4) >> 2;
  uVar5 = (uVar6 & 2) >> 1;
  uVar6 = uVar6 & 1;
  if ((uVar1 & 8) != 0) {
    uVar2 = FUN_1000571b();
    if ((short)uVar2 == 1) {
      uVar3 = -uVar3;
    }
  }
  if ((uVar1 & 4) != 0) {
    uVar2 = FUN_1000571b();
    if ((short)uVar2 == 1) {
      uVar4 = -uVar4;
    }
  }
  if ((uVar1 & 2) != 0) {
    uVar2 = FUN_1000571b();
    if ((short)uVar2 == 1) {
      uVar5 = -uVar5;
    }
  }
  if ((uVar1 & 1) != 0) {
    uVar2 = FUN_1000571b();
    if ((short)uVar2 == 1) {
      uVar6 = -uVar6;
    }
  }
  *param_2 = uVar3;
  param_2[2] = uVar4;
  param_2[4] = uVar5;
  param_2[6] = uVar6;
  return 1;
}



/* ==== FUN_1000596d @ 1000596d ==== 
 * signature: undefined __cdecl FUN_1000596d(int param_1, int param_2)
 * body: 1000596d-100059bf
 */

void __cdecl FUN_1000596d(int param_1,int param_2)

{
  undefined2 *puVar1;
  
  puVar1 = &DAT_10020a4c + param_2 * 0x30 + param_1 * 0x16;
  if (puVar1[0x14] != 0) {
    if ((puVar1[5] == 2) && (puVar1[4] != 0)) {
      if (puVar1[6] == 0) {
        FUN_10005b33(param_1,param_2,(int)puVar1);
      }
      else {
        FUN_10005c31(param_1,param_2,(int)puVar1);
      }
    }
    else {
      FUN_100059c0(param_1,param_2,(int)puVar1);
    }
  }
  return;
}



/* ==== FUN_100059c0 @ 100059c0 ==== 
 * signature: undefined __cdecl FUN_100059c0(undefined4 param_1, int param_2, int param_3)
 * body: 100059c0-10005a71
 */

void __cdecl FUN_100059c0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  int *piVar6;
  int local_8;
  
  iVar4 = (int)DAT_10020b24;
  local_8 = 0;
  if (0 < *(short *)(param_3 + 0x28)) {
    piVar6 = &DAT_100118b0;
    psVar5 = (short *)(&DAT_10020940 + param_2 * 0x7c);
    do {
      sVar2 = *psVar5;
      psVar5 = psVar5 + 1;
      iVar1 = ((DAT_10020b30 * 3 + iVar4) * 0x25 + local_8) * 4;
      iVar3 = *piVar6;
      piVar6 = piVar6 + 1;
      FUN_10005a72((int)(&DAT_1001bb20 + param_2 * 0x240),*(int *)(&DAT_10011ac8 + iVar1),
                   *(int *)(&DAT_10011acc + iVar1),
                   ((*(short *)(param_3 + 0x1e) * iVar3 + (int)sVar2) *
                    (*(short *)(param_3 + 0x20) + 1) * 2 + 0xd2) - (int)*(short *)(param_3 + 4));
      local_8 = local_8 + 1;
    } while (local_8 < *(short *)(param_3 + 0x28));
  }
  return;
}



/* ==== FUN_10005a72 @ 10005a72 ==== 
 * signature: undefined __cdecl FUN_10005a72(int param_1, int param_2, int param_3, int param_4)
 * body: 10005a72-10005b32
 */

void __cdecl FUN_10005a72(int param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  undefined4 *puVar5;
  float10 fVar6;
  
  if ((param_4 < 0x80) && (-1 < param_4)) {
    fVar1 = *(float *)(&DAT_100114b0 + param_4 * 4);
    if (param_2 < param_3) {
      iVar3 = param_3 - param_2;
      pfVar4 = (float *)(param_1 + param_2 * 4);
      do {
        iVar2 = FUN_10007250((int)*(short *)pfVar4);
        if (iVar2 == 0) {
          *pfVar4 = 0.0;
        }
        else {
          if (iVar2 < 0x80) {
            fVar6 = (float10)*(float *)(&DAT_100116b0 + iVar2 * 4);
          }
          else {
            fVar6 = (float10)FUN_10007200(SUB84((double)iVar2,0),
                                          (int)((ulonglong)(double)iVar2 >> 0x20),0x55555555,
                                          0x3ff55555);
          }
          if (*(short *)pfVar4 < 1) {
            *pfVar4 = -((float)fVar6 * fVar1);
          }
          else {
            *pfVar4 = (float)fVar6 * fVar1;
          }
        }
        pfVar4 = pfVar4 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  else if (param_2 < param_3) {
    puVar5 = (undefined4 *)(param_1 + param_2 * 4);
    for (iVar3 = param_3 - param_2; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
  }
  return;
}



/* ==== FUN_10005b33 @ 10005b33 ==== 
 * signature: undefined __cdecl FUN_10005b33(undefined4 param_1, int param_2, int param_3)
 * body: 10005b33-10005c30
 */

void __cdecl FUN_10005b33(undefined4 param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  int local_1c;
  short *local_14;
  int local_c;
  
  iVar3 = (int)DAT_10020b24;
  iVar7 = 0;
  if (0 < *(short *)(param_3 + 0x28)) {
    do {
      iVar4 = ((DAT_10020b30 * 3 + iVar3) * 0x25 + iVar7) * 4;
      iVar2 = *(int *)(&DAT_10011b28 + iVar4);
      iVar4 = *(int *)(&DAT_10011b24 + iVar4);
      local_14 = (short *)(param_3 + 0x14);
      local_c = 0;
      local_1c = 3;
      psVar6 = (short *)(&DAT_1002096e + (param_2 * 0x3e + iVar7) * 2);
      do {
        iVar5 = *(int *)(&DAT_10011b24 + ((DAT_10020b30 * 3 + iVar3) * 0x25 + iVar7) * 4) * 3 +
                local_c;
        sVar1 = *psVar6;
        psVar6 = psVar6 + 0xd;
        FUN_10005a72((int)(&DAT_1001bb20 + param_2 * 0x240),iVar5,(iVar2 - iVar4) + iVar5,
                     (((*(short *)(param_3 + 0x20) + 1) * (int)sVar1 + *local_14 * 4) * 2 + 0xd2) -
                     (int)*(short *)(param_3 + 4));
        local_14 = local_14 + 1;
        local_c = local_c + (iVar2 - iVar4);
        local_1c = local_1c + -1;
      } while (local_1c != 0);
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(short *)(param_3 + 0x28));
  }
  return;
}



/* ==== FUN_10005c31 @ 10005c31 ==== 
 * signature: undefined __cdecl FUN_10005c31(undefined4 param_1, int param_2, int param_3)
 * body: 10005c31-10005dd9
 */

void __cdecl FUN_10005c31(undefined4 param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  int *piVar7;
  int iVar8;
  int local_20;
  short *local_18;
  int local_8;
  
  iVar3 = (int)DAT_10020b24;
  local_8 = 0;
  if ((-(uint)(DAT_10020b2e == 1) & 2) != 0xfffffffa) {
    piVar7 = &DAT_100118b0;
    psVar6 = (short *)(&DAT_10020940 + param_2 * 0x7c);
    do {
      sVar1 = *psVar6;
      psVar6 = psVar6 + 1;
      iVar8 = ((DAT_10020b30 * 3 + iVar3) * 0x25 + local_8) * 4;
      iVar2 = *piVar7;
      piVar7 = piVar7 + 1;
      FUN_10005a72((int)(&DAT_1001bb20 + param_2 * 0x240),*(int *)(&DAT_10011ac8 + iVar8),
                   *(int *)(&DAT_10011acc + iVar8),
                   ((*(short *)(param_3 + 0x1e) * iVar2 + (int)sVar1) *
                    (*(short *)(param_3 + 0x20) + 1) * 2 + 0xd2) - (int)*(short *)(param_3 + 4));
      local_8 = local_8 + 1;
    } while (local_8 < (int)((-(uint)(DAT_10020b2e == 1) & 2) + 6));
  }
  iVar8 = 3;
  if (3 < *(short *)(param_3 + 0x28)) {
    do {
      iVar4 = ((DAT_10020b30 * 3 + iVar3) * 0x25 + iVar8) * 4;
      iVar2 = *(int *)(&DAT_10011b28 + iVar4);
      iVar4 = *(int *)(&DAT_10011b24 + iVar4);
      local_18 = (short *)(param_3 + 0x14);
      local_8 = 0;
      local_20 = 3;
      psVar6 = (short *)(&DAT_1002096e + (param_2 * 0x3e + iVar8) * 2);
      do {
        iVar5 = *(int *)(&DAT_10011b24 + ((DAT_10020b30 * 3 + iVar3) * 0x25 + iVar8) * 4) * 3 +
                local_8;
        sVar1 = *psVar6;
        psVar6 = psVar6 + 0xd;
        FUN_10005a72((int)(&DAT_1001bb20 + param_2 * 0x240),iVar5,(iVar2 - iVar4) + iVar5,
                     (((*(short *)(param_3 + 0x20) + 1) * (int)sVar1 + *local_18 * 4) * 2 + 0xd2) -
                     (int)*(short *)(param_3 + 4));
        local_18 = local_18 + 1;
        local_8 = local_8 + (iVar2 - iVar4);
        local_20 = local_20 + -1;
      } while (local_20 != 0);
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(short *)(param_3 + 0x28));
  }
  return;
}



/* ==== FUN_10005dda @ 10005dda ==== 
 * signature: undefined __cdecl FUN_10005dda(int param_1, int param_2)
 * body: 10005dda-10006091
 */

void __cdecl FUN_10005dda(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  ushort *puVar9;
  int local_2c [3];
  int local_20;
  short *local_1c;
  int local_18;
  short *local_14;
  uint local_10;
  undefined *local_c;
  undefined4 *local_8;
  
  iVar2 = param_2 * 0x60 + param_1 * 0x2c;
  iVar8 = 0;
  psVar4 = &DAT_10020a4c + param_1 * 0x16 + param_2 * 0x30;
  local_8 = &DAT_1001bb20 + param_2 * 0x240;
  if (((&DAT_10020a54)[param_1 * 0x16 + param_2 * 0x30] == 0) ||
     ((&DAT_10020a56)[param_1 * 0x16 + param_2 * 0x30] != 2)) {
    iVar3 = (int)(short)(&DAT_10020a66)[param_1 * 0x16 + param_2 * 0x30] +
            (DAT_10020b30 * 3 + (int)DAT_10020b24) * 0x25;
    local_2c[0] = *(int *)(&DAT_10011acc + iVar3 * 4);
    local_2c[1] = *(int *)(&DAT_10011ad0 +
                          ((short)(&DAT_10020a68)[param_1 * 0x16 + param_2 * 0x30] + iVar3) * 4);
  }
  else {
    if ((DAT_10020b32 == 0) || (local_2c[0] = 0x48, DAT_10020b24 != 2)) {
      local_2c[0] = 0x24;
    }
    local_2c[1] = 0x240;
  }
  local_2c[2] = (short)(&DAT_10020a4e)[param_1 * 0x16 + param_2 * 0x30] * 2;
  if (local_2c[2] <= local_2c[0]) {
    local_2c[0] = local_2c[2];
  }
  if (local_2c[2] <= local_2c[1]) {
    local_2c[1] = local_2c[2];
  }
  piVar5 = local_2c;
  local_1c = &DAT_10020a5a + param_1 * 0x16 + param_2 * 0x30;
  local_18 = iVar2;
  do {
    sVar1 = *local_1c;
    local_c = *(undefined **)(&DAT_100112e4 + sVar1 * 8);
    if (local_c == (undefined *)0x0) {
      if ((sVar1 == 4) || (sVar1 == 0xe)) {
        DAT_10020b50._0_1_ = (byte)DAT_10020b50 | 1;
      }
      if (iVar8 < *piVar5) {
        uVar6 = (*piVar5 - iVar8) + 1U >> 1;
        puVar7 = local_8 + iVar8;
        iVar8 = iVar8 + uVar6 * 2;
        do {
          *(undefined2 *)puVar7 = 0;
          *(undefined2 *)(puVar7 + 1) = 0;
          uVar6 = uVar6 - 1;
          puVar7 = puVar7 + 2;
        } while (uVar6 != 0);
      }
    }
    else {
      local_20 = *(int *)(&DAT_100112e0 + sVar1 * 8);
      if (local_20 == 0) {
        if (iVar8 < *piVar5) {
          local_14 = (short *)(local_8 + iVar8);
          local_10 = (*piVar5 - iVar8) + 1U >> 1;
          iVar8 = iVar8 + local_10 * 2;
          do {
            FUN_10005780((int)local_c,local_14);
            local_14 = local_14 + 4;
            local_10 = local_10 - 1;
          } while (local_10 != 0);
          local_10 = 0;
        }
      }
      else if (iVar8 < *piVar5) {
        local_14 = (short *)(local_8 + iVar8);
        local_10 = (*piVar5 - iVar8) + 1U >> 1;
        iVar8 = iVar8 + local_10 * 2;
        do {
          FUN_1000584e((int)local_c,local_14,local_20);
          local_14 = local_14 + 4;
          local_10 = local_10 - 1;
        } while (local_10 != 0);
        local_10 = 0;
      }
    }
    piVar5 = piVar5 + 1;
    local_1c = local_1c + 1;
  } while (piVar5 < &local_20);
  local_c = (&PTR_DAT_100113e4)[*(short *)((int)&DAT_10020a6e + local_18) * 2];
  iVar3 = FUN_10005683();
  if (iVar3 < *psVar4) {
    puVar9 = (ushort *)(local_8 + iVar8);
    do {
      if (0x23c < iVar8) break;
      iVar8 = iVar8 + 4;
      FUN_100058cd((int)local_c,puVar9);
      puVar9 = puVar9 + 8;
      iVar3 = FUN_10005683();
    } while (iVar3 < *psVar4);
  }
  sVar1 = *psVar4;
  iVar3 = FUN_10005683();
  iVar3 = sVar1 - iVar3;
  if (iVar3 < 0) {
    iVar8 = iVar8 + -4;
  }
  if (iVar3 != 0) {
    FUN_10005765(iVar3);
  }
  if (iVar8 < 0) {
    iVar8 = 0;
  }
  iVar8 = iVar8 + -1;
  if (0 < iVar8) {
    psVar4 = (short *)(local_8 + iVar8);
    do {
      if (*psVar4 != 0) break;
      psVar4 = psVar4 + -2;
      iVar8 = iVar8 + -1;
    } while (0 < iVar8);
  }
  iVar3 = iVar8 + 1;
  *(short *)(&DAT_10020a72 + iVar2) = (short)iVar8 + 1;
  if (iVar3 < 0x240) {
    puVar7 = local_8 + iVar3;
    for (iVar8 = 0x240 - iVar3; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
  }
  if (((&DAT_10020a54)[param_1 * 0x16 + param_2 * 0x30] == 0) ||
     ((&DAT_10020a56)[param_1 * 0x16 + param_2 * 0x30] != 2)) {
    iVar8 = 0;
    piVar5 = (int *)(&DAT_10011ac8 + (DAT_10020b30 * 3 + (int)DAT_10020b24) * 0x94);
    do {
      if (iVar3 <= *piVar5) break;
      piVar5 = piVar5 + 1;
      iVar8 = iVar8 + 1;
    } while (iVar8 < 0x17);
  }
  else {
    iVar8 = 0;
    piVar5 = (int *)(&DAT_10011b24 + (DAT_10020b30 * 3 + (int)DAT_10020b24) * 0x94);
    do {
      if (iVar3 <= *piVar5 * 3) break;
      piVar5 = piVar5 + 1;
      iVar8 = iVar8 + 1;
    } while (iVar8 < 0xe);
  }
  *(short *)(&DAT_10020a74 + iVar2) = (short)iVar8;
  return;
}



/* ==== FUN_10006092 @ 10006092 ==== 
 * signature: undefined4 __stdcall FUN_10006092(void)
 * body: 10006092-100063b2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10006092(void)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  ushort *puVar5;
  ushort *puVar6;
  undefined2 *puVar7;
  int iVar8;
  int local_c;
  ushort *local_8;
  int local_4;
  
  iVar2 = FUN_100063b3();
  if (iVar2 == 0) {
    if ((DAT_10020b2e == 1) != 0xffffffff) {
      puVar7 = &DAT_10020a4c;
      iVar2 = (DAT_10020b2e == 1) + 1;
      do {
        if (0 < DAT_10020b12) {
          iVar8 = (int)DAT_10020b12;
          puVar4 = puVar7;
          do {
            *puVar4 = 0;
            puVar4[1] = 0;
            iVar8 = iVar8 + -1;
            puVar4[3] = 0;
            puVar4 = puVar4 + 0x30;
          } while (iVar8 != 0);
        }
        puVar7 = puVar7 + 0x16;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    uVar3 = 0;
  }
  else {
    if (DAT_10020b2e == 1) {
      DAT_10020a40 = FUN_100030f6(9);
      if (DAT_10020b12 == 1) {
        iVar2 = 5;
      }
      else {
        iVar2 = 3;
      }
      iVar8 = 0;
      _DAT_10020a42 = FUN_100030f6(iVar2);
      if (0 < DAT_10020b12) {
        puVar5 = &DAT_10020a44;
        do {
          iVar2 = 4;
          puVar6 = puVar5;
          do {
            uVar1 = FUN_100030f6(1);
            *puVar6 = uVar1;
            puVar6 = puVar6 + 1;
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
          puVar5 = puVar5 + 0x30;
          iVar8 = iVar8 + 1;
        } while (iVar8 < DAT_10020b12);
      }
    }
    else {
      DAT_10020a40 = FUN_100030f6(8);
      if (DAT_10020b12 == 1) {
        iVar2 = 1;
      }
      else {
        iVar2 = 2;
      }
      _DAT_10020a42 = FUN_100030f6(iVar2);
    }
    local_4 = 0;
    if ((DAT_10020b2e == 1) != 0xffffffff) {
      local_8 = &DAT_10020a4e;
      do {
        local_c = 0;
        puVar5 = local_8;
        if (0 < DAT_10020b12) {
          do {
            uVar1 = FUN_100030f6(0xc);
            puVar5[-1] = uVar1;
            uVar1 = FUN_100030f6(9);
            *puVar5 = uVar1;
            uVar1 = FUN_100030f6(8);
            puVar5[1] = uVar1;
            uVar1 = FUN_100030f6((-(uint)(DAT_10020b2e == 1) & 0xfffffffb) + 9);
            puVar5[2] = uVar1;
            uVar1 = FUN_100030f6(1);
            puVar5[3] = uVar1;
            if (0x120 < (short)*puVar5) {
              *puVar5 = 0;
              puVar5[-1] = 0;
              puVar5[2] = 0;
            }
            if (puVar5[3] == 0) {
              puVar6 = puVar5 + 6;
              iVar2 = 3;
              do {
                uVar1 = FUN_100030f6(5);
                *puVar6 = uVar1;
                puVar6 = puVar6 + 1;
                iVar2 = iVar2 + -1;
              } while (iVar2 != 0);
              uVar1 = FUN_100030f6(4);
              puVar5[0xc] = uVar1;
              uVar1 = FUN_100030f6(3);
              puVar5[0xd] = uVar1;
              puVar5[4] = 0;
            }
            else {
              uVar1 = FUN_100030f6(2);
              puVar5[4] = uVar1;
              puVar6 = puVar5 + 6;
              iVar2 = 2;
              uVar1 = FUN_100030f6(1);
              puVar5[5] = uVar1;
              do {
                uVar1 = FUN_100030f6(5);
                *puVar6 = uVar1;
                puVar6 = puVar6 + 1;
                iVar2 = iVar2 + -1;
              } while (iVar2 != 0);
              puVar6 = puVar5 + 9;
              iVar2 = 3;
              do {
                uVar1 = FUN_100030f6(3);
                *puVar6 = uVar1;
                puVar6 = puVar6 + 1;
                iVar2 = iVar2 + -1;
              } while (iVar2 != 0);
              if (puVar5[4] == 0) {
                *puVar5 = 0;
                puVar5[-1] = 0;
                puVar5[2] = 0;
              }
              else if ((puVar5[4] == 2) && (puVar5[5] == 0)) {
                puVar5[0xc] = 8;
              }
              else {
                puVar5[0xc] = 7;
              }
              puVar5[0xd] = 0x14 - puVar5[0xc];
            }
            if (DAT_10020b2e == 1) {
              uVar1 = FUN_100030f6(1);
              puVar5[0xe] = uVar1;
            }
            uVar1 = FUN_100030f6(1);
            puVar5[0xf] = uVar1;
            uVar1 = FUN_100030f6(1);
            puVar5[0x10] = uVar1;
            local_c = local_c + 1;
            puVar5[0x11] = 0;
            puVar5 = puVar5 + 0x30;
          } while (local_c < DAT_10020b12);
        }
        local_4 = local_4 + 1;
        local_8 = local_8 + 0x16;
      } while (local_4 < (int)((DAT_10020b2e == 1) + 1));
    }
    uVar3 = 1;
  }
  return uVar3;
}



/* ==== FUN_100063b3 @ 100063b3 ==== 
 * signature: undefined4 __stdcall FUN_100063b3(void)
 * body: 100063b3-10006464
 */

undefined4 FUN_100063b3(void)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  
  if (DAT_10020b34 == 0) {
    if (DAT_10020b4c != 0) {
      DAT_10020b36 = 1;
      return 0;
    }
  }
  else {
    if (DAT_10020b12 == 1) {
      iVar3 = (-(uint)(DAT_10020b2e == 1) & 8) + 9;
    }
    else {
      iVar3 = (-(uint)(DAT_10020b2e == 1) & 0xf) + 0x11;
    }
    FUN_1000328f(0x20);
    uVar1 = FUN_10006b27(0x10,0xffff);
    uVar2 = FUN_100030f6(0x10);
    uVar1 = FUN_10006b27(iVar3 << 3,uVar1);
    if (uVar1 != uVar2) {
      DAT_10020b36 = 1;
      return 0;
    }
    FUN_1000328f(iVar3 << 3);
  }
  return 1;
}



/* ==== FUN_10006465 @ 10006465 ==== 
 * signature: bool __stdcall FUN_10006465(void)
 * body: 10006465-100064e3
 */

bool FUN_10006465(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_10020b12 == 1) {
    iVar1 = (-(uint)(DAT_10020b2e == 1) & 8) + 9;
  }
  else {
    iVar1 = (-(uint)(DAT_10020b2e == 1) & 0xf) + 0x11;
  }
  iVar1 = ((int)(((int)DAT_10020b26 - (int)DAT_10020b2c) +
                ((int)DAT_10020b26 - (int)DAT_10020b2c >> 0x1f & 7U)) >> 3) - iVar1;
  iVar2 = FUN_100055ff();
  FUN_10005637(iVar1);
  iVar3 = (int)DAT_10020a40;
  if (iVar3 <= iVar2) {
    FUN_1000574e(iVar3 + iVar1);
  }
  return iVar3 <= iVar2;
}



/* ==== FUN_100064e4 @ 100064e4 ==== 
 * signature: undefined __cdecl FUN_100064e4(int param_1, int param_2)
 * body: 100064e4-10006b26
 */

/* WARNING: Type propagation algorithm not settling */

void __cdecl FUN_100064e4(int param_1,int param_2)

{
  ushort uVar1;
  ulonglong uVar2;
  ushort uVar3;
  undefined2 *puVar4;
  uint uVar5;
  ushort *puVar6;
  short *psVar7;
  int iVar8;
  ushort **ppuVar9;
  int iVar10;
  int *piVar11;
  int local_28;
  ushort *local_24;
  ushort *local_20;
  uint local_1c;
  uint local_18;
  ushort *local_14;
  ushort *local_10;
  ushort *local_c;
  ushort *local_8;
  
  FUN_10005678();
  uVar3 = DAT_10020b2a;
  if (DAT_10020b2e == 1) {
    if (((&DAT_10020a4c)[param_1 * 0x16 + param_2 * 0x30 + 4] != 0) &&
       ((&DAT_10020a4c)[param_1 * 0x16 + param_2 * 0x30 + 5] == 2)) {
      if ((&DAT_10020a4c)[param_1 * 0x16 + param_2 * 0x30 + 6] != 0) {
        psVar7 = &DAT_10020a4c + param_1 * 0x16 + param_2 * 0x30 + 3;
        iVar10 = param_2 * 0x7c;
        local_8 = (ushort *)0x8;
        puVar6 = (ushort *)(&DAT_10020940 + iVar10);
        do {
          uVar3 = FUN_10005689(*(int *)(&DAT_10011928 + *psVar7 * 4));
          *puVar6 = uVar3;
          puVar6 = puVar6 + 1;
          local_8 = (ushort *)((int)local_8 + -1);
        } while (local_8 != (ushort *)0x0);
        local_10 = (ushort *)0x3;
        puVar6 = (ushort *)(&DAT_10020974 + iVar10);
        do {
          local_c = (ushort *)0x3;
          local_8 = puVar6;
          do {
            uVar3 = FUN_10005689(*(int *)(&DAT_10011928 + *psVar7 * 4));
            *local_8 = uVar3;
            local_c = (ushort *)((int)local_c + -1);
            local_8 = local_8 + 0xd;
          } while (local_c != (ushort *)0x0);
          puVar6 = puVar6 + 1;
          local_10 = (ushort *)((int)local_10 + -1);
        } while (local_10 != (ushort *)0x0);
        local_10 = (ushort *)0x6;
        puVar6 = (ushort *)(&DAT_1002097a + iVar10);
        do {
          local_c = (ushort *)0x3;
          local_8 = puVar6;
          do {
            uVar3 = FUN_10005689(*(int *)(&DAT_10011968 + *psVar7 * 4));
            *local_8 = uVar3;
            local_c = (ushort *)((int)local_c + -1);
            local_8 = local_8 + 0xd;
          } while (local_c != (ushort *)0x0);
          puVar6 = puVar6 + 1;
          local_10 = (ushort *)((int)local_10 + -1);
        } while (local_10 != (ushort *)0x0);
        puVar4 = (undefined2 *)(&DAT_10020986 + iVar10);
        iVar10 = 3;
        do {
          *puVar4 = 0;
          puVar4 = puVar4 + 0xd;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
        return;
      }
      local_8 = (ushort *)0x0;
      piVar11 = &DAT_10011920;
      do {
        iVar10 = piVar11[-1];
        if (iVar10 < *piVar11) {
          local_10 = (ushort *)(&DAT_1002096e + (param_2 * 0x3e + iVar10) * 2);
          do {
            local_14 = (ushort *)0x3;
            local_c = local_10;
            do {
              uVar3 = FUN_10005689(*(int *)(&DAT_10011928 +
                                           ((int)(short)(&DAT_10020a4c)
                                                        [param_1 * 0x16 + param_2 * 0x30 + 3] +
                                           (int)local_8) * 4));
              *local_c = uVar3;
              local_14 = (ushort *)((int)local_14 + -1);
              local_c = local_c + 0xd;
            } while (local_14 != (ushort *)0x0);
            local_10 = local_10 + 1;
            iVar10 = iVar10 + 1;
          } while (iVar10 < *piVar11);
        }
        local_8 = (ushort *)((int)local_8 + 0x10);
        piVar11 = piVar11 + 1;
      } while (piVar11 < &DAT_10011928);
      iVar10 = 3;
      puVar4 = (undefined2 *)(&DAT_10020986 + param_2 * 0x7c);
      do {
        *puVar4 = 0;
        puVar4 = puVar4 + 0xd;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
      return;
    }
    piVar11 = &DAT_1001190c;
    local_10 = &DAT_10020a44 + param_2 * 0x30;
    local_8 = (ushort *)0x0;
    do {
      if (((*local_10 == 0) || (param_1 == 0)) && (iVar10 = piVar11[-1], iVar10 < *piVar11)) {
        local_14 = (ushort *)((uint)(1 < (int)local_8) << 4);
        local_c = (ushort *)(&DAT_10020940 + (param_2 * 0x3e + iVar10) * 2);
        do {
          iVar10 = iVar10 + 1;
          uVar3 = FUN_10005689(*(int *)(&DAT_10011928 +
                                       ((int)(short)(&DAT_10020a4c)
                                                    [param_1 * 0x16 + param_2 * 0x30 + 3] +
                                       (int)local_14) * 4));
          *local_c = uVar3;
          local_c = local_c + 1;
        } while (iVar10 < *piVar11);
      }
      piVar11 = piVar11 + 1;
      local_8 = (ushort *)((int)local_8 + 1);
      local_10 = local_10 + 1;
    } while (piVar11 < &DAT_1001191c);
  }
  else {
    uVar1 = (&DAT_10020a4c)[param_1 * 0x16 + param_2 * 0x30 + 3];
    uVar5 = (uint)(short)uVar1;
    (&DAT_10020a4c)[param_1 * 0x16 + param_2 * 0x30 + 0xf] = 0;
    local_24 = (ushort *)0x0;
    local_20 = (ushort *)0x0;
    local_1c = 0;
    local_18 = 0;
    if (((uVar3 & 1) == 0) || (param_2 == 0)) {
      (&DAT_10020a4c)[param_1 * 0x16 + param_2 * 0x30 + 0x12] = 0;
      if ((int)uVar5 < 400) {
        local_24 = (ushort *)(((int)uVar5 >> 4) / 5);
        local_20 = (ushort *)(((int)uVar5 >> 4) % 5);
        local_18 = uVar5 & 3;
        local_c = (ushort *)0x0;
        local_1c = (uVar5 & 0xc) >> 2;
      }
      else if ((int)uVar5 < 500) {
        iVar10 = (int)(uVar5 - 400) >> 2;
        local_24 = (ushort *)(iVar10 / 5);
        local_1c = uVar5 - 400 & 3;
        local_c = (ushort *)0x1;
        local_20 = (ushort *)(iVar10 % 5);
      }
      else if ((int)uVar5 < 0x200) {
        (&DAT_10020a4c)[param_1 * 0x16 + param_2 * 0x30 + 0xf] = 1;
        local_c = (ushort *)0x2;
        local_24 = (ushort *)((int)(uVar5 - 500) / 3);
        local_20 = (ushort *)((int)(uVar5 - 500) % 3);
      }
    }
    else {
      iVar10 = (int)uVar5 >> 1;
      (&DAT_10020a4c)[param_1 * 0x16 + param_2 * 0x30 + 0x12] = uVar1 & 1;
      if (iVar10 < 0xb4) {
        local_24 = (ushort *)(CONCAT44((int)uVar5 >> 0x1f,iVar10) / 0x24);
        uVar2 = CONCAT44((int)uVar5 >> 0x1f,iVar10) % 0x24;
        uVar5 = (int)uVar2 >> 0x1f;
        local_c = (ushort *)0x3;
        local_20 = (ushort *)(uint)((longlong)((ulonglong)uVar5 << 0x20 | uVar2 & 0xffffffff) / 6);
        local_1c = (uint)((longlong)((ulonglong)uVar5 << 0x20 | uVar2 & 0xffffffff) % 6);
      }
      else if (iVar10 < 0xf4) {
        uVar5 = iVar10 - 0xb4;
        local_24 = (ushort *)((uVar5 & 0x30) >> 4);
        local_1c = uVar5 & 3;
        local_c = (ushort *)0x4;
        local_20 = (ushort *)((uVar5 & 0xc) >> 2);
      }
      else if (iVar10 < 0x100) {
        local_c = (ushort *)0x5;
        local_24 = (ushort *)((iVar10 + -0xf4) / 3);
        local_20 = (ushort *)((iVar10 + -0xf4) % 3);
      }
    }
    if ((&DAT_10020a4c)[param_1 * 0x16 + param_2 * 0x30 + 5] == 2) {
      iVar10 = 2 - (uint)((&DAT_10020a4c)[param_1 * 0x16 + param_2 * 0x30 + 6] == 0);
      if ((&DAT_10020a4c)[param_1 * 0x16 + param_2 * 0x30 + 6] != 0) {
        iVar8 = param_2 * 0x7c;
        local_8 = (ushort *)0x6;
        puVar6 = (ushort *)(&DAT_10020940 + iVar8);
        do {
          uVar3 = FUN_10005689((int)local_24);
          *puVar6 = uVar3;
          puVar6 = puVar6 + 1;
          local_8 = (ushort *)((int)local_8 + -1);
        } while (local_8 != (ushort *)0x0);
        local_10 = (ushort *)0x3;
        iVar10 = ((int)local_c * 3 + iVar10) * 0x10;
        local_8 = (ushort *)0x0;
        if (0 < (*(int *)(&DAT_100119a8 + iVar10) + -6) / 3) {
          local_c = (ushort *)(&DAT_10020974 + iVar8);
          do {
            local_14 = (ushort *)0x3;
            puVar6 = local_c;
            do {
              uVar3 = FUN_10005689((int)local_24);
              *puVar6 = uVar3;
              puVar6 = puVar6 + 0xd;
              local_14 = (ushort *)((int)local_14 + -1);
            } while (local_14 != (ushort *)0x0);
            local_10 = (ushort *)((int)local_10 + 1);
            local_c = local_c + 1;
            local_8 = (ushort *)((int)local_8 + 1);
          } while ((int)local_8 < (*(int *)(&DAT_100119a8 + iVar10) + -6) / 3);
        }
        ppuVar9 = &local_20;
        piVar11 = (int *)(&DAT_100119ac + iVar10);
        do {
          local_8 = (ushort *)0x0;
          if (0 < *piVar11 / 3) {
            local_c = (ushort *)(&DAT_1002096e + (param_2 * 0x3e + (int)local_10) * 2);
            do {
              local_28 = 3;
              local_14 = local_c;
              do {
                uVar3 = FUN_10005689((int)*ppuVar9);
                *local_14 = uVar3;
                local_28 = local_28 + -1;
                local_14 = local_14 + 0xd;
              } while (local_28 != 0);
              local_10 = (ushort *)((int)local_10 + 1);
              local_8 = (ushort *)((int)local_8 + 1);
              local_c = local_c + 1;
            } while ((int)local_8 < *piVar11 / 3);
          }
          ppuVar9 = ppuVar9 + 1;
          piVar11 = piVar11 + 1;
        } while (ppuVar9 < &local_14);
        puVar4 = (undefined2 *)(&DAT_10020986 + iVar8);
        iVar10 = 3;
        do {
          *puVar4 = 0;
          puVar4 = puVar4 + 0xd;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
        return;
      }
      ppuVar9 = &local_24;
      local_10 = (ushort *)0x0;
      piVar11 = (int *)(&DAT_100119a8 + ((int)local_c * 3 + iVar10) * 0x10);
      do {
        local_8 = (ushort *)0x0;
        if (0 < *piVar11 / 3) {
          puVar6 = (ushort *)(&DAT_1002096e + (param_2 * 0x3e + (int)local_10) * 2);
          do {
            local_14 = (ushort *)0x3;
            local_c = puVar6;
            do {
              uVar3 = FUN_10005689((int)*ppuVar9);
              *local_c = uVar3;
              local_14 = (ushort *)((int)local_14 + -1);
              local_c = local_c + 0xd;
            } while (local_14 != (ushort *)0x0);
            puVar6 = puVar6 + 1;
            local_10 = (ushort *)((int)local_10 + 1);
            local_8 = (ushort *)((int)local_8 + 1);
          } while ((int)local_8 < *piVar11 / 3);
        }
        ppuVar9 = ppuVar9 + 1;
        piVar11 = piVar11 + 1;
      } while (ppuVar9 < &local_14);
      iVar10 = 3;
      puVar4 = (undefined2 *)(&DAT_10020986 + param_2 * 0x7c);
      do {
        *puVar4 = 0;
        puVar4 = puVar4 + 0xd;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
      return;
    }
    ppuVar9 = &local_24;
    local_10 = (ushort *)0x0;
    piVar11 = (int *)(&DAT_100119a8 + (int)local_c * 0x30);
    do {
      local_8 = (ushort *)0x0;
      if (0 < *piVar11) {
        puVar6 = (ushort *)(&DAT_10020940 + (param_2 * 0x3e + (int)local_10) * 2);
        do {
          uVar3 = FUN_10005689((int)*ppuVar9);
          *puVar6 = uVar3;
          puVar6 = puVar6 + 1;
          local_10 = (ushort *)((int)local_10 + 1);
          local_8 = (ushort *)((int)local_8 + 1);
        } while ((int)local_8 < *piVar11);
      }
      ppuVar9 = ppuVar9 + 1;
      piVar11 = piVar11 + 1;
    } while (ppuVar9 < &local_14);
  }
  *(undefined2 *)(&DAT_1002096c + param_2 * 0x7c) = 0;
  return;
}



/* ==== FUN_10006b27 @ 10006b27 ==== 
 * signature: ushort __cdecl FUN_10006b27(uint param_1, ushort param_2)
 * body: 10006b27-10006bae
 */

ushort __cdecl FUN_10006b27(uint param_1,ushort param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = (int)param_1 >> 3;
  uVar4 = param_1 & 7;
  if (0 < iVar3) {
    do {
      uVar1 = FUN_100030f6(8);
      param_2 = *(ushort *)(&DAT_10014198 + (((uint)uVar1 * 2 ^ (uint)(param_2 >> 7)) & 0x1fe)) ^
                param_2 << 8;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  for (; uVar4 != 0; uVar4 = uVar4 - 1) {
    uVar1 = param_2 & 0x8000;
    param_2 = param_2 * 2;
    uVar2 = FUN_100030f6(1);
    if ((uVar1 != 0) != uVar2) {
      param_2 = param_2 ^ 0x8005;
    }
  }
  return param_2;
}



/* ==== __ftol @ 10006bb0 ==== 
 * signature: longlong __stdcall __ftol(void)
 * body: 10006bb0-10006bd6
 * note: Library Function - Single Match  __ftol  Library: Visual Studio
 */

/* Library Function - Single Match
    __ftol
   
   Library: Visual Studio */

longlong __ftol(void)

{
  float10 in_ST0;
  
  return (longlong)ROUND(in_ST0);
}



/* ==== __fpmath @ 10006be0 ==== 
 * signature: void __cdecl __fpmath(int param_1)
 * body: 10006be0-10006bf6
 * note: Library Function - Single Match  __fpmath  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __fpmath
   
   Library: Visual Studio 1998 Release */

void __cdecl __fpmath(int param_1)

{
  FUN_10006c10();
  _DAT_100143a4 = FUN_100072d0();
  __setdefaultprecision();
  return;
}



/* ==== FUN_10006c00 @ 10006c00 ==== 
 * signature: undefined __stdcall FUN_10006c00(void)
 * body: 10006c00-10006c00
 */

void FUN_10006c00(void)

{
  return;
}



/* ==== FUN_10006c10 @ 10006c10 ==== 
 * signature: undefined __stdcall FUN_10006c10(void)
 * body: 10006c10-10006c47
 */

void FUN_10006c10(void)

{
  PTR_FUN_100143e4 = FUN_10007490;
  PTR_FUN_100143e8 = FUN_10007510;
  PTR_FUN_100143ec = FUN_10007420;
  PTR_FUN_100143f0 = FUN_100074f0;
  PTR_FUN_100143e0 = FUN_100078b0;
  PTR_FUN_100143f4 = FUN_100078b0;
  return;
}



/* ==== FID_conflict:_memcpy @ 10006c50 ==== 
 * signature: void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
 * body: 10006c50-10006c86;10006c98-10006caa;10006cac-10006cb8;10006cc8-10006cec
 * note: Library Function - Multiple Matches With Different Base Names  _memcpy  _memmove  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    _memcpy
    _memmove
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

void * __cdecl FID_conflict__memcpy(void *_Dst,void *_Src,size_t _Size)

{
  uint uVar1;
  int in_EDX;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  if ((_Src < _Dst) && (_Dst < (void *)((int)_Src + _Size))) {
    puVar3 = (undefined4 *)((int)_Src + _Size);
    puVar5 = (undefined4 *)((int)_Dst + _Size);
    if (((uint)puVar5 & 3) == 0) {
      uVar1 = _Size >> 2;
      while( true ) {
        puVar5 = puVar5 + -1;
        puVar3 = puVar3 + -1;
        if (uVar1 == 0) break;
        uVar1 = uVar1 - 1;
        *puVar5 = *puVar3;
      }
      switch(_Size & 3) {
      case 1:
switchD_10006d19_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_10006d19_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_10006d19_caseD_3:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
        return _Dst;
      }
    }
    else {
      puVar4 = (undefined1 *)((int)puVar3 + -1);
      puVar6 = (undefined1 *)((int)puVar5 + -1);
      if (_Size < 0xd) {
        for (; _Size != 0; _Size = _Size - 1) {
          *puVar6 = *puVar4;
          puVar4 = puVar4 + -1;
          puVar6 = puVar6 + -1;
        }
        return _Dst;
      }
      uVar2 = -in_EDX & 3;
      uVar1 = _Size - uVar2;
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
        puVar6 = puVar6 + -1;
      }
      puVar3 = (undefined4 *)(puVar4 + -3);
      puVar5 = (undefined4 *)(puVar6 + -3);
      for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + -1;
        puVar5 = puVar5 + -1;
      }
      switch(uVar1 & 3) {
      case 1:
        goto switchD_10006d19_caseD_1;
      case 2:
        goto switchD_10006d19_caseD_2;
      case 3:
        goto switchD_10006d19_caseD_3;
      }
    }
    return _Dst;
  }
  puVar3 = _Dst;
  if (((uint)_Dst & 3) == 0) {
    for (uVar1 = _Size >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *(undefined4 *)_Src;
      _Src = (undefined4 *)((int)_Src + 4);
      puVar3 = puVar3 + 1;
    }
    switch(_Size & 3) {
    case 1:
switchD_10006c80_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_10006c80_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_10006c80_caseD_3:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)_Src + 2);
      return _Dst;
    }
  }
  else {
    puVar4 = _Dst;
    if (_Size < 0xd) {
      for (; _Size != 0; _Size = _Size - 1) {
        *puVar4 = *(undefined1 *)_Src;
        _Src = (undefined1 *)((int)_Src + 1);
        puVar4 = puVar4 + 1;
      }
      return _Dst;
    }
    uVar2 = -(int)_Dst & 3;
    uVar1 = _Size - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      _Src = (undefined4 *)((int)_Src + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = *(undefined4 *)_Src;
      _Src = (undefined4 *)((int)_Src + 4);
      puVar3 = puVar3 + 1;
    }
    switch(uVar1 & 3) {
    case 1:
      goto switchD_10006c80_caseD_1;
    case 2:
      goto switchD_10006c80_caseD_2;
    case 3:
      goto switchD_10006c80_caseD_3;
    }
  }
  return _Dst;
}



/* ==== FUN_10006cb9 @ 10006cb9 ==== 
 * signature: undefined4 __stdcall FUN_10006cb9(void)
 * body: 10006cb9-10006cc6
 */

undefined4 FUN_10006cb9(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_10006ced @ 10006ced ==== 
 * signature: undefined4 __fastcall FUN_10006ced(int param_1)
 * body: 10006ced-10006cf8
 */

undefined4 __fastcall FUN_10006ced(int param_1)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  for (; param_1 != 0; param_1 = param_1 + -1) {
    *unaff_EDI = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    unaff_EDI = unaff_EDI + 1;
  }
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_10006cf9 @ 10006cf9 ==== 
 * signature: undefined4 __fastcall FUN_10006cf9(uint param_1, int param_2)
 * body: 10006cf9-10006d1f;10006d30-10006d45;10006d58-10006d65
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_10006cf9(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int unaff_EDI;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  puVar3 = (undefined4 *)(unaff_ESI + param_1);
  puVar5 = (undefined4 *)(unaff_EDI + param_1);
  if (((uint)puVar5 & 3) == 0) {
    uVar1 = param_1 >> 2;
    while( true ) {
      puVar5 = puVar5 + -1;
      puVar3 = puVar3 + -1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
      *puVar5 = *puVar3;
    }
    switch(param_1 & 3) {
    case 0:
switchD_10006d19_caseD_0:
      return *(undefined4 *)(unaff_EBP + 8);
    case 2:
switchD_10006d19_caseD_2:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
switchD_10006d19_caseD_3:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
  }
  else {
    puVar4 = (undefined1 *)((int)puVar3 + -1);
    puVar6 = (undefined1 *)((int)puVar5 + -1);
    if (param_1 < 0xd) {
      for (; param_1 != 0; param_1 = param_1 - 1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
        puVar6 = puVar6 + -1;
      }
      return *(undefined4 *)(unaff_EBP + 8);
    }
    uVar2 = -param_2 & 3;
    uVar1 = param_1 - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + -1;
      puVar6 = puVar6 + -1;
    }
    puVar3 = (undefined4 *)(puVar4 + -3);
    puVar5 = (undefined4 *)(puVar6 + -3);
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + -1;
      puVar5 = puVar5 + -1;
    }
    switch(uVar1 & 3) {
    case 0:
      goto switchD_10006d19_caseD_0;
    case 2:
      goto switchD_10006d19_caseD_2;
    case 3:
      goto switchD_10006d19_caseD_3;
    }
  }
  *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
  goto switchD_10006d19_caseD_0;
}



/* ==== FUN_10006d46 @ 10006d46 ==== 
 * signature: undefined4 __stdcall FUN_10006d46(void)
 * body: 10006d46-10006d57
 */

undefined4 FUN_10006d46(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_10006d66 @ 10006d66 ==== 
 * signature: undefined4 __fastcall FUN_10006d66(uint param_1, int param_2)
 * body: 10006d66-10006d92;10006d94-10006d9d
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_10006d66(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int unaff_EBP;
  int unaff_ESI;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int unaff_EDI;
  undefined1 *puVar5;
  undefined4 *puVar6;
  
  puVar3 = (undefined1 *)(unaff_ESI + -1);
  puVar5 = (undefined1 *)(unaff_EDI + -1);
  if (0xc < param_1) {
    uVar2 = -param_2 & 3;
    uVar1 = param_1 - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar4 = (undefined4 *)(puVar3 + -3);
    puVar6 = (undefined4 *)(puVar5 + -3);
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    switch(uVar1 & 3) {
    case 1:
      *(undefined1 *)((int)puVar6 + 3) = *(undefined1 *)((int)puVar4 + 3);
      break;
    case 2:
      *(undefined2 *)((int)puVar6 + 2) = *(undefined2 *)((int)puVar4 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
      *(undefined2 *)((int)puVar6 + 2) = *(undefined2 *)((int)puVar4 + 2);
      *(undefined1 *)((int)puVar6 + 1) = *(undefined1 *)((int)puVar4 + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
    return *(undefined4 *)(unaff_EBP + 8);
  }
  for (; param_1 != 0; param_1 = param_1 - 1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_10006da0 @ 10006da0 ==== 
 * signature: undefined4 __cdecl FUN_10006da0(undefined4 param_1)
 * body: 10006da0-10006dc7
 */

undefined4 __cdecl FUN_10006da0(undefined4 param_1)

{
  undefined4 uVar1;
  
  __lock(9);
  uVar1 = DAT_100193f8;
  DAT_100193f8 = param_1;
  FUN_10007a60(9);
  return uVar1;
}



/* ==== __callnewh @ 10006dd0 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 10006dd0-10006e0d
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_100193f8 != (code *)0x0) {
    iVar1 = (*DAT_100193f8)(_Size);
    if (iVar1 != 0) {
      FUN_10007a60(9);
      return 1;
    }
  }
  FUN_10007a60(9);
  return 0;
}



/* ==== FUN_10006e10 @ 10006e10 ==== 
 * signature: undefined __stdcall FUN_10006e10(void)
 * body: 10006e10-10006e3e
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_10006e10(void)

{
  uint in_EAX;
  undefined1 *puVar1;
  undefined4 unaff_retaddr;
  
  puVar1 = &stack0x00000004;
  for (; 0xfff < in_EAX; in_EAX = in_EAX - 0x1000) {
    puVar1 = puVar1 + -0x1000;
  }
  *(undefined4 *)(puVar1 + (-4 - in_EAX)) = unaff_retaddr;
  return;
}



/* ==== FUN_10006e40 @ 10006e40 ==== 
 * signature: undefined4 __stdcall FUN_10006e40(undefined4 param_1, int param_2)
 * body: 10006e40-10006f8c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10006e40(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_100144bc = GetVersion();
    if (DAT_100143d4 == 0) {
      if (((char)DAT_100144bc == '\x03') && ((DAT_100144bc & 0x80000000) != 0)) {
        FUN_10008910(2);
      }
      hModule = GetModuleHandleA("kernel32.dll");
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,"IsTNT");
        if (pFVar1 != (FARPROC)0x0) {
          FUN_10008910(1);
        }
      }
    }
    FUN_10007e90();
    _DAT_100144c8 = DAT_100144bc >> 8 & 0xff;
    _DAT_100144c4 = DAT_100144bc & 0xff;
    DAT_100143c0 = DAT_100143c0 + 1;
    DAT_100144bc = DAT_100144bc >> 0x10;
    _DAT_100144c0 = _DAT_100144c4 * 0x100 + _DAT_100144c8;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_10007eb0();
      return 0;
    }
    DAT_10021c80 = GetCommandLineA();
    DAT_100143c4 = FUN_10008770();
    if ((DAT_10021c80 != (LPSTR)0x0) && (DAT_100143c4 != (LPSTR)0x0)) {
      FUN_10007ec0();
      ___initmbctable();
      __setargv();
      FUN_10008100();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_10007eb0();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_100143c0) {
    DAT_100143c0 = DAT_100143c0 + -1;
    if (DAT_100144f4 == 0) {
      FUN_10007bb0();
    }
    __ioterm();
    __mtterm();
    FUN_10007eb0();
    return 1;
  }
  return 0;
}



/* ==== entry @ 10006f90 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 10006f90-10007059
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_100143c0 = DAT_100143c0 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_100143c0 < 1) {
      return 0;
    }
    DAT_100143c0 = DAT_100143c0 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_10021c84 != (code *)0x0) {
      iVar2 = (*DAT_10021c84)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_10006e40(param_1,param_2);
      goto LAB_10007005;
    }
LAB_10007013:
    if (iVar1 != 0) goto LAB_10007026;
  }
  else {
LAB_10007005:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_1000178e(param_1);
      goto LAB_10007013;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_10007eb0();
  }
LAB_10007026:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_10006e40(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_10021c84 != (code *)0x0)) {
      iVar1 = (*DAT_10021c84)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}



/* ==== __amsg_exit @ 10007060 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 10007060-10007093
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10007094-10007097
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_100143d0 == 1) || ((DAT_100143d0 == 0 && (DAT_100143d4 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_10008960(param_1);
  (*(code *)PTR___exit_100143cc)(0xff);
  return;
}



/* ==== FUN_100070a0 @ 100070a0 ==== 
 * signature: uint * __cdecl FUN_100070a0(uint * param_1, char * param_2)
 * body: 100070a0-1000711f;10008b50-10008b54
 */

uint * __cdecl FUN_100070a0(uint *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  uint *puVar4;
  uint *puVar5;
  char *pcVar6;
  
  if (*param_2 == '\0') {
    return param_1;
  }
  if (param_2[1] == '\0') {
    puVar5 = FUN_10008b66(param_1);
    return puVar5;
  }
  do {
    cVar3 = (char)*param_1;
    do {
      while (puVar5 = param_1, param_1 = (uint *)((int)puVar5 + 1), cVar3 != *param_2) {
        if (cVar3 == '\0') {
          return (uint *)0x0;
        }
        cVar3 = *(char *)param_1;
      }
      cVar3 = *(char *)param_1;
      pcVar6 = param_2;
      puVar4 = puVar5;
    } while (cVar3 != param_2[1]);
    do {
      if (pcVar6[2] == '\0') {
        return puVar5;
      }
      if (*(char *)((int)puVar4 + 2) != pcVar6[2]) break;
      pcVar1 = pcVar6 + 3;
      if (*pcVar1 == '\0') {
        return puVar5;
      }
      pcVar2 = (char *)((int)puVar4 + 3);
      pcVar6 = pcVar6 + 2;
      puVar4 = (uint *)((int)puVar4 + 2);
    } while (*pcVar1 == *pcVar2);
  } while( true );
}



/* ==== _strlen @ 10007120 ==== 
 * signature: size_t __cdecl _strlen(char * _Str)
 * body: 10007120-1000719a
 * note: Library Function - Single Match  _strlen  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strlen
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

size_t __cdecl _strlen(char *_Str)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar2 = (uint *)_Str;
  do {
    if (((uint)puVar2 & 3) == 0) goto LAB_10007140;
    uVar1 = *puVar2;
    puVar2 = (uint *)((int)puVar2 + 1);
  } while ((char)uVar1 != '\0');
LAB_10007173:
  return (size_t)((int)puVar2 + (-1 - (int)_Str));
LAB_10007140:
  do {
    do {
      puVar3 = puVar2;
      puVar2 = puVar3 + 1;
    } while (((*puVar3 ^ 0xffffffff ^ *puVar3 + 0x7efefeff) & 0x81010100) == 0);
    uVar1 = *puVar3;
    if ((char)uVar1 == '\0') {
      return (int)puVar3 - (int)_Str;
    }
    if ((char)(uVar1 >> 8) == '\0') {
      return (size_t)((int)puVar3 + (1 - (int)_Str));
    }
    if ((uVar1 & 0xff0000) == 0) {
      return (size_t)((int)puVar3 + (2 - (int)_Str));
    }
  } while ((uVar1 & 0xff000000) != 0);
  goto LAB_10007173;
}



/* ==== _memset @ 100071a0 ==== 
 * signature: void * __cdecl _memset(void * _Dst, int _Val, size_t _Size)
 * body: 100071a0-100071f7
 * note: Library Function - Single Match  _memset  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _memset
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

void * __cdecl _memset(void *_Dst,int _Val,size_t _Size)

{
  uint uVar1;
  uint uVar2;
  size_t sVar3;
  uint *puVar4;
  
  if (_Size == 0) {
    return _Dst;
  }
  uVar1 = _Val & 0xff;
  puVar4 = _Dst;
  if (3 < _Size) {
    uVar2 = -(int)_Dst & 3;
    sVar3 = _Size;
    if (uVar2 != 0) {
      sVar3 = _Size - uVar2;
      do {
        *(undefined1 *)puVar4 = (undefined1)_Val;
        puVar4 = (uint *)((int)puVar4 + 1);
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    uVar1 = uVar1 * 0x1010101;
    _Size = sVar3 & 3;
    uVar2 = sVar3 >> 2;
    if (uVar2 != 0) {
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar4 = uVar1;
        puVar4 = puVar4 + 1;
      }
      if (_Size == 0) {
        return _Dst;
      }
    }
  }
  do {
    *(char *)puVar4 = (char)uVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
    _Size = _Size - 1;
  } while (_Size != 0);
  return _Dst;
}



/* ==== FUN_10007200 @ 10007200 ==== 
 * signature: undefined __stdcall FUN_10007200(uint param_1, int param_2, uint param_3, int param_4)
 * body: 10007200-10007209
 */

void FUN_10007200(uint param_1,int param_2,uint param_3,int param_4)

{
  __ctrandisp2(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000720a @ 1000720a ==== 
 * signature: undefined __cdecl FUN_1000720a(uint param_1, int param_2)
 * body: 1000720a-10007213
 */

void __cdecl FUN_1000720a(uint param_1,int param_2)

{
  __ctrandisp1(param_1,param_2);
  return;
}



/* ==== FUN_10007214 @ 10007214 ==== 
 * signature: undefined FUN_10007214(void)
 * body: 10007214-1000721a
 */

void FUN_10007214(uint param_1,int param_2)

{
  __ctrandisp1(param_1,param_2);
  return;
}



/* ==== FUN_1000721b @ 1000721b ==== 
 * signature: undefined FUN_1000721b(void)
 * body: 1000721b-10007221
 */

void FUN_1000721b(uint param_1,int param_2)

{
  __ctrandisp1(param_1,param_2);
  return;
}



/* ==== FUN_10007222 @ 10007222 ==== 
 * signature: undefined FUN_10007222(void)
 * body: 10007222-1000722b
 */

void __fastcall FUN_10007222(undefined4 param_1)

{
  __cintrindisp2(param_1,0x1001481a);
  return;
}



/* ==== FUN_1000722c @ 1000722c ==== 
 * signature: undefined FUN_1000722c(void)
 * body: 1000722c-10007235
 */

void __fastcall FUN_1000722c(undefined4 param_1)

{
  __cintrindisp1(param_1,0x1001488a);
  return;
}



/* ==== FUN_10007236 @ 10007236 ==== 
 * signature: undefined FUN_10007236(void)
 * body: 10007236-1000723c
 */

void __fastcall FUN_10007236(undefined4 param_1)

{
  __cintrindisp1(param_1,0x1001486a);
  return;
}



/* ==== FUN_1000723d @ 1000723d ==== 
 * signature: undefined FUN_1000723d(void)
 * body: 1000723d-10007243
 */

void __fastcall FUN_1000723d(undefined4 param_1)

{
  __cintrindisp1(param_1,0x100148aa);
  return;
}



/* ==== FUN_10007244 @ 10007244 ==== 
 * signature: undefined FUN_10007244(void)
 * body: 10007244-10007244
 */

void FUN_10007244(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007245 @ 10007245 ==== 
 * signature: undefined FUN_10007245(void)
 * body: 10007245-10007245
 */

void FUN_10007245(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007246 @ 10007246 ==== 
 * signature: undefined FUN_10007246(void)
 * body: 10007246-10007246
 */

void FUN_10007246(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007247 @ 10007247 ==== 
 * signature: undefined FUN_10007247(void)
 * body: 10007247-10007247
 */

void FUN_10007247(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007248 @ 10007248 ==== 
 * signature: undefined FUN_10007248(void)
 * body: 10007248-10007248
 */

void FUN_10007248(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007249 @ 10007249 ==== 
 * signature: undefined FUN_10007249(void)
 * body: 10007249-10007249
 */

void FUN_10007249(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000724a @ 1000724a ==== 
 * signature: undefined FUN_1000724a(void)
 * body: 1000724a-1000724a
 */

void FUN_1000724a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000724b @ 1000724b ==== 
 * signature: undefined FUN_1000724b(void)
 * body: 1000724b-1000724b
 */

void FUN_1000724b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000724c @ 1000724c ==== 
 * signature: undefined FUN_1000724c(void)
 * body: 1000724c-1000724c
 */

void FUN_1000724c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000724d @ 1000724d ==== 
 * signature: undefined FUN_1000724d(void)
 * body: 1000724d-1000724d
 */

void FUN_1000724d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000724e @ 1000724e ==== 
 * signature: undefined FUN_1000724e(void)
 * body: 1000724e-1000724e
 */

void FUN_1000724e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000724f @ 1000724f ==== 
 * signature: undefined FUN_1000724f(void)
 * body: 1000724f-1000724f
 */

void FUN_1000724f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007250 @ 10007250 ==== 
 * signature: int __cdecl FUN_10007250(uint param_1)
 * body: 10007250-10007259
 */

int __cdecl FUN_10007250(uint param_1)

{
  return (param_1 ^ (int)param_1 >> 0x1f) - ((int)param_1 >> 0x1f);
}



/* ==== __setdefaultprecision @ 10007260 ==== 
 * signature: undefined __stdcall __setdefaultprecision(void)
 * body: 10007260-10007272
 * note: Library Function - Single Match  __setdefaultprecision  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __setdefaultprecision
   
   Library: Visual Studio 1998 Release */

void __setdefaultprecision(void)

{
  __controlfp(0x10000,0x30000);
  return;
}



/* ==== __ms_p5_test_fdiv @ 10007280 ==== 
 * signature: undefined1 __stdcall __ms_p5_test_fdiv(void)
 * body: 10007280-100072ce
 * note: Library Function - Single Match  __ms_p5_test_fdiv  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ms_p5_test_fdiv
   
   Library: Visual Studio 1998 Release */

undefined1 __ms_p5_test_fdiv(void)

{
  return 0;
}



/* ==== FUN_100072d0 @ 100072d0 ==== 
 * signature: undefined4 __stdcall FUN_100072d0(void)
 * body: 100072d0-10007416
 */

undefined4 FUN_100072d0(void)

{
  undefined1 uVar1;
  undefined3 extraout_var;
  HMODULE hModule;
  FARPROC pFVar2;
  int iVar3;
  int iVar4;
  FARPROC pFVar5;
  uint uVar6;
  int iVar7;
  undefined3 extraout_var_00;
  undefined4 unaff_EBX;
  code *unaff_EBP;
  uint unaff_EDI;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 auStack_14 [4];
  FARPROC local_10;
  undefined1 auStack_c [8];
  undefined4 local_4;
  
  local_4 = 0;
  uVar1 = __ms_p5_test_fdiv();
  if (CONCAT31(extraout_var,uVar1) != 0) {
    return 1;
  }
  hModule = GetModuleHandleA("KERNEL32");
  if (hModule == (HMODULE)0x0) {
    return 0;
  }
  local_10 = GetProcAddress(hModule,"GetProcessAffinityMask");
  if (local_10 == (FARPROC)0x0) {
    return 0;
  }
  pFVar2 = GetProcAddress(hModule,"GetCurrentProcess");
  if (pFVar2 == (FARPROC)0x0) {
    return 0;
  }
  iVar3 = (*pFVar2)();
  puVar8 = auStack_c;
  puVar9 = auStack_14;
  iVar4 = (*local_10)(iVar3,puVar8);
  if (iVar4 == 0) {
    return 0;
  }
  if (unaff_EDI == 1) {
    return 0;
  }
  pFVar2 = GetProcAddress(hModule,"SetThreadAffinityMask");
  if (pFVar2 == (FARPROC)0x0) {
    return 0;
  }
  pFVar5 = GetProcAddress(hModule,"GetCurrentThread");
  if (pFVar5 == (FARPROC)0x0) {
    return 0;
  }
  iVar4 = 0;
  do {
    uVar6 = 1 << ((byte)iVar4 & 0x1f);
    if ((unaff_EDI & uVar6) != 0) {
      iVar7 = (*pFVar5)(uVar6);
      (*pFVar2)(iVar7);
      uVar1 = __ms_p5_test_fdiv();
      if (CONCAT31(extraout_var_00,uVar1) != 0) {
        local_10 = (FARPROC)0x1;
        break;
      }
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x20);
  iVar4 = (*pFVar5)(unaff_EBX);
  iVar4 = (*pFVar2)(iVar4);
  if (iVar4 == 0) {
    iVar3 = (*unaff_EBP)(iVar3,&stack0xffffffe4,&stack0xffffffd8);
    if (iVar3 == 0) {
      puVar9 = puVar8;
    }
    iVar3 = (*pFVar5)(puVar9);
    (*pFVar2)(iVar3);
  }
  return unaff_EBX;
}



/* ==== FUN_10007420 @ 10007420 ==== 
 * signature: undefined __cdecl FUN_10007420(char * param_1)
 * body: 10007420-10007484
 */

void __cdecl FUN_10007420(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  
  iVar2 = _tolower((int)*param_1);
  if (iVar2 != 0x65) {
    do {
      param_1 = param_1 + 1;
      if (DAT_100148d0 < 2) {
        uVar3 = *(ushort *)(PTR_DAT_100148e0 + *param_1 * 2) & 4;
      }
      else {
        uVar3 = __isctype((int)*param_1,4);
      }
    } while (uVar3 != 0);
  }
  cVar4 = *param_1;
  *param_1 = DAT_100148d4;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = cVar4;
    bVar5 = cVar4 != '\0';
    cVar4 = cVar1;
  } while (bVar5);
  return;
}



/* ==== FUN_10007490 @ 10007490 ==== 
 * signature: undefined __cdecl FUN_10007490(char * param_1)
 * body: 10007490-100074e8
 */

void __cdecl FUN_10007490(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  cVar1 = *param_1;
  while ((cVar1 != '\0' && (*param_1 != DAT_100148d4))) {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  pcVar2 = param_1 + 1;
  if (*param_1 != '\0') {
    cVar1 = *pcVar2;
    while (((cVar1 != '\0' && (*pcVar2 != 'e')) && (*pcVar2 != 'E'))) {
      pcVar2 = pcVar2 + 1;
      cVar1 = *pcVar2;
    }
    pcVar3 = pcVar2 + -1;
    cVar1 = *pcVar3;
    while (cVar1 == '0') {
      pcVar3 = pcVar3 + -1;
      cVar1 = *pcVar3;
    }
    if (*pcVar3 == DAT_100148d4) {
      pcVar3 = pcVar3 + -1;
    }
    do {
      cVar1 = *pcVar2;
      pcVar3 = pcVar3 + 1;
      pcVar2 = pcVar2 + 1;
      *pcVar3 = cVar1;
    } while (cVar1 != '\0');
  }
  return;
}



/* ==== FUN_100074f0 @ 100074f0 ==== 
 * signature: bool __cdecl FUN_100074f0(double * param_1)
 * body: 100074f0-10007506
 */

bool __cdecl FUN_100074f0(double *param_1)

{
  return 0.0 <= *param_1;
}



/* ==== FUN_10007510 @ 10007510 ==== 
 * signature: undefined __cdecl FUN_10007510(int param_1, float * param_2, char * param_3)
 * body: 10007510-1000755b
 */

void __cdecl FUN_10007510(int param_1,float *param_2,char *param_3)

{
  _CRT_FLOAT local_c;
  _CRT_FLOAT local_8;
  float local_4;
  
  if (param_1 != 0) {
    FID_conflict___atodbl(&local_8,param_3);
    *param_2 = local_8.f;
    param_2[1] = local_4;
    return;
  }
  FID_conflict___atodbl(&local_c,param_3);
  *param_2 = local_c.f;
  return;
}



/* ==== __cftoe @ 10007560 ==== 
 * signature: errno_t __cdecl __cftoe(double * _Value, char * _Buf, size_t _SizeInBytes, int _Dec, int _Caps)
 * body: 10007560-100075d6
 * note: Library Function - Single Match  __cftoe  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftoe
   
   Library: Visual Studio 1998 Release */

errno_t __cdecl __cftoe(double *_Value,char *_Buf,size_t _SizeInBytes,int _Dec,int _Caps)

{
  STRFLT unaff_EDI;
  _strflt local_28;
  char local_18 [24];
  
  __fltout2((_CRT_DOUBLE)*_Value,&local_28,local_18,(size_t)unaff_EDI);
  __fptostr(_Buf + (uint)(0 < (int)_SizeInBytes) + (uint)(local_28.sign == 0x2d),_SizeInBytes + 1,
            (int)&local_28,unaff_EDI);
  __cftoe2(_Buf,_SizeInBytes,_Dec,&local_28.sign,'\0');
  return (errno_t)_Buf;
}



/* ==== __cftoe2 @ 100075e0 ==== 
 * signature: undefined1 * __cdecl __cftoe2(undefined1 * param_1, int param_2, int param_3, int * param_4, char param_5)
 * body: 100075e0-100076c2
 * note: Library Function - Single Match  __cftoe2  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftoe2
   
   Library: Visual Studio 1998 Release */

undefined1 * __cdecl __cftoe2(undefined1 *param_1,int param_2,int param_3,int *param_4,char param_5)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (param_5 != '\0') {
    __shift(param_1 + (*param_4 == 0x2d),(uint)(0 < param_2));
  }
  puVar1 = param_1;
  if (*param_4 == 0x2d) {
    puVar1 = param_1 + 1;
    *param_1 = 0x2d;
  }
  puVar2 = puVar1;
  if (0 < param_2) {
    puVar2 = puVar1 + 1;
    *puVar1 = *puVar2;
    *puVar2 = DAT_100148d4;
  }
  puVar4 = (undefined4 *)(puVar2 + param_2 + (uint)(param_5 == '\0'));
  *puVar4 = 0x30302b65;
  *(undefined2 *)(puVar4 + 1) = 0x30;
  if (param_3 != 0) {
    *(undefined1 *)puVar4 = 0x45;
  }
  if (*(char *)param_4[3] != '0') {
    iVar3 = param_4[1] + -1;
    if (iVar3 < 0) {
      iVar3 = -iVar3;
      *(undefined1 *)((int)puVar4 + 1) = 0x2d;
    }
    if (99 < iVar3) {
      *(char *)((int)puVar4 + 2) = *(char *)((int)puVar4 + 2) + (char)(iVar3 / 100);
      iVar3 = iVar3 % 100;
    }
    if (9 < iVar3) {
      *(char *)((int)puVar4 + 3) = *(char *)((int)puVar4 + 3) + (char)(iVar3 / 10);
      iVar3 = iVar3 % 10;
    }
    *(char *)(puVar4 + 1) = *(char *)(puVar4 + 1) + (char)iVar3;
  }
  return param_1;
}



/* ==== __cftof @ 100076d0 ==== 
 * signature: errno_t __cdecl __cftof(double * _Value, char * _Buf, size_t _SizeInBytes, int _Dec)
 * body: 100076d0-10007737
 * note: Library Function - Single Match  __cftof  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftof
   
   Library: Visual Studio 1998 Release */

errno_t __cdecl __cftof(double *_Value,char *_Buf,size_t _SizeInBytes,int _Dec)

{
  STRFLT unaff_EDI;
  _strflt local_28;
  char local_18 [24];
  
  __fltout2((_CRT_DOUBLE)*_Value,&local_28,local_18,(size_t)unaff_EDI);
  __fptostr(_Buf + (local_28.sign == 0x2d),local_28.decpt + _SizeInBytes,(int)&local_28,unaff_EDI);
  __cftof2(_Buf,_SizeInBytes,&local_28.sign,'\0');
  return (errno_t)_Buf;
}



/* ==== __cftof2 @ 10007740 ==== 
 * signature: char * __cdecl __cftof2(char * param_1, uint param_2, int * param_3, char param_4)
 * body: 10007740-100077fd
 * note: Library Function - Single Match  __cftof2  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftof2
   
   Library: Visual Studio 1998 Release */

char * __cdecl __cftof2(char *param_1,uint param_2,int *param_3,char param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  iVar1 = param_3[1];
  if ((param_4 != '\0') && (iVar2 = *param_3, param_2 == iVar1 - 1U)) {
    param_1[(iVar1 - 1U) + (uint)(iVar2 == 0x2d)] = '0';
    (param_1 + (iVar1 - 1U) + (uint)(iVar2 == 0x2d))[1] = '\0';
  }
  pcVar6 = param_1;
  if (*param_3 == 0x2d) {
    pcVar6 = param_1 + 1;
    *param_1 = '-';
  }
  if (param_3[1] < 1) {
    pcVar5 = pcVar6 + 1;
    __shift(pcVar6,1);
    *pcVar6 = '0';
  }
  else {
    pcVar5 = pcVar6 + param_3[1];
  }
  if (0 < (int)param_2) {
    __shift(pcVar5,1);
    *pcVar5 = DAT_100148d4;
    iVar1 = param_3[1];
    if (iVar1 < 0) {
      if (param_4 == '\0') {
        uVar4 = -iVar1;
        if ((int)param_2 <= -iVar1) {
          uVar4 = param_2;
        }
      }
      else {
        uVar4 = -iVar1;
      }
      __shift(pcVar5 + 1,uVar4);
      uVar3 = uVar4 >> 2;
      pcVar6 = pcVar5 + 1;
      while (uVar3 != 0) {
        uVar3 = uVar3 - 1;
        builtin_strncpy(pcVar6,"0000",4);
        pcVar6 = pcVar6 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar6 = '0';
        pcVar6 = pcVar6 + 1;
      }
    }
  }
  return param_1;
}



/* ==== __cftog @ 10007800 ==== 
 * signature: undefined __cdecl __cftog(double * param_1, char * param_2, size_t param_3, int param_4)
 * body: 10007800-100078aa
 * note: Library Function - Single Match  __cftog  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftog
   
   Library: Visual Studio 1998 Release */

void __cdecl __cftog(double *param_1,char *param_2,size_t param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  STRFLT unaff_EBP;
  char *pcVar3;
  _strflt local_28;
  char local_18 [24];
  
  __fltout2((_CRT_DOUBLE)*param_1,&local_28,local_18,(size_t)unaff_EBP);
  iVar2 = local_28.decpt + -1;
  __fptostr(param_2 + (local_28.sign == 0x2d),param_3,(int)&local_28,unaff_EBP);
  local_28.decpt = local_28.decpt + -1;
  if ((-5 < local_28.decpt) && (local_28.decpt < (int)param_3)) {
    pcVar1 = param_2 + (local_28.sign == 0x2d);
    if (iVar2 < local_28.decpt) {
      do {
        pcVar3 = pcVar1;
        pcVar1 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
      pcVar3[-1] = '\0';
    }
    __cftof2(param_2,param_3,&local_28.sign,'\x01');
    return;
  }
  __cftoe2(param_2,param_3,param_4,&local_28.sign,'\x01');
  return;
}



/* ==== FUN_100078b0 @ 100078b0 ==== 
 * signature: undefined __cdecl FUN_100078b0(double * param_1, char * param_2, int param_3, size_t param_4, int param_5)
 * body: 100078b0-10007914
 */

void __cdecl FUN_100078b0(double *param_1,char *param_2,int param_3,size_t param_4,int param_5)

{
  int unaff_retaddr;
  
  if ((param_3 != 0x65) && (param_3 != 0x45)) {
    if (param_3 == 0x66) {
      __cftof(param_1,param_2,param_4,unaff_retaddr);
      return;
    }
    __cftog(param_1,param_2,param_4,param_5);
    return;
  }
  __cftoe(param_1,param_2,param_4,param_5,unaff_retaddr);
  return;
}



/* ==== __shift @ 10007920 ==== 
 * signature: undefined __cdecl __shift(char * param_1, int param_2)
 * body: 10007920-1000794a
 * note: Library Function - Single Match  __shift  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __shift
   
   Library: Visual Studio 1998 Release */

void __cdecl __shift(char *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  
  if (param_2 != 0) {
    uVar2 = 0xffffffff;
    pcVar3 = param_1;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FID_conflict__memcpy(param_1 + param_2,param_1,~uVar2);
  }
  return;
}



/* ==== __mtinitlocks @ 10007950 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 10007950-10007979
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001443c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001442c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001441c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100143fc);
  return extraout_EAX;
}



/* ==== __mtdeletelocks @ 10007980 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 10007980-100079e3
 * note: Library Function - Single Match  __mtdeletelocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtdeletelocks
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtdeletelocks(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  
  iVar1 = 0;
  do {
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_100143f8)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_10009ca0((LPVOID)(&DAT_100143f8)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001441c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001442c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001443c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100143fc);
  return;
}



/* ==== __lock @ 100079f0 ==== 
 * signature: void __cdecl __lock(int _File)
 * body: 100079f0-10007a57
 * note: Library Function - Single Match  __lock  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lock
   
   Library: Visual Studio 1998 Release */

void __cdecl __lock(int _File)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = &DAT_100143f8 + _File;
  if (*piVar1 == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_10009cc0(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      __amsg_exit(0x11);
    }
    __lock(0x11);
    if (*piVar1 == 0) {
      InitializeCriticalSection(lpCriticalSection);
      *piVar1 = (int)lpCriticalSection;
    }
    else {
      FUN_10009ca0(lpCriticalSection);
    }
    FUN_10007a60(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}



/* ==== FUN_10007a60 @ 10007a60 ==== 
 * signature: undefined __cdecl FUN_10007a60(int param_1)
 * body: 10007a60-10007a76
 */

void __cdecl FUN_10007a60(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_100143f8)[param_1]);
  return;
}



/* ==== FID_conflict:__lock_file @ 10007a80 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 10007a80-10007ab5
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x10014b1f < _File) && (_File < (FILE *)0x10014d81)) {
    __lock(((int)(_File + -0x800a59) >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FID_conflict:__lock_file2 @ 10007ac0 ==== 
 * signature: void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
 * body: 10007ac0-10007ae7
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file2  __unlock_file2  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file2
    __unlock_file2
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file2(int _Index,void *_File)

{
  if (_Index < 0x14) {
    __lock(_Index + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((int)_File + 0x20));
  return;
}



/* ==== FID_conflict:__lock_file @ 10007af0 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 10007af0-10007b25
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x10014b1f < _File) && (_File < (FILE *)0x10014d81)) {
    FUN_10007a60(((int)(_File + -0x800a59) >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FID_conflict:__lock_file2 @ 10007b30 ==== 
 * signature: void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
 * body: 10007b30-10007b57
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file2  __unlock_file2  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file2
    __unlock_file2
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file2(int _Index,void *_File)

{
  if (_Index < 0x14) {
    FUN_10007a60(_Index + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)_File + 0x20));
  return;
}



/* ==== __cinit @ 10007b60 ==== 
 * signature: int __cdecl __cinit(int param_1)
 * body: 10007b60-10007b8f
 * note: Library Function - Single Match  __cinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  
  if (PTR___fpmath_100143a8 != (undefined *)0x0) {
    (*(code *)PTR___fpmath_100143a8)();
  }
  __initterm((undefined4 *)&DAT_10011008,(undefined4 *)&DAT_10011010);
  iVar1 = __initterm((undefined4 *)&DAT_10011000,(undefined4 *)&DAT_10011004);
  return iVar1;
}



/* ==== __exit @ 10007b90 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 10007b90-10007ba1
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  FUN_10007bc0(_Code,1,0);
  return;
}



/* ==== FUN_10007bb0 @ 10007bb0 ==== 
 * signature: undefined __stdcall FUN_10007bb0(void)
 * body: 10007bb0-10007bbe
 */

void FUN_10007bb0(void)

{
  FUN_10007bc0(0,0,1);
  return;
}



/* ==== FUN_10007bc0 @ 10007bc0 ==== 
 * signature: undefined __cdecl FUN_10007bc0(UINT param_1, int param_2, int param_3)
 * body: 10007bc0-10007c6c
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10007c6d-10007c70
 */

void __cdecl FUN_10007bc0(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  FUN_10007c80();
  if (DAT_100144f8 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_100144f4 = 1;
  DAT_100144f0 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_10021c7c != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_10021c78 + -4), DAT_10021c7c <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_10021c7c <= puVar1);
    }
    __initterm((undefined4 *)&DAT_10011014,(undefined4 *)&DAT_1001101c);
  }
  __initterm((undefined4 *)&DAT_10011020,(undefined4 *)&DAT_10011024);
  if (param_3 != 0) {
    FUN_10007c90();
    return;
  }
  DAT_100144f8 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FUN_10007c80 @ 10007c80 ==== 
 * signature: undefined __stdcall FUN_10007c80(void)
 * body: 10007c80-10007c8a
 */

void FUN_10007c80(void)

{
  __lock(0xd);
  return;
}



/* ==== FUN_10007c90 @ 10007c90 ==== 
 * signature: undefined __stdcall FUN_10007c90(void)
 * body: 10007c90-10007c9a
 */

void FUN_10007c90(void)

{
  FUN_10007a60(0xd);
  return;
}



/* ==== __initterm @ 10007ca0 ==== 
 * signature: undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
 * body: 10007ca0-10007cbf
 * note: Library Function - Single Match  __initterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __initterm(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}



/* ==== __mtinit @ 10007cc0 ==== 
 * signature: int __cdecl __mtinit(void)
 * body: 10007cc0-10007d1f
 * note: Library Function - Single Match  __mtinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinit(void)

{
  _ptiddata _Ptd;
  BOOL BVar1;
  DWORD DVar2;
  pthreadlocinfo unaff_ESI;
  
  __mtinitlocks();
  DAT_100144fc = TlsAlloc();
  if (DAT_100144fc == 0xffffffff) {
    return 0;
  }
  _Ptd = FUN_10009e30(1,0x74);
  if (_Ptd != (_ptiddata)0x0) {
    BVar1 = TlsSetValue(DAT_100144fc,_Ptd);
    if (BVar1 != 0) {
      __initptd(_Ptd,unaff_ESI);
      DVar2 = GetCurrentThreadId();
      _Ptd->_tid = DVar2;
      _Ptd->_thandle = 0xffffffff;
      return 1;
    }
  }
  return 0;
}



/* ==== __mtterm @ 10007d20 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 10007d20-10007d40
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_100144fc != 0xffffffff) {
    TlsFree(DAT_100144fc);
    DAT_100144fc = 0xffffffff;
  }
  return;
}



/* ==== __initptd @ 10007d50 ==== 
 * signature: void __cdecl __initptd(_ptiddata _Ptd, pthreadlocinfo _Locale)
 * body: 10007d50-10007d62
 * note: Library Function - Single Match  __initptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __initptd(_ptiddata _Ptd,pthreadlocinfo _Locale)

{
  *(undefined **)(_Ptd->_con_ch_buf + 4) = &DAT_10014da8;
  _Ptd->_holdrand = 1;
  return;
}



/* ==== __getptd @ 10007d70 ==== 
 * signature: _ptiddata __cdecl __getptd(void)
 * body: 10007d70-10007dde
 * note: Library Function - Single Match  __getptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __getptd
   
   Library: Visual Studio 1998 Release */

_ptiddata __cdecl __getptd(void)

{
  DWORD dwErrCode;
  _ptiddata _Ptd;
  BOOL BVar1;
  DWORD DVar2;
  pthreadlocinfo unaff_EDI;
  
  dwErrCode = GetLastError();
  _Ptd = TlsGetValue(DAT_100144fc);
  if (_Ptd == (_ptiddata)0x0) {
    _Ptd = FUN_10009e30(1,0x74);
    if (_Ptd != (_ptiddata)0x0) {
      BVar1 = TlsSetValue(DAT_100144fc,_Ptd);
      if (BVar1 != 0) {
        __initptd(_Ptd,unaff_EDI);
        DVar2 = GetCurrentThreadId();
        _Ptd->_tid = DVar2;
        _Ptd->_thandle = 0xffffffff;
        goto LAB_10007dd3;
      }
    }
    __amsg_exit(0x10);
  }
LAB_10007dd3:
  SetLastError(dwErrCode);
  return _Ptd;
}



/* ==== __freeptd @ 10007de0 ==== 
 * signature: void __cdecl __freeptd(_ptiddata _Ptd)
 * body: 10007de0-10007e80
 * note: Library Function - Single Match  __freeptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freeptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __freeptd(_ptiddata _Ptd)

{
  if (DAT_100144fc != 0xffffffff) {
    if ((_Ptd != (_ptiddata)0x0) || (_Ptd = TlsGetValue(DAT_100144fc), _Ptd != (_ptiddata)0x0)) {
      if (_Ptd->_errmsg != (char *)0x0) {
        FUN_10009ca0(_Ptd->_errmsg);
      }
      if (_Ptd->_werrmsg != (wchar_t *)0x0) {
        FUN_10009ca0(_Ptd->_werrmsg);
      }
      if (_Ptd->_wnamebuf0 != (wchar_t *)0x0) {
        FUN_10009ca0(_Ptd->_wnamebuf0);
      }
      if (_Ptd->_wnamebuf1 != (wchar_t *)0x0) {
        FUN_10009ca0(_Ptd->_wnamebuf1);
      }
      if (_Ptd->_wasctimebuf != (wchar_t *)0x0) {
        FUN_10009ca0(_Ptd->_wasctimebuf);
      }
      if (_Ptd->_gmtimebuf != (LPVOID)0x0) {
        FUN_10009ca0(_Ptd->_gmtimebuf);
      }
      FUN_10009ca0(_Ptd);
    }
    TlsSetValue(DAT_100144fc,(LPVOID)0x0);
    return;
  }
  return;
}



/* ==== FUN_10007e90 @ 10007e90 ==== 
 * signature: undefined __stdcall FUN_10007e90(void)
 * body: 10007e90-10007ea4
 */

void FUN_10007e90(void)

{
  DAT_10021c74 = HeapCreate(0,0x1000,0);
  return;
}



/* ==== FUN_10007eb0 @ 10007eb0 ==== 
 * signature: undefined __stdcall FUN_10007eb0(void)
 * body: 10007eb0-10007ebc
 */

void FUN_10007eb0(void)

{
  HeapDestroy(DAT_10021c74);
  return;
}



/* ==== FUN_10007ec0 @ 10007ec0 ==== 
 * signature: undefined __stdcall FUN_10007ec0(void)
 * body: 10007ec0-10008099
 */

void FUN_10007ec0(void)

{
  undefined4 *puVar1;
  DWORD DVar2;
  HANDLE hFile;
  byte *pbVar3;
  UINT UVar4;
  UINT UVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  UINT *pUVar10;
  int iVar11;
  _STARTUPINFOA local_44;
  
  puVar1 = (undefined4 *)FUN_10009cc0(0x480);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_10021c70 = 0x20;
  DAT_10021b70 = puVar1;
  if (puVar1 < puVar1 + 0x120) {
    do {
      *(undefined1 *)(puVar1 + 1) = 0;
      puVar6 = puVar1 + 9;
      *puVar1 = 0xffffffff;
      *(undefined1 *)((int)puVar1 + 5) = 10;
      puVar1[2] = 0;
      puVar1 = puVar6;
    } while (puVar6 < DAT_10021b70 + 0x120);
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    UVar4 = *(UINT *)local_44.lpReserved2;
    pUVar10 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar3 = (byte *)((int)pUVar10 + UVar4);
    if (0x7ff < (int)UVar4) {
      UVar4 = 0x800;
    }
    UVar5 = UVar4;
    if ((int)DAT_10021c70 < (int)UVar4) {
      piVar7 = &DAT_10021b74;
      do {
        puVar1 = (undefined4 *)FUN_10009cc0(0x480);
        UVar5 = DAT_10021c70;
        if (puVar1 == (undefined4 *)0x0) break;
        *piVar7 = (int)puVar1;
        DAT_10021c70 = DAT_10021c70 + 0x20;
        if (puVar1 < puVar1 + 0x120) {
          do {
            *(undefined1 *)(puVar1 + 1) = 0;
            puVar6 = puVar1 + 9;
            *puVar1 = 0xffffffff;
            *(undefined1 *)((int)puVar1 + 5) = 10;
            puVar1[2] = 0;
            puVar1 = puVar6;
          } while (puVar6 < (undefined4 *)(*piVar7 + 0x480));
        }
        piVar7 = piVar7 + 1;
        UVar5 = UVar4;
      } while ((int)DAT_10021c70 < (int)UVar4);
    }
    uVar8 = 0;
    if (0 < (int)UVar5) {
      do {
        if (((*(HANDLE *)pbVar3 != (HANDLE)0xffffffff) && ((*pUVar10 & 1) != 0)) &&
           (DVar2 = GetFileType(*(HANDLE *)pbVar3), DVar2 != 0)) {
          puVar1 = (undefined4 *)
                   ((uVar8 & 0x1f) * 0x24 +
                   *(int *)((int)&DAT_10021b70 + ((int)(uVar8 & 0xffffffe7) >> 3)));
          *puVar1 = *(undefined4 *)pbVar3;
          *(byte *)(puVar1 + 1) = (byte)*pUVar10;
        }
        uVar8 = uVar8 + 1;
        pUVar10 = (UINT *)((int)pUVar10 + 1);
        pbVar3 = pbVar3 + 4;
      } while ((int)uVar8 < (int)UVar5);
    }
  }
  iVar9 = 0;
  iVar11 = 0;
  do {
    piVar7 = (int *)((int)DAT_10021b70 + iVar9);
    if (*piVar7 == -1) {
      DVar2 = 0xfffffff6;
      *(undefined1 *)(piVar7 + 1) = 0x81;
      if (iVar9 != 0) {
        DVar2 = (iVar11 == 1) - 0xc;
      }
      hFile = GetStdHandle(DVar2);
      if ((hFile == (HANDLE)0xffffffff) || (DVar2 = GetFileType(hFile), DVar2 == 0)) {
        *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) | 0x40;
      }
      else {
        *piVar7 = (int)hFile;
        if ((DVar2 & 0xff) == 2) {
          *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) | 0x40;
        }
        else if ((DVar2 & 0xff) == 3) {
          *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) | 8;
        }
      }
    }
    else {
      *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) | 0x80;
    }
    iVar9 = iVar9 + 0x24;
    iVar11 = iVar11 + 1;
  } while (iVar9 < 0x6c);
  SetHandleCount(DAT_10021c70);
  return;
}



/* ==== __ioterm @ 100080a0 ==== 
 * signature: void __cdecl __ioterm(void)
 * body: 100080a0-100080f4
 * note: Library Function - Single Match  __ioterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ioterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __ioterm(void)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = &DAT_10021b70;
  do {
    uVar1 = *puVar2;
    if (uVar1 != 0) {
      if (uVar1 < uVar1 + 0x480) {
        do {
          if (*(int *)(uVar1 + 8) != 0) {
            DeleteCriticalSection((LPCRITICAL_SECTION)(uVar1 + 0xc));
          }
          uVar1 = uVar1 + 0x24;
        } while (uVar1 < *puVar2 + 0x480);
      }
      FUN_10009ca0((LPVOID)*puVar2);
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 < &DAT_10021c70);
  return;
}



/* ==== FUN_10008100 @ 10008100 ==== 
 * signature: undefined __stdcall FUN_10008100(void)
 * body: 10008100-100081db
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10008100(void)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  
  iVar6 = 0;
  cVar1 = *DAT_100143c4;
  pcVar7 = DAT_100143c4;
  while (cVar1 != '\0') {
    if (*pcVar7 != '=') {
      iVar6 = iVar6 + 1;
    }
    uVar3 = 0xffffffff;
    pcVar9 = pcVar7;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    pcVar7 = pcVar7 + ~uVar3;
    cVar1 = *pcVar7;
  }
  piVar2 = (int *)FUN_10009cc0(iVar6 * 4 + 4);
  _DAT_100144d8 = piVar2;
  if (piVar2 == (int *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = *DAT_100143c4;
  pcVar7 = DAT_100143c4;
  do {
    if (cVar1 == '\0') {
      FUN_10009ca0(DAT_100143c4);
      *piVar2 = 0;
      return;
    }
    uVar3 = 0xffffffff;
    pcVar9 = pcVar7;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    if (*pcVar7 != '=') {
      iVar6 = FUN_10009cc0(~uVar3);
      *piVar2 = iVar6;
      if (iVar6 == 0) {
        __amsg_exit(9);
      }
      uVar4 = 0xffffffff;
      pcVar9 = pcVar7;
      do {
        pcVar8 = pcVar9;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar8 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar8;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar9 = (char *)*piVar2;
      piVar2 = piVar2 + 1;
      pcVar8 = pcVar8 + -uVar4;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
    }
    pcVar7 = pcVar7 + ~uVar3;
    cVar1 = *pcVar7;
  } while( true );
}



/* ==== __setargv @ 100081e0 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 100081e0-1000827a
 * note: Library Function - Single Match  __setargv  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setargv
   
   Library: Visual Studio 1998 Release */

int __cdecl __setargv(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_10019460,0x104);
  _DAT_100144e8 = &DAT_10019460;
  pbVar2 = &DAT_10019460;
  if (*DAT_10021c80 != 0) {
    pbVar2 = DAT_10021c80;
  }
  FUN_10008280(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_10009cc0(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_10008280(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_100144d0 = puVar1;
  _DAT_100144cc = local_8 + -1;
  return local_8 + -1;
}



/* ==== FUN_10008280 @ 10008280 ==== 
 * signature: undefined __cdecl FUN_10008280(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 10008280-1000844f
 */

void __cdecl FUN_10008280(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  if (*param_1 == 0x22) {
    pbVar4 = param_1 + 1;
    bVar1 = *pbVar4;
    while ((bVar1 != 0x22 && (*pbVar4 != 0))) {
      if (((*(byte *)((int)&DAT_10014530 + *pbVar4 + 1) & 4) != 0) &&
         (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)) {
        bVar1 = *pbVar4;
        pbVar4 = pbVar4 + 1;
        *param_3 = bVar1;
        param_3 = param_3 + 1;
      }
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *pbVar4;
        param_3 = param_3 + 1;
      }
      pbVar4 = pbVar4 + 1;
      bVar1 = *pbVar4;
    }
    *param_5 = *param_5 + 1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    if (*pbVar4 == 0x22) {
      pbVar4 = pbVar4 + 1;
    }
  }
  else {
    do {
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *param_1;
        param_3 = param_3 + 1;
      }
      bVar1 = *param_1;
      pbVar4 = param_1 + 1;
      if ((*(byte *)((int)&DAT_10014530 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar4;
          param_3 = param_3 + 1;
        }
        pbVar4 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_100082f0;
      param_1 = pbVar4;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_100082f0:
      pbVar4 = pbVar4 + -1;
    }
    else if (param_3 != (byte *)0x0) {
      param_3[-1] = 0;
    }
  }
  bVar3 = false;
  while (*pbVar4 != 0) {
    for (; (*pbVar4 == 0x20 || (*pbVar4 == 9)); pbVar4 = pbVar4 + 1) {
    }
    if (*pbVar4 == 0) break;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_3;
      param_2 = param_2 + 1;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      bVar2 = true;
      uVar5 = 0;
      bVar1 = *pbVar4;
      while (bVar1 == 0x5c) {
        pbVar4 = pbVar4 + 1;
        uVar5 = uVar5 + 1;
        bVar1 = *pbVar4;
      }
      if (*pbVar4 == 0x22) {
        pbVar6 = pbVar4;
        if ((uVar5 & 1) == 0) {
          if ((!bVar3) || (pbVar6 = pbVar4 + 1, *pbVar6 != 0x22)) {
            bVar2 = false;
            pbVar6 = pbVar4;
          }
          bVar3 = !bVar3;
        }
        uVar5 = uVar5 >> 1;
        pbVar4 = pbVar6;
      }
      while (uVar5 != 0) {
        uVar5 = uVar5 - 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = 0x5c;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      bVar1 = *pbVar4;
      if ((bVar1 == 0) || ((!bVar3 && ((bVar1 == 0x20 || (bVar1 == 9)))))) break;
      if (bVar2) {
        if (param_3 == (byte *)0x0) {
          if ((*(byte *)((int)&DAT_10014530 + bVar1 + 1) & 4) != 0) {
            pbVar4 = pbVar4 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_5 = *param_5 + 1;
          goto LAB_1000841f;
        }
        pbVar6 = param_3;
        if ((*(byte *)((int)&DAT_10014530 + bVar1 + 1) & 4) != 0) {
          *param_3 = bVar1;
          pbVar4 = pbVar4 + 1;
          pbVar6 = param_3 + 1;
          *param_5 = *param_5 + 1;
        }
        bVar1 = *pbVar4;
        param_3 = pbVar6 + 1;
        pbVar4 = pbVar4 + 1;
        *pbVar6 = bVar1;
        *param_5 = *param_5 + 1;
      }
      else {
LAB_1000841f:
        pbVar4 = pbVar4 + 1;
      }
    }
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    *param_5 = *param_5 + 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  *param_4 = *param_4 + 1;
  return;
}



/* ==== __setmbcp @ 10008450 ==== 
 * signature: int __cdecl __setmbcp(int _CodePage)
 * body: 10008450-10008672
 * note: Library Function - Single Match  __setmbcp  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setmbcp
   
   Library: Visual Studio 1998 Release */

int __cdecl __setmbcp(int _CodePage)

{
  byte *pbVar1;
  byte bVar2;
  UINT CodePage;
  UINT *pUVar3;
  BOOL BVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  BYTE *pBVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  int local_18;
  _cpinfo local_14;
  
  __lock(0x19);
  CodePage = getSystemCP(_CodePage);
  if (DAT_10014634 == CodePage) {
    FUN_10007a60(0x19);
    return 0;
  }
  if (CodePage == 0) {
    setSBCS();
    FUN_10007a60(0x19);
    return 0;
  }
  local_18 = 0;
  pUVar3 = &DAT_10014658;
  do {
    if (*pUVar3 == CodePage) {
      uVar5 = 0;
      puVar10 = &DAT_10014530;
      for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      do {
        pbVar9 = &DAT_10014668 + (local_18 * 6 + uVar5) * 8;
        bVar2 = *pbVar9;
        while ((bVar2 != 0 && (pbVar9[1] != 0))) {
          uVar7 = (uint)*pbVar9;
          if (uVar7 <= pbVar9[1]) {
            bVar2 = (&DAT_10014650)[uVar5];
            do {
              pbVar1 = (byte *)((int)&DAT_10014530 + uVar7 + 1);
              *pbVar1 = *pbVar1 | bVar2;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= pbVar9[1]);
          }
          pbVar9 = pbVar9 + 2;
          bVar2 = *pbVar9;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < 4);
      DAT_10014634 = CodePage;
      _DAT_10014638 = _CPtoLCID(CodePage);
      DAT_10014644 = *(undefined4 *)(&DAT_10014660 + local_18 * 0x30);
      DAT_10014640 = *(undefined4 *)(&DAT_1001465c + local_18 * 0x30);
      DAT_10014648 = *(undefined4 *)(local_18 * 0x30 + 0x10014664);
      FUN_10007a60(0x19);
      return 0;
    }
    pUVar3 = pUVar3 + 0xc;
    local_18 = local_18 + 1;
  } while (pUVar3 < &DAT_10014748);
  BVar4 = GetCPInfo(CodePage,&local_14);
  if (BVar4 == 1) {
    puVar10 = &DAT_10014530;
    for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    *(undefined1 *)puVar10 = 0;
    if (local_14.MaxCharSize < 2) {
      _DAT_10014638 = 0;
      DAT_10014634 = 0;
    }
    else {
      pBVar8 = local_14.LeadByte;
      while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
        uVar5 = (uint)*pBVar8;
        if (uVar5 <= pBVar8[1]) {
          do {
            pbVar9 = (byte *)((int)&DAT_10014530 + uVar5 + 1);
            *pbVar9 = *pbVar9 | 4;
            uVar5 = uVar5 + 1;
          } while (uVar5 <= pBVar8[1]);
        }
        pBVar8 = pBVar8 + 2;
        local_14.LeadByte[0] = *pBVar8;
      }
      uVar5 = 1;
      do {
        pbVar9 = (byte *)((int)&DAT_10014530 + uVar5 + 1);
        *pbVar9 = *pbVar9 | 8;
        uVar5 = uVar5 + 1;
      } while (uVar5 < 0xff);
      DAT_10014634 = CodePage;
      _DAT_10014638 = _CPtoLCID(CodePage);
    }
    DAT_10014640 = 0;
    DAT_10014644 = 0;
    DAT_10014648 = 0;
    FUN_10007a60(0x19);
    return 0;
  }
  if (DAT_1001464c == 0) {
    FUN_10007a60(0x19);
    return -1;
  }
  setSBCS();
  FUN_10007a60(0x19);
  return 0;
}



/* ==== getSystemCP @ 10008680 ==== 
 * signature: int __cdecl getSystemCP(int param_1)
 * body: 10008680-100086cc
 * note: Library Function - Single Match  _getSystemCP  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _getSystemCP
   
   Library: Visual Studio 1998 Release */

int __cdecl getSystemCP(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_1001464c = 1;
                    /* WARNING: Could not recover jumptable at 0x1000869d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_1001464c = 1;
                    /* WARNING: Could not recover jumptable at 0x100086b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_10014e48;
  }
  DAT_1001464c = (uint)bVar2;
  return param_1;
}



/* ==== _CPtoLCID @ 100086d0 ==== 
 * signature: undefined4 __cdecl _CPtoLCID(undefined4 param_1)
 * body: 100086d0-10008707
 * note: Library Function - Single Match  _CPtoLCID  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _CPtoLCID
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl _CPtoLCID(undefined4 param_1)

{
  switch(param_1) {
  case 0x3a4:
    return 0x411;
  default:
    return 0;
  case 0x3a8:
    return 0x804;
  case 0x3b5:
    return 0x412;
  case 0x3b6:
    return 0x404;
  }
}



/* ==== setSBCS @ 10008730 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 10008730-1000875b
 * note: Library Function - Single Match  _setSBCS  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 1998 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_10014530;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_10014640 = 0;
  DAT_10014634 = 0;
  _DAT_10014638 = 0;
  DAT_10014644 = 0;
  DAT_10014648 = 0;
  return;
}



/* ==== ___initmbctable @ 10008760 ==== 
 * signature: undefined __stdcall ___initmbctable(void)
 * body: 10008760-1000876a
 * note: Library Function - Single Match  ___initmbctable  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___initmbctable
   
   Library: Visual Studio 1998 Release */

void ___initmbctable(void)

{
  __setmbcp(-3);
  return;
}



/* ==== FUN_10008770 @ 10008770 ==== 
 * signature: LPSTR __stdcall FUN_10008770(void)
 * body: 10008770-10008904
 */

LPSTR FUN_10008770(void)

{
  char cVar1;
  WCHAR WVar2;
  LPWCH pWVar3;
  SIZE_T cbMultiByte;
  LPSTR pCVar4;
  uint uVar5;
  LPWCH pWVar6;
  char *pcVar7;
  WCHAR *pWVar8;
  int iVar10;
  LPSTR pCVar11;
  LPWCH local_4;
  WCHAR *pWVar9;
  
  pWVar3 = local_4;
  if (DAT_1001474c == 0) {
    pWVar3 = GetEnvironmentStringsW();
    if (pWVar3 == (LPWCH)0x0) {
      local_4 = (LPWCH)GetEnvironmentStrings();
      if (local_4 == (LPWCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_1001474c = 2;
    }
    else {
      DAT_1001474c = 1;
    }
  }
  if (DAT_1001474c != 1) {
    if (DAT_1001474c != 2) {
      return (LPSTR)0x0;
    }
    if ((local_4 == (LPWCH)0x0) && (local_4 = (LPWCH)GetEnvironmentStrings(), local_4 == (LPWCH)0x0)
       ) {
      return (LPSTR)0x0;
    }
    cVar1 = (char)*local_4;
    pWVar3 = local_4;
    while (cVar1 != '\0') {
      do {
        pWVar6 = pWVar3;
        pWVar3 = (LPWCH)((int)pWVar6 + 1);
      } while (*(char *)pWVar3 != '\0');
      pWVar3 = pWVar6 + 1;
      cVar1 = (char)*pWVar3;
    }
    pcVar7 = (char *)((int)pWVar3 + (1 - (int)local_4));
    pCVar4 = (LPSTR)FUN_10009cc0((SIZE_T)pcVar7);
    if (pCVar4 == (LPSTR)0x0) {
      FreeEnvironmentStringsA((LPCH)local_4);
      return (LPSTR)0x0;
    }
    pWVar3 = local_4;
    pCVar11 = pCVar4;
    for (uVar5 = (uint)pcVar7 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pCVar11 = *(undefined4 *)pWVar3;
      pWVar3 = pWVar3 + 2;
      pCVar11 = pCVar11 + 4;
    }
    for (uVar5 = (uint)pcVar7 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pCVar11 = (CHAR)*pWVar3;
      pWVar3 = (LPWCH)((int)pWVar3 + 1);
      pCVar11 = pCVar11 + 1;
    }
    FreeEnvironmentStringsA((LPCH)local_4);
    return pCVar4;
  }
  if ((pWVar3 == (LPWCH)0x0) && (pWVar3 = GetEnvironmentStringsW(), pWVar3 == (LPWCH)0x0)) {
    return (LPSTR)0x0;
  }
  WVar2 = *pWVar3;
  pWVar8 = pWVar3;
  while (WVar2 != L'\0') {
    do {
      pWVar9 = pWVar8;
      pWVar8 = pWVar9 + 1;
    } while (*pWVar8 != L'\0');
    pWVar8 = pWVar9 + 2;
    WVar2 = *pWVar8;
  }
  iVar10 = ((int)pWVar8 - (int)pWVar3 >> 1) + 1;
  cbMultiByte = WideCharToMultiByte(0,0,pWVar3,iVar10,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
  if ((cbMultiByte != 0) && (pCVar4 = (LPSTR)FUN_10009cc0(cbMultiByte), pCVar4 != (LPSTR)0x0)) {
    iVar10 = WideCharToMultiByte(0,0,pWVar3,iVar10,pCVar4,cbMultiByte,(LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar10 == 0) {
      FUN_10009ca0(pCVar4);
      pCVar4 = (LPSTR)0x0;
    }
    FreeEnvironmentStringsW(pWVar3);
    return pCVar4;
  }
  FreeEnvironmentStringsW(pWVar3);
  return (LPSTR)0x0;
}



/* ==== FUN_10008910 @ 10008910 ==== 
 * signature: undefined __cdecl FUN_10008910(undefined4 param_1)
 * body: 10008910-10008919
 */

void __cdecl FUN_10008910(undefined4 param_1)

{
  DAT_100143d4 = param_1;
  return;
}



/* ==== __FF_MSGBANNER @ 10008920 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 10008920-1000895c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_100143d0 == 1) || ((DAT_100143d0 == 0 && (DAT_100143d4 == 1)))) {
    FUN_10008960(0xfc);
    if (DAT_100147d8 != (code *)0x0) {
      (*DAT_100147d8)();
    }
    FUN_10008960(0xff);
  }
  return;
}



/* ==== FUN_10008960 @ 10008960 ==== 
 * signature: undefined __cdecl FUN_10008960(int param_1)
 * body: 10008960-10008b4c
 */

void __cdecl FUN_10008960(int param_1)

{
  char cVar1;
  int *piVar2;
  DWORD DVar3;
  HANDLE hFile;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  CHAR *pCVar10;
  char *pcVar11;
  DWORD local_1a8;
  char local_1a4 [100];
  char acStack_140 [60];
  CHAR local_104 [260];
  
  iVar4 = 0;
  piVar2 = &DAT_10014750;
  do {
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 2;
    iVar4 = iVar4 + 1;
  } while (piVar2 < &DAT_100147d8);
  if ((&DAT_10014750)[iVar4 * 2] == param_1) {
    if ((DAT_100143d0 == 1) || ((DAT_100143d0 == 0 && (DAT_100143d4 == 1)))) {
      hFile = *(HANDLE *)(DAT_10021b70 + 0x48);
      if (hFile == (HANDLE)0xffffffff) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar8 = *(char **)(iVar4 * 8 + 0x10014754);
      uVar6 = 0xffffffff;
      pcVar9 = pcVar8;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      WriteFile(hFile,pcVar8,~uVar6 - 1,&local_1a8,(LPOVERLAPPED)0x0);
    }
    else if (param_1 != 0xfc) {
      DVar3 = GetModuleFileNameA((HMODULE)0x0,local_104,0x104);
      if (DVar3 == 0) {
        pcVar8 = "<program name unknown>";
        pCVar10 = local_104;
        for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
          *(undefined4 *)pCVar10 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pCVar10 = pCVar10 + 4;
        }
        *(undefined2 *)pCVar10 = *(undefined2 *)pcVar8;
        pCVar10[2] = pcVar8[2];
      }
      pcVar8 = local_104;
      uVar6 = 0xffffffff;
      pcVar9 = local_104;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      if (0x3c < ~uVar6) {
        uVar6 = 0xffffffff;
        pcVar8 = local_104;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        pcVar8 = acStack_140 + ~uVar6;
        _strncpy(pcVar8,"...",3);
      }
      pcVar9 = "Runtime Error!\n\nProgram: ";
      pcVar11 = local_1a4;
      for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar11 = pcVar11 + 4;
      }
      *(undefined2 *)pcVar11 = *(undefined2 *)pcVar9;
      uVar6 = 0xffffffff;
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar8 = "\n\n";
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar8 = *(char **)(iVar4 * 8 + 0x10014754);
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar4 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      ___crtMessageBoxA(local_1a4,"Microsoft Visual C++ Runtime Library",0x12010);
      return;
    }
  }
  return;
}



/* ==== FUN_10008b55 @ 10008b55 ==== 
 * signature: uint * __stdcall FUN_10008b55(uint * param_1, char param_2)
 * body: 10008b55-10008b65
 */

uint * FUN_10008b55(uint *param_1,char param_2)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  while (((uint)param_1 & 3) != 0) {
    uVar1 = *param_1;
    if ((char)uVar1 == param_2) {
      return param_1;
    }
    param_1 = (uint *)((int)param_1 + 1);
    if ((char)uVar1 == '\0') {
      return (uint *)0x0;
    }
  }
  while( true ) {
    while( true ) {
      uVar1 = *param_1;
      uVar4 = uVar1 ^ CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
      uVar3 = uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff;
      puVar5 = param_1 + 1;
      if (((uVar4 ^ 0xffffffff ^ uVar4 + 0x7efefeff) & 0x81010100) != 0) break;
      param_1 = puVar5;
      if ((uVar3 & 0x81010100) != 0) {
        if ((uVar3 & 0x1010100) != 0) {
          return (uint *)0x0;
        }
        if ((uVar1 + 0x7efefeff & 0x80000000) == 0) {
          return (uint *)0x0;
        }
      }
    }
    uVar1 = *param_1;
    if ((char)uVar1 == param_2) {
      return param_1;
    }
    if ((char)uVar1 == '\0') {
      return (uint *)0x0;
    }
    cVar2 = (char)(uVar1 >> 8);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 1);
    }
    if (cVar2 == '\0') {
      return (uint *)0x0;
    }
    cVar2 = (char)(uVar1 >> 0x10);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 2);
    }
    if (cVar2 == '\0') break;
    cVar2 = (char)(uVar1 >> 0x18);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 3);
    }
    param_1 = puVar5;
    if (cVar2 == '\0') {
      return (uint *)0x0;
    }
  }
  return (uint *)0x0;
}



/* ==== FUN_10008b66 @ 10008b66 ==== 
 * signature: uint * __cdecl FUN_10008b66(uint * param_1)
 * body: 10008b66-10008c1b
 */

uint * __cdecl FUN_10008b66(uint *param_1)

{
  uint uVar1;
  char cVar2;
  uint in_EAX;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  char cVar6;
  uint uVar7;
  
  cVar6 = (char)in_EAX;
  while (((uint)param_1 & 3) != 0) {
    uVar7 = *param_1;
    if ((char)uVar7 == cVar6) {
      return param_1;
    }
    param_1 = (uint *)((int)param_1 + 1);
    if ((char)uVar7 == '\0') {
      return (uint *)0x0;
    }
  }
  uVar7 = in_EAX | in_EAX << 8;
  while( true ) {
    while( true ) {
      uVar1 = *param_1;
      uVar4 = uVar1 ^ (uVar7 << 0x10 | uVar7);
      uVar3 = uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff;
      puVar5 = param_1 + 1;
      if (((uVar4 ^ 0xffffffff ^ uVar4 + 0x7efefeff) & 0x81010100) != 0) break;
      param_1 = puVar5;
      if ((uVar3 & 0x81010100) != 0) {
        if ((uVar3 & 0x1010100) != 0) {
          return (uint *)0x0;
        }
        if ((uVar1 + 0x7efefeff & 0x80000000) == 0) {
          return (uint *)0x0;
        }
      }
    }
    uVar1 = *param_1;
    if ((char)uVar1 == cVar6) {
      return param_1;
    }
    if ((char)uVar1 == '\0') {
      return (uint *)0x0;
    }
    cVar2 = (char)(uVar1 >> 8);
    if (cVar2 == cVar6) {
      return (uint *)((int)param_1 + 1);
    }
    if (cVar2 == '\0') {
      return (uint *)0x0;
    }
    cVar2 = (char)(uVar1 >> 0x10);
    if (cVar2 == cVar6) {
      return (uint *)((int)param_1 + 2);
    }
    if (cVar2 == '\0') break;
    cVar2 = (char)(uVar1 >> 0x18);
    if (cVar2 == cVar6) {
      return (uint *)((int)param_1 + 3);
    }
    param_1 = puVar5;
    if (cVar2 == '\0') {
      return (uint *)0x0;
    }
  }
  return (uint *)0x0;
}



/* ==== __cintrindisp2 @ 10008e30 ==== 
 * signature: undefined __fastcall __cintrindisp2(undefined4 param_1, int param_2)
 * body: 10008e30-10008e6d
 * note: Library Function - Single Match  __cintrindisp2  Library: Visual Studio
 */

/* Library Function - Single Match
    __cintrindisp2
   
   Library: Visual Studio */

void __fastcall __cintrindisp2(undefined4 param_1,int param_2)

{
  __trandisp2(param_1,param_2);
  FUN_10008efa();
  return;
}



/* ==== __cintrindisp1 @ 10008e6e ==== 
 * signature: undefined __fastcall __cintrindisp1(undefined4 param_1, int param_2)
 * body: 10008e6e-10008eaa
 * note: Library Function - Single Match  __cintrindisp1  Library: Visual Studio
 */

/* Library Function - Single Match
    __cintrindisp1
   
   Library: Visual Studio */

void __fastcall __cintrindisp1(undefined4 param_1,int param_2)

{
  __trandisp1(param_1,param_2);
  FUN_10008efa();
  return;
}



/* ==== __ctrandisp2 @ 10008eab ==== 
 * signature: undefined __cdecl __ctrandisp2(uint param_1, int param_2, uint param_3, int param_4)
 * body: 10008eab-10008ef2
 * note: Library Function - Single Match  __ctrandisp2  Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2005, Visual Studio 2008
 */

/* Library Function - Single Match
    __ctrandisp2
   
   Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2005, Visual Studio 2008 */

void __cdecl __ctrandisp2(uint param_1,int param_2,uint param_3,int param_4)

{
  undefined4 extraout_ECX;
  int extraout_EDX;
  
  __fload(param_1,param_2);
  __fload(param_3,param_4);
  __trandisp2(extraout_ECX,extraout_EDX);
  FUN_10008ef3();
  return;
}



/* ==== FUN_10008ef3 @ 10008ef3 ==== 
 * signature: undefined __stdcall FUN_10008ef3(void)
 * body: 10008ef3-10008ef9
 */

void FUN_10008ef3(void)

{
  char cVar1;
  ushort uVar2;
  int unaff_EBP;
  ushort in_FPUStatusWord;
  float10 in_ST0;
  
  *(byte *)(unaff_EBP + -0x2c8) = *(byte *)(unaff_EBP + -0x2c8) & 0xfe;
  if (DAT_100143a0 != 0) {
    return;
  }
  *(double *)(unaff_EBP + -0x2d0) = (double)in_ST0;
  cVar1 = *(char *)(unaff_EBP + -0x90);
  if (cVar1 != '\0') {
    if ((cVar1 != -1) && (cVar1 != -2)) {
      if (cVar1 == '\0') {
        return;
      }
      *(int *)(unaff_EBP + -0x8e) = (int)cVar1;
      goto LAB_10008fc9;
    }
    uVar2 = *(ushort *)(unaff_EBP + -0x2ca) & 0x7ff0;
    if (uVar2 == 0) {
      *(undefined4 *)(unaff_EBP + -0x8e) = 4;
      in_ST0 = (float10)fscale(in_ST0,(float10)1536.0);
      if (ABS(in_ST0) < (float10)2.2250738585072014e-308) {
        in_ST0 = in_ST0 * (float10)0.0;
      }
      goto LAB_10008fc9;
    }
    if (uVar2 == 0x7ff0) {
      *(undefined4 *)(unaff_EBP + -0x8e) = 3;
      in_ST0 = (float10)fscale(in_ST0,(float10)-1536.0);
      if ((float10)1.79769313486232e+308 < ABS(in_ST0)) {
        in_ST0 = in_ST0 * (float10)INFINITY;
      }
      goto LAB_10008fc9;
    }
  }
  if ((*(ushort *)(unaff_EBP + -0xa4) & 0x20) != 0) {
    return;
  }
  if ((in_FPUStatusWord & 0x20) == 0) {
    return;
  }
  *(undefined4 *)(unaff_EBP + -0x8e) = 8;
LAB_10008fc9:
  *(int *)(unaff_EBP + -0x8a) = *(int *)(unaff_EBP + -0x94) + 1;
  if ((*(byte *)(unaff_EBP + -0x2c8) & 1) == 0) {
    *(undefined4 *)(unaff_EBP + -0x86) = *(undefined4 *)(unaff_EBP + 8);
    *(undefined4 *)(unaff_EBP + -0x82) = *(undefined4 *)(unaff_EBP + 0xc);
    if (*(char *)(*(int *)(unaff_EBP + -0x94) + 0xd) != '\x01') {
      *(undefined4 *)(unaff_EBP + -0x7e) = *(undefined4 *)(unaff_EBP + 0x10);
      *(undefined4 *)(unaff_EBP + -0x7a) = *(undefined4 *)(unaff_EBP + 0x14);
    }
  }
  *(double *)(unaff_EBP + -0x76) = (double)in_ST0;
  __87except((int)*(char *)(*(int *)(unaff_EBP + -0x94) + 0xe),(int *)(unaff_EBP + -0x8e),
             (ushort *)(unaff_EBP + -0xa4));
  return;
}



/* ==== FUN_10008efa @ 10008efa ==== 
 * signature: undefined __stdcall FUN_10008efa(void)
 * body: 10008efa-1000902a
 */

void FUN_10008efa(void)

{
  char cVar1;
  ushort uVar2;
  int unaff_EBP;
  ushort in_FPUStatusWord;
  float10 in_ST0;
  
  if (DAT_100143a0 != 0) {
    return;
  }
  *(double *)(unaff_EBP + -0x2d0) = (double)in_ST0;
  cVar1 = *(char *)(unaff_EBP + -0x90);
  if (cVar1 != '\0') {
    if ((cVar1 != -1) && (cVar1 != -2)) {
      if (cVar1 == '\0') {
        return;
      }
      *(int *)(unaff_EBP + -0x8e) = (int)cVar1;
      goto LAB_10008fc9;
    }
    uVar2 = *(ushort *)(unaff_EBP + -0x2ca) & 0x7ff0;
    if (uVar2 == 0) {
      *(undefined4 *)(unaff_EBP + -0x8e) = 4;
      in_ST0 = (float10)fscale(in_ST0,(float10)1536.0);
      if (ABS(in_ST0) < (float10)2.2250738585072014e-308) {
        in_ST0 = in_ST0 * (float10)0.0;
      }
      goto LAB_10008fc9;
    }
    if (uVar2 == 0x7ff0) {
      *(undefined4 *)(unaff_EBP + -0x8e) = 3;
      in_ST0 = (float10)fscale(in_ST0,(float10)-1536.0);
      if ((float10)1.79769313486232e+308 < ABS(in_ST0)) {
        in_ST0 = in_ST0 * (float10)INFINITY;
      }
      goto LAB_10008fc9;
    }
  }
  if ((*(ushort *)(unaff_EBP + -0xa4) & 0x20) != 0) {
    return;
  }
  if ((in_FPUStatusWord & 0x20) == 0) {
    return;
  }
  *(undefined4 *)(unaff_EBP + -0x8e) = 8;
LAB_10008fc9:
  *(int *)(unaff_EBP + -0x8a) = *(int *)(unaff_EBP + -0x94) + 1;
  if ((*(byte *)(unaff_EBP + -0x2c8) & 1) == 0) {
    *(undefined4 *)(unaff_EBP + -0x86) = *(undefined4 *)(unaff_EBP + 8);
    *(undefined4 *)(unaff_EBP + -0x82) = *(undefined4 *)(unaff_EBP + 0xc);
    if (*(char *)(*(int *)(unaff_EBP + -0x94) + 0xd) != '\x01') {
      *(undefined4 *)(unaff_EBP + -0x7e) = *(undefined4 *)(unaff_EBP + 0x10);
      *(undefined4 *)(unaff_EBP + -0x7a) = *(undefined4 *)(unaff_EBP + 0x14);
    }
  }
  *(double *)(unaff_EBP + -0x76) = (double)in_ST0;
  __87except((int)*(char *)(*(int *)(unaff_EBP + -0x94) + 0xe),(int *)(unaff_EBP + -0x8e),
             (ushort *)(unaff_EBP + -0xa4));
  return;
}



/* ==== __ctrandisp1 @ 1000902b ==== 
 * signature: undefined __cdecl __ctrandisp1(uint param_1, int param_2)
 * body: 1000902b-1000905d
 * note: Library Function - Single Match  __ctrandisp1  Library: Visual Studio
 */

/* Library Function - Single Match
    __ctrandisp1
   
   Library: Visual Studio */

void __cdecl __ctrandisp1(uint param_1,int param_2)

{
  undefined4 extraout_ECX;
  int extraout_EDX;
  
  __fload(param_1,param_2);
  __trandisp1(extraout_ECX,extraout_EDX);
  FUN_10008ef3();
  return;
}



/* ==== __fload @ 1000905e ==== 
 * signature: float10 __cdecl __fload(uint param_1, int param_2)
 * body: 1000905e-10009099
 * note: Library Function - Single Match  __fload  Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2005, Visual Studio 2008
 */

/* Library Function - Single Match
    __fload
   
   Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2005, Visual Studio 2008 */

float10 __cdecl __fload(uint param_1,int param_2)

{
  float10 fVar1;
  
  if ((param_2._2_2_ & 0x7ff0) == 0x7ff0) {
    fVar1 = (float10)CONCAT28(param_2._2_2_ | 0x7fff,
                              CONCAT44(param_2 << 0xb | param_1 >> 0x15,param_1));
  }
  else {
    fVar1 = (float10)(double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1));
  }
  return fVar1;
}



/* ==== __control87 @ 100090a0 ==== 
 * signature: uint __cdecl __control87(uint _NewValue, uint _Mask)
 * body: 100090a0-100090de
 * note: Library Function - Single Match  __control87  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __control87
   
   Library: Visual Studio 1998 Release */

uint __cdecl __control87(uint _NewValue,uint _Mask)

{
  uint uVar1;
  ushort in_FPUControlWord;
  
  uVar1 = __abstract_cw(in_FPUControlWord);
  __hw_cw();
  return ~_Mask & uVar1 | _Mask & _NewValue;
}



/* ==== __controlfp @ 100090e0 ==== 
 * signature: uint __cdecl __controlfp(uint _NewValue, uint _Mask)
 * body: 100090e0-100090f7
 * note: Library Function - Single Match  __controlfp  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __controlfp
   
   Library: Visual Studio 1998 Release */

uint __cdecl __controlfp(uint _NewValue,uint _Mask)

{
  uint uVar1;
  
  uVar1 = __control87(_NewValue,_Mask & 0xfff7ffff);
  return uVar1;
}



/* ==== __abstract_cw @ 10009100 ==== 
 * signature: uint __cdecl __abstract_cw(ushort param_1)
 * body: 10009100-100091a0
 * note: Library Function - Single Match  __abstract_cw  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __abstract_cw
   
   Library: Visual Studio 1998 Release */

uint __cdecl __abstract_cw(ushort param_1)

{
  uint uVar1;
  ushort uVar2;
  
  uVar1 = 0;
  if ((param_1 & 1) != 0) {
    uVar1 = 0x10;
  }
  if ((param_1 & 4) != 0) {
    uVar1 = uVar1 | 8;
  }
  if ((param_1 & 8) != 0) {
    uVar1 = uVar1 | 4;
  }
  if ((param_1 & 0x10) != 0) {
    uVar1 = uVar1 | 2;
  }
  if ((param_1 & 0x20) != 0) {
    uVar1 = uVar1 | 1;
  }
  if ((param_1 & 2) != 0) {
    uVar1 = uVar1 | 0x80000;
  }
  uVar2 = param_1 & 0xc00;
  if (uVar2 == 0x400) {
    uVar1 = uVar1 | 0x100;
  }
  else if (uVar2 == 0x800) {
    uVar1 = uVar1 | 0x200;
  }
  else if (uVar2 == 0xc00) {
    uVar1 = uVar1 | 0x300;
  }
  if ((param_1 & 0x300) == 0) {
    uVar1 = uVar1 | 0x20000;
  }
  else if ((param_1 & 0x300) == 0x200) {
    uVar1 = uVar1 | 0x10000;
  }
  if ((param_1 & 0x1000) != 0) {
    uVar1 = uVar1 | 0x40000;
  }
  return uVar1;
}



/* ==== __hw_cw @ 100091b0 ==== 
 * signature: undefined __stdcall __hw_cw(void)
 * body: 100091b0-1000923c
 * note: Library Function - Single Match  __hw_cw  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __hw_cw
   
   Library: Visual Studio 1998 Release */

void __hw_cw(void)

{
  return;
}



/* ==== FUN_10009240 @ 10009240 ==== 
 * signature: undefined __stdcall FUN_10009240(void)
 * body: 10009240-1000924a
 */

void FUN_10009240(void)

{
  __amsg_exit(2);
  return;
}



/* ==== __isctype @ 10009250 ==== 
 * signature: int __cdecl __isctype(int _C, int _Type)
 * body: 10009250-100092e0
 * note: Library Function - Single Match  __isctype  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __isctype
   
   Library: Visual Studio 1998 Release */

int __cdecl __isctype(int _C,int _Type)

{
  LPCSTR _LpSrcStr;
  BOOL BVar1;
  byte bVar2;
  BOOL unaff_EBX;
  undefined4 local_6;
  undefined1 local_2;
  
  if (_C + 1U < 0x101) {
    return (uint)*(ushort *)(PTR_DAT_100148e0 + _C * 2) & _Type;
  }
  bVar2 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_100148e0[(uint)bVar2 * 2 + 1] & 0x80) == 0) {
    _LpSrcStr = (LPCSTR)0x1;
    local_6._0_3_ = CONCAT12((char)_C,(undefined2)local_6);
    local_6 = (uint)(uint3)local_6;
  }
  else {
    _LpSrcStr = (LPCSTR)0x2;
    local_6._0_3_ = CONCAT12(bVar2,(undefined2)local_6);
    local_2 = 0;
    local_6 = CONCAT13((char)_C,(uint3)local_6);
  }
  BVar1 = ___crtGetStringTypeA
                    ((_locale_t)0x1,(int)&local_6 + 2,_LpSrcStr,(int)&local_6,(LPWORD)0x0,0,
                     unaff_EBX);
  if (BVar1 == 0) {
    return 0;
  }
  return local_6 & 0xffff & _Type;
}



/* ==== _tolower @ 100092f0 ==== 
 * signature: int __cdecl _tolower(int _C)
 * body: 100092f0-1000935d
 * note: Library Function - Single Match  _tolower  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _tolower
   
   Library: Visual Studio 1998 Release */

int __cdecl _tolower(int _C)

{
  bool bVar1;
  
  if (DAT_10014e38 == 0) {
    if ((0x40 < _C) && (_C < 0x5b)) {
      return _C + 0x20;
    }
  }
  else {
    bVar1 = DAT_10020b54 == 0;
    if (bVar1) {
      _DAT_10020b58 = _DAT_10020b58 + 1;
    }
    else {
      __lock(0x13);
    }
    _C = __tolower_lk(_C);
    if (!bVar1) {
      FUN_10007a60(0x13);
      return _C;
    }
    _DAT_10020b58 = _DAT_10020b58 + -1;
  }
  return _C;
}



/* ==== __tolower_lk @ 10009360 ==== 
 * signature: uint __cdecl __tolower_lk(uint param_1)
 * body: 10009360-10009444
 * note: Library Function - Single Match  __tolower_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __tolower_lk
   
   Library: Visual Studio 1998 Release */

uint __cdecl __tolower_lk(uint param_1)

{
  uint uVar1;
  int iVar2;
  WCHAR local_8 [2];
  byte local_4;
  byte local_3;
  undefined1 local_2;
  
  if (DAT_10014e38 == 0) {
    if ((0x40 < (int)param_1) && ((int)param_1 < 0x5b)) {
      param_1 = param_1 + 0x20;
    }
    return param_1;
  }
  if ((int)param_1 < 0x100) {
    if (DAT_100148d0 < 2) {
      uVar1 = *(ushort *)(PTR_DAT_100148e0 + param_1 * 2) & 1;
    }
    else {
      uVar1 = __isctype(param_1,1);
    }
    if (uVar1 == 0) {
      return param_1;
    }
  }
  local_4 = (byte)(param_1 >> 8);
  if ((PTR_DAT_100148e0[(uint)local_4 * 2 + 1] & 0x80) == 0) {
    iVar2 = 1;
    local_3 = 0;
    local_4 = (byte)param_1;
  }
  else {
    iVar2 = 2;
    local_2 = 0;
    local_3 = (byte)param_1;
  }
  iVar2 = FUN_1000b680(DAT_10014e38,0x100,(char *)&local_4,iVar2,local_8,3,0);
  if (iVar2 == 0) {
    return param_1;
  }
  if (iVar2 == 1) {
    return (uint)(byte)local_8[0];
  }
  return (uint)(ushort)local_8[0];
}



/* ==== __ZeroTail @ 10009450 ==== 
 * signature: undefined4 __cdecl __ZeroTail(int param_1, int param_2)
 * body: 10009450-100094b3
 * note: Library Function - Single Match  __ZeroTail  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ZeroTail
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __ZeroTail(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar1 = (byte)(param_2 >> 0x1f);
  if ((*(uint *)(param_1 + iVar2 * 4) &
      ~(-1 << (0x1f - ((((byte)param_2 ^ bVar1) - bVar1 & 0x1f ^ bVar1) - bVar1) & 0x1f))) != 0) {
    return 0;
  }
  iVar2 = iVar2 + 1;
  if (iVar2 < 3) {
    piVar3 = (int *)(param_1 + iVar2 * 4);
    do {
      if (*piVar3 != 0) {
        return 0;
      }
      piVar3 = piVar3 + 1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 3);
  }
  return 1;
}



/* ==== __IncMan @ 100094c0 ==== 
 * signature: undefined __cdecl __IncMan(int param_1, int param_2)
 * body: 100094c0-10009522
 * note: Library Function - Single Match  __IncMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __IncMan
   
   Library: Visual Studio 1998 Release */

void __cdecl __IncMan(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  
  iVar2 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar1 = (byte)(param_2 >> 0x1f);
  puVar4 = (uint *)(param_1 + iVar2 * 4);
  iVar3 = ___addl(*puVar4,1 << (0x1f - ((((byte)param_2 ^ bVar1) - bVar1 & 0x1f ^ bVar1) - bVar1) &
                               0x1f),puVar4);
  iVar2 = iVar2 + -1;
  if (-1 < iVar2) {
    puVar4 = (uint *)(param_1 + iVar2 * 4);
    do {
      if (iVar3 == 0) {
        return;
      }
      iVar3 = ___addl(*puVar4,1,puVar4);
      iVar2 = iVar2 + -1;
      puVar4 = puVar4 + -1;
    } while (-1 < iVar2);
  }
  return;
}



/* ==== __RoundMan @ 10009530 ==== 
 * signature: undefined4 __cdecl __RoundMan(int param_1, int param_2)
 * body: 10009530-100095db
 * note: Library Function - Single Match  __RoundMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __RoundMan
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __RoundMan(int param_1,int param_2)

{
  uint *puVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_4;
  
  local_4 = 0;
  iVar3 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar2 = (byte)(param_2 >> 0x1f);
  bVar2 = 0x1f - ((((byte)param_2 ^ bVar2) - bVar2 & 0x1f ^ bVar2) - bVar2);
  puVar1 = (uint *)(param_1 + iVar3 * 4);
  if ((*puVar1 & 1 << (bVar2 & 0x1f)) != 0) {
    iVar4 = __ZeroTail(param_1,param_2 + 1);
    if (iVar4 == 0) {
      local_4 = __IncMan(param_1,param_2 + -1);
    }
  }
  iVar3 = iVar3 + 1;
  *puVar1 = *puVar1 & -1 << (bVar2 & 0x1f);
  if (iVar3 < 3) {
    puVar5 = (undefined4 *)(param_1 + iVar3 * 4);
    for (iVar4 = 3 - iVar3; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
  }
  return local_4;
}



/* ==== __CopyMan @ 100095e0 ==== 
 * signature: undefined __cdecl __CopyMan(undefined4 * param_1, undefined4 * param_2)
 * body: 100095e0-100095fc
 * note: Library Function - Single Match  __CopyMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __CopyMan
   
   Library: Visual Studio 1998 Release */

void __cdecl __CopyMan(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = 3;
  do {
    uVar1 = *param_2;
    param_2 = param_2 + 1;
    *param_1 = uVar1;
    param_1 = param_1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



/* ==== __FillZeroMan @ 10009600 ==== 
 * signature: undefined __cdecl __FillZeroMan(undefined4 * param_1)
 * body: 10009600-1000960e
 * note: Library Function - Single Match  __FillZeroMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FillZeroMan
   
   Library: Visual Studio 1998 Release */

void __cdecl __FillZeroMan(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



/* ==== __IsZeroMan @ 10009610 ==== 
 * signature: undefined4 __cdecl __IsZeroMan(int * param_1)
 * body: 10009610-1000962c
 * note: Library Function - Single Match  __IsZeroMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __IsZeroMan
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __IsZeroMan(int *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*param_1 != 0) {
      return 0;
    }
    param_1 = param_1 + 1;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 3);
  return 1;
}



/* ==== __ShrMan @ 10009630 ==== 
 * signature: undefined __cdecl __ShrMan(uint * param_1, int param_2)
 * body: 10009630-100096dc
 * note: Library Function - Single Match  __ShrMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ShrMan
   
   Library: Visual Studio 1998 Release */

void __cdecl __ShrMan(uint *param_1,int param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  
  iVar3 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar2 = (byte)(param_2 >> 0x1f);
  bVar2 = (((byte)param_2 ^ bVar2) - bVar2 & 0x1f ^ bVar2) - bVar2;
  iVar6 = 3;
  uVar4 = 0;
  puVar5 = param_1;
  do {
    uVar1 = *puVar5;
    uVar8 = uVar1 >> (bVar2 & 0x1f);
    *puVar5 = uVar8;
    uVar8 = uVar8 | uVar4;
    uVar4 = (uVar1 & ~(-1 << (bVar2 & 0x1f))) << (0x20 - bVar2 & 0x1f);
    iVar6 = iVar6 + -1;
    *puVar5 = uVar8;
    puVar5 = puVar5 + 1;
  } while (iVar6 != 0);
  iVar6 = 2;
  puVar7 = param_1 + 2;
  puVar5 = param_1 + (2 - iVar3);
  do {
    if (iVar6 < iVar3) {
      *puVar7 = 0;
    }
    else {
      *puVar7 = *puVar5;
    }
    puVar5 = puVar5 + -1;
    puVar7 = puVar7 + -1;
    iVar6 = iVar6 + -1;
  } while (-1 < iVar6);
  return;
}



/* ==== __ld12cvt @ 100096e0 ==== 
 * signature: undefined4 __cdecl __ld12cvt(ushort * param_1, uint * param_2, int * param_3)
 * body: 100096e0-100098aa
 * note: Library Function - Single Match  __ld12cvt  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ld12cvt
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __ld12cvt(ushort *param_1,uint *param_2,int *param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint local_18;
  uint local_14;
  int local_10;
  undefined4 local_c [3];
  
  uVar1 = param_1[5];
  uVar4 = uVar1 & 0x7fff;
  iVar5 = uVar4 - 0x3fff;
  local_14 = *(uint *)(param_1 + 1);
  local_18 = *(uint *)(param_1 + 3);
  local_10 = (uint)*param_1 << 0x10;
  if (iVar5 == -0x3fff) {
    iVar5 = 0;
    iVar2 = __IsZeroMan((int *)&local_18);
    if (iVar2 == 0) {
      __FillZeroMan(&local_18);
      uVar3 = 2;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    __CopyMan(local_c,&local_18);
    iVar2 = __RoundMan((int)&local_18,param_3[2]);
    if (iVar2 != 0) {
      iVar5 = uVar4 - 0x3ffe;
    }
    iVar2 = param_3[1];
    if (iVar5 < iVar2 - param_3[2]) {
      iVar5 = 0;
      __FillZeroMan(&local_18);
      uVar3 = 2;
    }
    else if (iVar2 < iVar5) {
      if (iVar5 < *param_3) {
        iVar5 = iVar5 + param_3[5];
        local_18 = local_18 & 0x7fffffff;
        __ShrMan(&local_18,param_3[3]);
        uVar3 = 0;
      }
      else {
        __FillZeroMan(&local_18);
        local_18 = local_18 | 0x80000000;
        __ShrMan(&local_18,param_3[3]);
        iVar5 = param_3[5] + *param_3;
        uVar3 = 1;
      }
    }
    else {
      __CopyMan(&local_18,local_c);
      __ShrMan(&local_18,iVar2 - iVar5);
      __RoundMan((int)&local_18,param_3[2]);
      iVar5 = 0;
      __ShrMan(&local_18,param_3[3] + 1);
      uVar3 = 2;
    }
  }
  local_18 = iVar5 << (0x1fU - (char)param_3[3] & 0x1f) | ((uVar1 & 0x8000) == 0) - 1 & 0x80000000 |
             local_18;
  if (param_3[4] == 0x40) {
    param_2[1] = local_18;
    *param_2 = local_14;
    return uVar3;
  }
  if (param_3[4] == 0x20) {
    *param_2 = local_18;
  }
  return uVar3;
}



/* ==== FID_conflict:__ld12tod @ 100098b0 ==== 
 * signature: INTRNCVT_STATUS __cdecl FID_conflict:__ld12tod(_LDBL12 * _Ifp, _CRT_DOUBLE * _D)
 * body: 100098b0-100098c7
 * note: Library Function - Multiple Matches With Different Base Names  __ld12tod  __ld12tof  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __ld12tod
    __ld12tof
   
   Library: Visual Studio 1998 Release */

INTRNCVT_STATUS __cdecl FID_conflict___ld12tod(_LDBL12 *_Ifp,_CRT_DOUBLE *_D)

{
  INTRNCVT_STATUS IVar1;
  
  IVar1 = __ld12cvt((ushort *)_Ifp,(uint *)_D,(int *)&DAT_10014af0);
  return IVar1;
}



/* ==== FID_conflict:__ld12tod @ 100098d0 ==== 
 * signature: INTRNCVT_STATUS __cdecl FID_conflict:__ld12tod(_LDBL12 * _Ifp, _CRT_DOUBLE * _D)
 * body: 100098d0-100098e7
 * note: Library Function - Multiple Matches With Different Base Names  __ld12tod  __ld12tof  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __ld12tod
    __ld12tof
   
   Library: Visual Studio 1998 Release */

INTRNCVT_STATUS __cdecl FID_conflict___ld12tod(_LDBL12 *_Ifp,_CRT_DOUBLE *_D)

{
  INTRNCVT_STATUS IVar1;
  
  IVar1 = __ld12cvt((ushort *)_Ifp,(uint *)_D,(int *)&DAT_10014b08);
  return IVar1;
}



/* ==== FID_conflict:__atodbl @ 100098f0 ==== 
 * signature: int __cdecl FID_conflict:__atodbl(_CRT_FLOAT * _Result, char * _Str)
 * body: 100098f0-10009924
 * note: Library Function - Multiple Matches With Different Base Names  __atodbl  __atoflt  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __atodbl
    __atoflt
   
   Library: Visual Studio 1998 Release */

int __cdecl FID_conflict___atodbl(_CRT_FLOAT *_Result,char *_Str)

{
  INTRNCVT_STATUS IVar1;
  char *local_10;
  _LDBL12 local_c;
  
  ___strgtold12(&local_c,&local_10,_Str,0,0,0,0);
  IVar1 = FID_conflict___ld12tod(&local_c,(_CRT_DOUBLE *)_Result);
  return IVar1;
}



/* ==== FID_conflict:__atodbl @ 10009930 ==== 
 * signature: int __cdecl FID_conflict:__atodbl(_CRT_FLOAT * _Result, char * _Str)
 * body: 10009930-10009964
 * note: Library Function - Multiple Matches With Different Base Names  __atodbl  __atoflt  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __atodbl
    __atoflt
   
   Library: Visual Studio 1998 Release */

int __cdecl FID_conflict___atodbl(_CRT_FLOAT *_Result,char *_Str)

{
  INTRNCVT_STATUS IVar1;
  char *local_10;
  _LDBL12 local_c;
  
  ___strgtold12(&local_c,&local_10,_Str,0,0,0,0);
  IVar1 = FID_conflict___ld12tod(&local_c,(_CRT_DOUBLE *)_Result);
  return IVar1;
}



/* ==== __fptostr @ 10009970 ==== 
 * signature: errno_t __cdecl __fptostr(char * _Buf, size_t _SizeInBytes, int _Digits, STRFLT _PtFlt)
 * body: 10009970-100099f0
 * note: Library Function - Single Match  __fptostr  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fptostr
   
   Library: Visual Studio 1998 Release */

errno_t __cdecl __fptostr(char *_Buf,size_t _SizeInBytes,int _Digits,STRFLT _PtFlt)

{
  char cVar1;
  size_t sVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  
  pcVar7 = _Buf + 1;
  pcVar5 = *(char **)(_Digits + 0xc);
  *_Buf = '0';
  sVar2 = _SizeInBytes;
  pcVar6 = pcVar7;
  if (0 < (int)_SizeInBytes) {
    do {
      cVar1 = *pcVar5;
      if (cVar1 == '\0') {
        *pcVar6 = '0';
      }
      else {
        pcVar5 = pcVar5 + 1;
        *pcVar6 = cVar1;
      }
      pcVar6 = pcVar6 + 1;
      _SizeInBytes = _SizeInBytes - 1;
      sVar2 = 0;
    } while (_SizeInBytes != 0);
  }
  *pcVar6 = '\0';
  if ((-1 < (int)sVar2) && ('4' < *pcVar5)) {
    pcVar6 = pcVar6 + -1;
    cVar1 = *pcVar6;
    while (cVar1 == '9') {
      *pcVar6 = '0';
      pcVar6 = pcVar6 + -1;
      cVar1 = *pcVar6;
    }
    *pcVar6 = *pcVar6 + '\x01';
  }
  if (*_Buf == '1') {
    *(int *)(_Digits + 4) = *(int *)(_Digits + 4) + 1;
    return sVar2;
  }
  uVar3 = 0xffffffff;
  do {
    pcVar5 = pcVar7;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar5 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar5;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar7 = pcVar5 + -uVar3;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)_Buf = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    _Buf = _Buf + 4;
  }
  for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *_Buf = *pcVar7;
    pcVar7 = pcVar7 + 1;
    _Buf = _Buf + 1;
  }
  return uVar3;
}



/* ==== __fltout2 @ 10009a00 ==== 
 * signature: STRFLT __cdecl __fltout2(_CRT_DOUBLE _Dbl, STRFLT _Flt, char * _ResultStr, size_t _SizeInBytes)
 * body: 10009a00-10009a80
 * note: Library Function - Single Match  __fltout2  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fltout2
   
   Library: Visual Studio 1998 Release */

STRFLT __cdecl __fltout2(_CRT_DOUBLE _Dbl,STRFLT _Flt,char *_ResultStr,size_t _SizeInBytes)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  uint local_28;
  uint local_24;
  ushort local_20;
  short local_1c;
  char local_1a;
  char local_18 [24];
  
  ___dtold(&local_28,(uint *)&_Dbl);
  iVar2 = _I10_OUTPUT(local_28,local_24,local_20,0x11,0,&local_1c);
  _Flt->flag = iVar2;
  _Flt->sign = (int)local_1a;
  _Flt->decpt = (int)local_1c;
  uVar3 = 0xffffffff;
  pcVar5 = local_18;
  do {
    pcVar6 = pcVar5;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar6 + -uVar3;
  pcVar6 = _ResultStr;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  _Flt->mantissa = _ResultStr;
  return _Flt;
}



/* ==== ___dtold @ 10009a90 ==== 
 * signature: undefined __cdecl ___dtold(uint * param_1, uint * param_2)
 * body: 10009a90-10009b4b
 * note: Library Function - Single Match  ___dtold  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___dtold
   
   Library: Visual Studio 1998 Release */

void __cdecl ___dtold(uint *param_1,uint *param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  
  uVar1 = *(ushort *)((int)param_2 + 6);
  uVar5 = (uVar1 & 0x7ff0) >> 4;
  uVar4 = 0x80000000;
  uVar2 = param_2[1];
  uVar3 = *param_2;
  if (uVar5 == 0) {
    if (((uVar2 & 0xfffff) == 0) && (uVar3 == 0)) {
      *(undefined2 *)(param_1 + 2) = 0;
      param_1[1] = 0;
      *param_1 = 0;
      return;
    }
    uVar5 = 0x3c01;
    uVar4 = 0;
  }
  else if (uVar5 == 0x7ff) {
    uVar5 = 0x7fff;
  }
  else {
    uVar5 = uVar5 + 0x3c00;
  }
  *param_1 = uVar3 << 0xb;
  param_1[1] = (uVar2 & 0xfffff) << 0xb | uVar3 >> 0x15 | uVar4;
  while (uVar4 == 0) {
    uVar5 = uVar5 - 1;
    uVar2 = *param_1;
    uVar3 = param_1[1];
    *param_1 = uVar2 * 2;
    param_1[1] = uVar2 >> 0x1f | uVar3 * 2;
    uVar4 = uVar3 * 2 & 0x80000000;
  }
  *(ushort *)(param_1 + 2) = uVar5 | uVar1 & 0x8000;
  return;
}



/* ==== FID_conflict:_memcpy @ 10009b50 ==== 
 * signature: void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
 * body: 10009b50-10009b86;10009b98-10009baa;10009bac-10009bb8;10009bc8-10009bec
 * note: Library Function - Multiple Matches With Different Base Names  _memcpy  _memmove  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    _memcpy
    _memmove
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

void * __cdecl FID_conflict__memcpy(void *_Dst,void *_Src,size_t _Size)

{
  uint uVar1;
  int in_EDX;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  if ((_Src < _Dst) && (_Dst < (void *)((int)_Src + _Size))) {
    puVar3 = (undefined4 *)((int)_Src + _Size);
    puVar5 = (undefined4 *)((int)_Dst + _Size);
    if (((uint)puVar5 & 3) == 0) {
      uVar1 = _Size >> 2;
      while( true ) {
        puVar5 = puVar5 + -1;
        puVar3 = puVar3 + -1;
        if (uVar1 == 0) break;
        uVar1 = uVar1 - 1;
        *puVar5 = *puVar3;
      }
      switch(_Size & 3) {
      case 1:
switchD_10009c19_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_10009c19_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_10009c19_caseD_3:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
        return _Dst;
      }
    }
    else {
      puVar4 = (undefined1 *)((int)puVar3 + -1);
      puVar6 = (undefined1 *)((int)puVar5 + -1);
      if (_Size < 0xd) {
        for (; _Size != 0; _Size = _Size - 1) {
          *puVar6 = *puVar4;
          puVar4 = puVar4 + -1;
          puVar6 = puVar6 + -1;
        }
        return _Dst;
      }
      uVar2 = -in_EDX & 3;
      uVar1 = _Size - uVar2;
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
        puVar6 = puVar6 + -1;
      }
      puVar3 = (undefined4 *)(puVar4 + -3);
      puVar5 = (undefined4 *)(puVar6 + -3);
      for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + -1;
        puVar5 = puVar5 + -1;
      }
      switch(uVar1 & 3) {
      case 1:
        goto switchD_10009c19_caseD_1;
      case 2:
        goto switchD_10009c19_caseD_2;
      case 3:
        goto switchD_10009c19_caseD_3;
      }
    }
    return _Dst;
  }
  puVar3 = _Dst;
  if (((uint)_Dst & 3) == 0) {
    for (uVar1 = _Size >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *(undefined4 *)_Src;
      _Src = (undefined4 *)((int)_Src + 4);
      puVar3 = puVar3 + 1;
    }
    switch(_Size & 3) {
    case 1:
switchD_10009b80_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_10009b80_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_10009b80_caseD_3:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)_Src + 2);
      return _Dst;
    }
  }
  else {
    puVar4 = _Dst;
    if (_Size < 0xd) {
      for (; _Size != 0; _Size = _Size - 1) {
        *puVar4 = *(undefined1 *)_Src;
        _Src = (undefined1 *)((int)_Src + 1);
        puVar4 = puVar4 + 1;
      }
      return _Dst;
    }
    uVar2 = -(int)_Dst & 3;
    uVar1 = _Size - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      _Src = (undefined4 *)((int)_Src + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = *(undefined4 *)_Src;
      _Src = (undefined4 *)((int)_Src + 4);
      puVar3 = puVar3 + 1;
    }
    switch(uVar1 & 3) {
    case 1:
      goto switchD_10009b80_caseD_1;
    case 2:
      goto switchD_10009b80_caseD_2;
    case 3:
      goto switchD_10009b80_caseD_3;
    }
  }
  return _Dst;
}



/* ==== FUN_10009bb9 @ 10009bb9 ==== 
 * signature: undefined4 __stdcall FUN_10009bb9(void)
 * body: 10009bb9-10009bc6
 */

undefined4 FUN_10009bb9(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_10009bed @ 10009bed ==== 
 * signature: undefined4 __fastcall FUN_10009bed(int param_1)
 * body: 10009bed-10009bf8
 */

undefined4 __fastcall FUN_10009bed(int param_1)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  for (; param_1 != 0; param_1 = param_1 + -1) {
    *unaff_EDI = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    unaff_EDI = unaff_EDI + 1;
  }
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_10009bf9 @ 10009bf9 ==== 
 * signature: undefined4 __fastcall FUN_10009bf9(uint param_1, int param_2)
 * body: 10009bf9-10009c1f;10009c30-10009c45;10009c58-10009c65
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_10009bf9(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int unaff_EDI;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  puVar3 = (undefined4 *)(unaff_ESI + param_1);
  puVar5 = (undefined4 *)(unaff_EDI + param_1);
  if (((uint)puVar5 & 3) == 0) {
    uVar1 = param_1 >> 2;
    while( true ) {
      puVar5 = puVar5 + -1;
      puVar3 = puVar3 + -1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
      *puVar5 = *puVar3;
    }
    switch(param_1 & 3) {
    case 0:
switchD_10009c19_caseD_0:
      return *(undefined4 *)(unaff_EBP + 8);
    case 2:
switchD_10009c19_caseD_2:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
switchD_10009c19_caseD_3:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
  }
  else {
    puVar4 = (undefined1 *)((int)puVar3 + -1);
    puVar6 = (undefined1 *)((int)puVar5 + -1);
    if (param_1 < 0xd) {
      for (; param_1 != 0; param_1 = param_1 - 1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
        puVar6 = puVar6 + -1;
      }
      return *(undefined4 *)(unaff_EBP + 8);
    }
    uVar2 = -param_2 & 3;
    uVar1 = param_1 - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + -1;
      puVar6 = puVar6 + -1;
    }
    puVar3 = (undefined4 *)(puVar4 + -3);
    puVar5 = (undefined4 *)(puVar6 + -3);
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + -1;
      puVar5 = puVar5 + -1;
    }
    switch(uVar1 & 3) {
    case 0:
      goto switchD_10009c19_caseD_0;
    case 2:
      goto switchD_10009c19_caseD_2;
    case 3:
      goto switchD_10009c19_caseD_3;
    }
  }
  *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
  goto switchD_10009c19_caseD_0;
}



/* ==== FUN_10009c46 @ 10009c46 ==== 
 * signature: undefined4 __stdcall FUN_10009c46(void)
 * body: 10009c46-10009c57
 */

undefined4 FUN_10009c46(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_10009c66 @ 10009c66 ==== 
 * signature: undefined4 __fastcall FUN_10009c66(uint param_1, int param_2)
 * body: 10009c66-10009c92;10009c94-10009c9d
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_10009c66(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int unaff_EBP;
  int unaff_ESI;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int unaff_EDI;
  undefined1 *puVar5;
  undefined4 *puVar6;
  
  puVar3 = (undefined1 *)(unaff_ESI + -1);
  puVar5 = (undefined1 *)(unaff_EDI + -1);
  if (0xc < param_1) {
    uVar2 = -param_2 & 3;
    uVar1 = param_1 - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar4 = (undefined4 *)(puVar3 + -3);
    puVar6 = (undefined4 *)(puVar5 + -3);
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    switch(uVar1 & 3) {
    case 1:
      *(undefined1 *)((int)puVar6 + 3) = *(undefined1 *)((int)puVar4 + 3);
      break;
    case 2:
      *(undefined2 *)((int)puVar6 + 2) = *(undefined2 *)((int)puVar4 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
      *(undefined2 *)((int)puVar6 + 2) = *(undefined2 *)((int)puVar4 + 2);
      *(undefined1 *)((int)puVar6 + 1) = *(undefined1 *)((int)puVar4 + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
    return *(undefined4 *)(unaff_EBP + 8);
  }
  for (; param_1 != 0; param_1 = param_1 - 1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_10009ca0 @ 10009ca0 ==== 
 * signature: undefined __cdecl FUN_10009ca0(LPVOID param_1)
 * body: 10009ca0-10009cb7
 */

void __cdecl FUN_10009ca0(LPVOID param_1)

{
  if (param_1 != (LPVOID)0x0) {
    HeapFree(DAT_10021c74,0,param_1);
  }
  return;
}



/* ==== FUN_10009cc0 @ 10009cc0 ==== 
 * signature: undefined __cdecl FUN_10009cc0(SIZE_T param_1)
 * body: 10009cc0-10009cd3
 */

void __cdecl FUN_10009cc0(SIZE_T param_1)

{
  FUN_10009ce0(param_1,DAT_10015184);
  return;
}



/* ==== FUN_10009ce0 @ 10009ce0 ==== 
 * signature: int __cdecl FUN_10009ce0(SIZE_T param_1, int param_2)
 * body: 10009ce0-10009d1f
 */

int __cdecl FUN_10009ce0(SIZE_T param_1,int param_2)

{
  int iVar1;
  
  if (0xffffffe0 < param_1) {
    return 0;
  }
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    iVar1 = FUN_10009d20(param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_2 == 0) break;
    iVar1 = __callnewh(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0;
}



/* ==== FUN_10009d20 @ 10009d20 ==== 
 * signature: undefined __cdecl FUN_10009d20(SIZE_T param_1)
 * body: 10009d20-10009d34
 */

void __cdecl FUN_10009d20(SIZE_T param_1)

{
  HeapAlloc(DAT_10021c74,0,param_1);
  return;
}



/* ==== FUN_10009d40 @ 10009d40 ==== 
 * signature: undefined __stdcall FUN_10009d40(void)
 * body: 10009d40-10009e06
 */

void FUN_10009d40(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  if (DAT_10021b60 == 0) {
    DAT_10021b60 = 0x200;
  }
  else if (DAT_10021b60 < 0x14) {
    DAT_10021b60 = 0x14;
  }
  DAT_10020b5c = FUN_10009e30(DAT_10021b60,4);
  if (DAT_10020b5c == (LPVOID)0x0) {
    DAT_10021b60 = 0x14;
    DAT_10020b5c = FUN_10009e30(0x14,4);
    if (DAT_10020b5c == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_10014b20;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_10020b5c + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar5 = 0;
  puVar4 = &DAT_10014b30;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_10021b70 + ((int)(uVar5 & 0xffffffe7) >> 3)) +
                    (uVar5 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar5 = uVar5 + 1;
  } while (puVar4 < &DAT_10014b90);
  return;
}



/* ==== FUN_10009e07 @ 10009e07 ==== 
 * signature: undefined FUN_10009e07(void)
 * body: 10009e07-10009e07
 */

void FUN_10009e07(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009e08 @ 10009e08 ==== 
 * signature: undefined FUN_10009e08(void)
 * body: 10009e08-10009e08
 */

void FUN_10009e08(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009e09 @ 10009e09 ==== 
 * signature: undefined FUN_10009e09(void)
 * body: 10009e09-10009e09
 */

void FUN_10009e09(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009e0a @ 10009e0a ==== 
 * signature: undefined FUN_10009e0a(void)
 * body: 10009e0a-10009e0a
 */

void FUN_10009e0a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009e0b @ 10009e0b ==== 
 * signature: undefined FUN_10009e0b(void)
 * body: 10009e0b-10009e0b
 */

void FUN_10009e0b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009e0c @ 10009e0c ==== 
 * signature: undefined FUN_10009e0c(void)
 * body: 10009e0c-10009e0c
 */

void FUN_10009e0c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009e0d @ 10009e0d ==== 
 * signature: undefined FUN_10009e0d(void)
 * body: 10009e0d-10009e0d
 */

void FUN_10009e0d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009e0e @ 10009e0e ==== 
 * signature: undefined FUN_10009e0e(void)
 * body: 10009e0e-10009e0e
 */

void FUN_10009e0e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009e0f @ 10009e0f ==== 
 * signature: undefined FUN_10009e0f(void)
 * body: 10009e0f-10009e0f
 */

void FUN_10009e0f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009e10 @ 10009e10 ==== 
 * signature: undefined FUN_10009e10(void)
 * body: 10009e10-10009e23
 */

void FUN_10009e10(void)

{
  FUN_1000c730();
  if (DAT_100144f0 != '\0') {
    FUN_1000c5e0();
    return;
  }
  return;
}



/* ==== FUN_10009e24 @ 10009e24 ==== 
 * signature: undefined FUN_10009e24(void)
 * body: 10009e24-10009e24
 */

void FUN_10009e24(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009e25 @ 10009e25 ==== 
 * signature: undefined FUN_10009e25(void)
 * body: 10009e25-10009e25
 */

void FUN_10009e25(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009e26 @ 10009e26 ==== 
 * signature: undefined FUN_10009e26(void)
 * body: 10009e26-10009e26
 */

void FUN_10009e26(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009e27 @ 10009e27 ==== 
 * signature: undefined FUN_10009e27(void)
 * body: 10009e27-10009e27
 */

void FUN_10009e27(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009e28 @ 10009e28 ==== 
 * signature: undefined FUN_10009e28(void)
 * body: 10009e28-10009e28
 */

void FUN_10009e28(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009e29 @ 10009e29 ==== 
 * signature: undefined FUN_10009e29(void)
 * body: 10009e29-10009e29
 */

void FUN_10009e29(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009e2a @ 10009e2a ==== 
 * signature: undefined FUN_10009e2a(void)
 * body: 10009e2a-10009e2a
 */

void FUN_10009e2a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009e2b @ 10009e2b ==== 
 * signature: undefined FUN_10009e2b(void)
 * body: 10009e2b-10009e2b
 */

void FUN_10009e2b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009e2c @ 10009e2c ==== 
 * signature: undefined FUN_10009e2c(void)
 * body: 10009e2c-10009e2c
 */

void FUN_10009e2c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009e2d @ 10009e2d ==== 
 * signature: undefined FUN_10009e2d(void)
 * body: 10009e2d-10009e2d
 */

void FUN_10009e2d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009e2e @ 10009e2e ==== 
 * signature: undefined FUN_10009e2e(void)
 * body: 10009e2e-10009e2e
 */

void FUN_10009e2e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009e2f @ 10009e2f ==== 
 * signature: undefined FUN_10009e2f(void)
 * body: 10009e2f-10009e2f
 */

void FUN_10009e2f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009e30 @ 10009e30 ==== 
 * signature: LPVOID __cdecl FUN_10009e30(int param_1, int param_2)
 * body: 10009e30-10009e81
 */

LPVOID __cdecl FUN_10009e30(int param_1,int param_2)

{
  LPVOID pvVar1;
  int iVar2;
  uint dwBytes;
  
  dwBytes = param_2 * param_1;
  if (dwBytes == 0) {
    dwBytes = 1;
  }
  do {
    if (dwBytes < 0xffffffe1) {
      pvVar1 = HeapAlloc(DAT_10021c74,8,dwBytes);
    }
    else {
      pvVar1 = (LPVOID)0x0;
    }
    if (pvVar1 != (LPVOID)0x0) {
      return pvVar1;
    }
    if (DAT_10015184 == 0) {
      return (LPVOID)0x0;
    }
    iVar2 = __callnewh(dwBytes);
  } while (iVar2 != 0);
  return (LPVOID)0x0;
}



/* ==== ___crtMessageBoxA @ 10009e90 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 10009e90-10009f21
 * note: Library Function - Single Match  ___crtMessageBoxA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtMessageBoxA
   
   Library: Visual Studio 1998 Release */

int __cdecl ___crtMessageBoxA(LPCSTR _LpText,LPCSTR _LpCaption,UINT _UType)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_10014e4c != (FARPROC)0x0) {
LAB_10009edf:
    if (DAT_10014e50 != (FARPROC)0x0) {
      iVar1 = (*DAT_10014e50)();
    }
    if ((iVar1 != 0) && (DAT_10014e54 != (FARPROC)0x0)) {
      iVar1 = (*DAT_10014e54)(iVar1);
    }
    iVar1 = (*DAT_10014e4c)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_10014e4c = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_10014e4c != (FARPROC)0x0) {
      DAT_10014e50 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_10014e54 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_10009edf;
    }
  }
  return 0;
}



/* ==== _strncpy @ 10009f30 ==== 
 * signature: char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
 * body: 10009f30-1000a02d
 * note: Library Function - Single Match  _strncpy  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strncpy
   
   Library: Visual Studio 1998 Release */

char * __cdecl _strncpy(char *_Dest,char *_Source,size_t _Count)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  
  if (_Count == 0) {
    return _Dest;
  }
  puVar5 = (uint *)_Dest;
  if (((uint)_Source & 3) != 0) {
    while( true ) {
      uVar4 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 1);
      *(char *)puVar5 = (char)uVar4;
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
      if (_Count == 0) {
        return _Dest;
      }
      if ((char)uVar4 == '\0') break;
      if (((uint)_Source & 3) == 0) {
        uVar4 = _Count >> 2;
        goto joined_r0x10009f6e;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_10009fab;
        goto LAB_1000a019;
      }
      *(char *)puVar5 = '\0';
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
    } while (_Count != 0);
    return _Dest;
  }
  uVar4 = _Count >> 2;
  if (uVar4 != 0) {
    do {
      uVar1 = *(uint *)_Source;
      uVar2 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 4);
      if (((uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff) & 0x81010100) != 0) {
        if ((char)uVar2 == '\0') {
          *puVar5 = 0;
joined_r0x1000a015:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_1000a019:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_10009fab;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x1000a015;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x1000a015;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x1000a015;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x10009f6e:
    } while (uVar4 != 0);
    _Count = _Count & 3;
    if (_Count == 0) {
      return _Dest;
    }
  }
  do {
    cVar3 = (char)*(uint *)_Source;
    _Source = (char *)((int)_Source + 1);
    *(char *)puVar5 = cVar3;
    puVar5 = (uint *)((int)puVar5 + 1);
    if (cVar3 == '\0') {
      while (_Count = _Count - 1, _Count != 0) {
LAB_10009fab:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ==== __trandisp1 @ 1000a030 ==== 
 * signature: undefined __fastcall __trandisp1(undefined4 param_1, int param_2)
 * body: 1000a030-1000a096
 * note: Library Function - Single Match  __trandisp1  Library: Visual Studio
 */

/* Library Function - Single Match
    __trandisp1
   
   Library: Visual Studio */

void __fastcall __trandisp1(undefined4 param_1,int param_2)

{
  float10 fVar1;
  byte bVar2;
  undefined2 uVar3;
  int unaff_EBP;
  float10 in_ST0;
  
  if (*(char *)(param_2 + 0xe) == '\x05') {
    uVar3 = (undefined2)
            CONCAT31((uint3)((byte)((ushort)*(undefined2 *)(unaff_EBP + -0xa4) >> 8) & 0xfe | 2),
                     0x3f);
  }
  else {
    uVar3 = 0x133f;
  }
  *(undefined2 *)(unaff_EBP + -0xa2) = uVar3;
  fVar1 = (float10)0;
  *(int *)(unaff_EBP + -0x94) = param_2;
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)NAN(in_ST0) << 8 | (ushort)(in_ST0 < fVar1) << 9 | (ushort)(in_ST0 != fVar1) << 10 |
       (ushort)(in_ST0 == fVar1) << 0xe;
  *(undefined1 *)(unaff_EBP + -0x90) = 0;
  bVar2 = (char)(*(char *)(unaff_EBP + -0x9f) << 1) >> 1;
                    /* WARNING: Could not recover jumptable at 0x1000a095. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_2 + (char)(&DAT_10014e7c)[(byte)((bVar2 & 7) << 1 | (char)bVar2 < '\0')] + 0x10
              ))();
  return;
}



/* ==== __trandisp2 @ 1000a097 ==== 
 * signature: undefined __fastcall __trandisp2(undefined4 param_1, int param_2)
 * body: 1000a097-1000a122
 * note: Library Function - Single Match  __trandisp2  Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2005, Visual Studio 2008
 */

/* Library Function - Single Match
    __trandisp2
   
   Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2005, Visual Studio 2008 */

void __fastcall __trandisp2(undefined4 param_1,int param_2)

{
  float10 fVar1;
  char cVar2;
  byte bVar3;
  undefined2 uVar4;
  int unaff_EBP;
  float10 in_ST0;
  float10 in_ST1;
  
  if (*(char *)(param_2 + 0xe) == '\x05') {
    uVar4 = (undefined2)
            CONCAT31((uint3)((byte)((ushort)*(undefined2 *)(unaff_EBP + -0xa4) >> 8) & 0xfe | 2),
                     0x3f);
  }
  else {
    uVar4 = 0x133f;
  }
  *(undefined2 *)(unaff_EBP + -0xa2) = uVar4;
  fVar1 = (float10)0;
  *(int *)(unaff_EBP + -0x94) = param_2;
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)NAN(in_ST0) << 8 | (ushort)(in_ST0 < fVar1) << 9 | (ushort)(in_ST0 != fVar1) << 10 |
       (ushort)(in_ST0 == fVar1) << 0xe;
  *(undefined1 *)(unaff_EBP + -0x90) = 0;
  fVar1 = (float10)0;
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)NAN(in_ST1) << 8 | (ushort)(in_ST1 < fVar1) << 9 | (ushort)(in_ST1 != fVar1) << 10 |
       (ushort)(in_ST1 == fVar1) << 0xe;
  bVar3 = (char)(*(char *)(unaff_EBP + -0x9f) << 1) >> 1;
  cVar2 = (char)(*(char *)(unaff_EBP + -0x9f) << 1) >> 1;
                    /* WARNING: Could not recover jumptable at 0x1000a121. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_2 + (char)((&DAT_10014e7c)[(byte)(cVar2 << 1 | cVar2 < '\0') & 0xf] |
                               (&DAT_10014e7c)[(byte)((bVar3 & 7) << 1 | (char)bVar3 < '\0')] << 2)
              + 0x10))();
  return;
}



/* ==== __87except @ 1000b260 ==== 
 * signature: undefined __cdecl __87except(int param_1, int * param_2, ushort * param_3)
 * body: 1000b260-1000b35e
 * note: Library Function - Single Match  __87except  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __87except
   
   Library: Visual Studio 1998 Release */

void __cdecl __87except(int param_1,int *param_2,ushort *param_3)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  uint uVar3;
  uint local_5c;
  uint local_58 [10];
  int local_30;
  int local_2c;
  uint local_20;
  
  local_5c = (uint)*param_3;
  switch(*param_2) {
  case 1:
  case 5:
    uVar3 = 8;
    break;
  case 2:
    uVar3 = 4;
    break;
  case 3:
    uVar3 = 0x11;
    break;
  case 4:
    uVar3 = 0x12;
    break;
  case 7:
    *param_2 = 1;
  default:
    uVar3 = 0;
    break;
  case 8:
    uVar3 = 0x10;
  }
  if (uVar3 != 0) {
    bVar1 = __handle_exc(uVar3,(double *)(param_2 + 6),local_5c);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      if (((param_1 == 0x10) || (param_1 == 0x16)) || (param_1 == 0x1d)) {
        local_2c = param_2[5];
        local_20 = local_20 & 0xffffffe3 | 3;
        local_30 = param_2[4];
      }
      else {
        local_20 = local_20 & 0xfffffffe;
      }
      __raise_exc(local_58,&local_5c,uVar3,param_1,(uint *)(param_2 + 2),(uint *)(param_2 + 6));
    }
  }
  __ctrlfp();
  iVar2 = 0;
  if ((*param_2 != 8) && (DAT_10015288 == 0)) {
    iVar2 = FUN_1000d0e0();
  }
  if (iVar2 == 0) {
    __set_errno(*param_2);
  }
  return;
}



/* ==== ___crtGetStringTypeW @ 1000b380 ==== 
 * signature: BOOL __cdecl ___crtGetStringTypeW(DWORD param_1, LPCWSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6)
 * body: 1000b380-1000b533
 * note: Library Function - Single Match  ___crtGetStringTypeW  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtGetStringTypeW
   
   Library: Visual Studio 1998 Release */

BOOL __cdecl
___crtGetStringTypeW
          (DWORD param_1,LPCWSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6)

{
  LPWORD pWVar1;
  BOOL in_EAX;
  BOOL BVar2;
  int cbMultiByte;
  LPCSTR lpMultiByteStr;
  int iVar3;
  LPWORD lpCharType;
  BOOL local_4;
  
  local_4 = in_EAX;
  if (DAT_10015004 == 0) {
    local_4 = GetStringTypeW(1,L"",1,(LPWORD)&local_4);
    if (local_4 == 0) {
      local_4 = GetStringTypeA(0,1,"",1,(LPWORD)&local_4);
      if (local_4 == 0) {
        return 0;
      }
      DAT_10015004 = 2;
    }
    else {
      DAT_10015004 = 1;
    }
  }
  if (DAT_10015004 != 1) {
    if (DAT_10015004 == 2) {
      lpCharType = (LPWORD)0x0;
      local_4 = 0;
      if (param_5 == 0) {
        param_5 = DAT_10014e48;
      }
      cbMultiByte = WideCharToMultiByte(param_5,0x220,param_2,param_3,(LPSTR)0x0,0,(LPCSTR)0x0,
                                        (LPBOOL)0x0);
      if (cbMultiByte == 0) {
        return 0;
      }
      lpMultiByteStr = FUN_10009e30(1,cbMultiByte);
      if (lpMultiByteStr == (LPCSTR)0x0) {
        return 0;
      }
      iVar3 = WideCharToMultiByte(param_5,0x220,param_2,param_3,lpMultiByteStr,cbMultiByte,
                                  (LPCSTR)0x0,(LPBOOL)0x0);
      if ((iVar3 != 0) &&
         (lpCharType = (LPWORD)FUN_10009cc0(cbMultiByte * 2 + 2), lpCharType != (LPWORD)0x0)) {
        if (param_6 == 0) {
          param_6 = DAT_10014e38;
        }
        pWVar1 = lpCharType + param_3;
        *pWVar1 = 0xffff;
        pWVar1[-1] = 0xffff;
        local_4 = GetStringTypeA(param_6,param_1,lpMultiByteStr,cbMultiByte,lpCharType);
        if ((pWVar1[-1] == 0xffff) || (*pWVar1 != 0xffff)) {
          local_4 = 0;
        }
        else {
          FID_conflict__memcpy(param_4,lpCharType,param_3 * 2);
        }
      }
      FUN_10009ca0(lpMultiByteStr);
      FUN_10009ca0(lpCharType);
    }
    return local_4;
  }
  BVar2 = GetStringTypeW(param_1,param_2,param_3,param_4);
  return BVar2;
}



/* ==== ___crtGetStringTypeA @ 1000b540 ==== 
 * signature: BOOL __cdecl ___crtGetStringTypeA(_locale_t _Plocinfo, DWORD _DWInfoType, LPCSTR _LpSrcStr, int _CchSrc, LPWORD _LpCharType, int _Code_page, BOOL _BError)
 * body: 1000b540-1000b662
 * note: Library Function - Single Match  ___crtGetStringTypeA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtGetStringTypeA
   
   Library: Visual Studio 1998 Release */

BOOL __cdecl
___crtGetStringTypeA
          (_locale_t _Plocinfo,DWORD _DWInfoType,LPCSTR _LpSrcStr,int _CchSrc,LPWORD _LpCharType,
          int _Code_page,BOOL _BError)

{
  BOOL BVar1;
  int iVar2;
  int iVar3;
  LPCWSTR lpWideCharStr;
  WORD local_2;
  
  iVar3 = DAT_10015008;
  if (DAT_10015008 == 0) {
    BVar1 = GetStringTypeA(0,1,"",1,&local_2);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeW(1,L"",1,&local_2);
      if (BVar1 == 0) {
        return 0;
      }
      iVar3 = 1;
    }
    else {
      iVar3 = 2;
    }
  }
  DAT_10015008 = iVar3;
  if (iVar3 != 2) {
    if (iVar3 == 1) {
      BVar1 = 0;
      lpWideCharStr = (LPCWSTR)0x0;
      if (_LpCharType == (LPWORD)0x0) {
        _LpCharType = DAT_10014e48;
      }
      iVar2 = MultiByteToWideChar((UINT)_LpCharType,9,(LPCSTR)_DWInfoType,(int)_LpSrcStr,(LPWSTR)0x0
                                  ,0);
      iVar3 = BVar1;
      if (((iVar2 != 0) && (lpWideCharStr = FUN_10009e30(2,iVar2), lpWideCharStr != (LPCWSTR)0x0))
         && (iVar2 = MultiByteToWideChar((UINT)_LpCharType,1,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                                         lpWideCharStr,iVar2), iVar2 != 0)) {
        iVar3 = GetStringTypeW((DWORD)_Plocinfo,lpWideCharStr,iVar2,(LPWORD)_CchSrc);
      }
      FUN_10009ca0(lpWideCharStr);
    }
    return iVar3;
  }
  if (_Code_page == 0) {
    _Code_page = DAT_10014e38;
  }
  BVar1 = GetStringTypeA(_Code_page,(DWORD)_Plocinfo,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                         (LPWORD)_CchSrc);
  return BVar1;
}



/* ==== FUN_1000b670 @ 1000b670 ==== 
 * signature: undefined4 __stdcall FUN_1000b670(void)
 * body: 1000b670-1000b672
 */

undefined4 FUN_1000b670(void)

{
  return 0;
}



/* ==== FUN_1000b680 @ 1000b680 ==== 
 * signature: int __cdecl FUN_1000b680(LCID param_1, uint param_2, char * param_3, int param_4, LPWSTR param_5, int param_6, UINT param_7)
 * body: 1000b680-1000b8aa
 */

int __cdecl
FUN_1000b680(LCID param_1,uint param_2,char *param_3,int param_4,LPWSTR param_5,int param_6,
            UINT param_7)

{
  int iVar1;
  LPCWSTR lpWideCharStr;
  int iVar2;
  LPCWSTR lpDestStr;
  
  if (DAT_10015180 == 0) {
    iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_10015180 = 1;
    }
    else {
      DAT_10015180 = 2;
    }
  }
  if (0 < param_4) {
    param_4 = FUN_1000b8b0(param_3,param_4);
  }
  if (DAT_10015180 == 2) {
    iVar1 = LCMapStringA(param_1,param_2,param_3,param_4,(LPSTR)param_5,param_6);
    return iVar1;
  }
  if (DAT_10015180 != 1) {
    return DAT_10015180;
  }
  lpDestStr = (LPCWSTR)0x0;
  if (param_7 == 0) {
    param_7 = DAT_10014e48;
  }
  iVar1 = MultiByteToWideChar(param_7,9,param_3,param_4,(LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = (LPCWSTR)FUN_10009cc0(iVar1 * 2);
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(param_7,1,param_3,param_4,lpWideCharStr,iVar1);
  if ((iVar2 != 0) &&
     (iVar2 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,(LPWSTR)0x0,0), iVar2 != 0)) {
    if ((param_2 & 0x400) == 0) {
      lpDestStr = (LPCWSTR)FUN_10009cc0(iVar2 * 2);
      if ((lpDestStr == (LPCWSTR)0x0) ||
         (iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,lpDestStr,iVar2), iVar1 == 0))
      goto LAB_1000b7fb;
      if (param_6 == 0) {
        iVar2 = WideCharToMultiByte(param_7,0x220,lpDestStr,iVar2,(LPSTR)0x0,0,(LPCSTR)0x0,
                                    (LPBOOL)0x0);
        iVar1 = iVar2;
      }
      else {
        iVar2 = WideCharToMultiByte(param_7,0x220,lpDestStr,iVar2,(LPSTR)param_5,param_6,(LPCSTR)0x0
                                    ,(LPBOOL)0x0);
        iVar1 = iVar2;
      }
    }
    else {
      if (param_6 == 0) goto LAB_1000b892;
      if (param_6 < iVar2) goto LAB_1000b7fb;
      iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,param_5,param_6);
    }
    if (iVar1 != 0) {
LAB_1000b892:
      FUN_10009ca0(lpWideCharStr);
      FUN_10009ca0(lpDestStr);
      return iVar2;
    }
  }
LAB_1000b7fb:
  FUN_10009ca0(lpWideCharStr);
  FUN_10009ca0(lpDestStr);
  return 0;
}



/* ==== FUN_1000b8b0 @ 1000b8b0 ==== 
 * signature: int __cdecl FUN_1000b8b0(char * param_1, int param_2)
 * body: 1000b8b0-1000b8db
 */

int __cdecl FUN_1000b8b0(char *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  iVar1 = param_2;
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    if (*pcVar2 == '\0') goto LAB_1000b8d5;
    pcVar2 = pcVar2 + 1;
  }
  if (*pcVar2 == '\0') {
LAB_1000b8d5:
    param_2 = (int)pcVar2 - (int)param_1;
  }
  return param_2;
}



/* ==== ___addl @ 1000b8e0 ==== 
 * signature: undefined4 __cdecl ___addl(uint param_1, uint param_2, uint * param_3)
 * body: 1000b8e0-1000b902
 * note: Library Function - Single Match  ___addl  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___addl
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl ___addl(uint param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  uVar1 = param_1 + param_2;
  if ((uVar1 < param_1) || (uVar1 < param_2)) {
    uVar2 = 1;
  }
  *param_3 = uVar1;
  return uVar2;
}



/* ==== ___add_12 @ 1000b910 ==== 
 * signature: undefined __cdecl ___add_12(uint * param_1, uint * param_2)
 * body: 1000b910-1000b975
 * note: Library Function - Single Match  ___add_12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___add_12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___add_12(uint *param_1,uint *param_2)

{
  int iVar1;
  
  iVar1 = ___addl(*param_1,*param_2,param_1);
  if (iVar1 != 0) {
    iVar1 = ___addl(param_1[1],1,param_1 + 1);
    if (iVar1 != 0) {
      param_1[2] = param_1[2] + 1;
    }
  }
  iVar1 = ___addl(param_1[1],param_2[1],param_1 + 1);
  if (iVar1 != 0) {
    param_1[2] = param_1[2] + 1;
  }
  ___addl(param_1[2],param_2[2],param_1 + 2);
  return;
}



/* ==== ___shl_12 @ 1000b980 ==== 
 * signature: undefined __cdecl ___shl_12(uint * param_1)
 * body: 1000b980-1000b9bd
 * note: Library Function - Single Match  ___shl_12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___shl_12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___shl_12(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  *param_1 = uVar1 * 2;
  param_1[1] = uVar2 * 2 | uVar1 >> 0x1f;
  param_1[2] = param_1[2] * 2 | uVar2 >> 0x1f;
  return;
}



/* ==== ___shr_12 @ 1000b9c0 ==== 
 * signature: undefined __cdecl ___shr_12(uint * param_1)
 * body: 1000b9c0-1000b9f5
 * note: Library Function - Single Match  ___shr_12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___shr_12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___shr_12(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1[2];
  uVar2 = param_1[1];
  param_1[2] = uVar1 >> 1;
  param_1[1] = uVar2 >> 1 | uVar1 << 0x1f;
  *param_1 = *param_1 >> 1 | uVar2 << 0x1f;
  return;
}



/* ==== ___mtold12 @ 1000ba00 ==== 
 * signature: undefined __cdecl ___mtold12(char * param_1, int param_2, uint * param_3)
 * body: 1000ba00-1000bae7
 * note: Library Function - Single Match  ___mtold12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___mtold12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___mtold12(char *param_1,int param_2,uint *param_3)

{
  byte bVar1;
  uint uVar2;
  short sVar3;
  uint local_c;
  uint local_8;
  uint local_4;
  
  sVar3 = 0x404e;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_c = *param_3;
    local_8 = param_3[1];
    local_4 = param_3[2];
    ___shl_12(param_3);
    ___shl_12(param_3);
    ___add_12(param_3,&local_c);
    ___shl_12(param_3);
    local_c = (uint)*param_1;
    local_8 = 0;
    local_4 = 0;
    ___add_12(param_3,&local_c);
    param_1 = param_1 + 1;
  }
  uVar2 = param_3[2];
  while (uVar2 == 0) {
    sVar3 = sVar3 + -0x10;
    uVar2 = param_3[1] >> 0x10;
    param_3[2] = uVar2;
    param_3[1] = param_3[1] << 0x10 | *param_3 >> 0x10;
    *param_3 = *param_3 << 0x10;
  }
  bVar1 = *(byte *)((int)param_3 + 9);
  while ((bVar1 & 0x80) == 0) {
    sVar3 = sVar3 + -1;
    ___shl_12(param_3);
    bVar1 = *(byte *)((int)param_3 + 9);
  }
  *(short *)((int)param_3 + 10) = sVar3;
  return;
}



/* ==== ___strgtold12 @ 1000baf0 ==== 
 * signature: uint __cdecl ___strgtold12(_LDBL12 * pld12, char * * p_end_ptr, char * str, int mult12, int scale, int decpt, int implicit_E)
 * body: 1000baf0-1000c119
 * note: Library Function - Single Match  ___strgtold12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___strgtold12
   
   Library: Visual Studio 1998 Release */

uint __cdecl
___strgtold12(_LDBL12 *pld12,char **p_end_ptr,char *str,int mult12,int scale,int decpt,
             int implicit_E)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  byte bVar8;
  char *pcVar9;
  char *pcVar10;
  byte *pbVar11;
  int iVar12;
  uint uVar13;
  ushort local_52;
  uint local_50;
  byte *local_4c;
  int local_48;
  uint local_40;
  int local_3c;
  undefined4 local_28 [5];
  char local_11;
  ushort local_c;
  undefined4 local_a;
  undefined4 local_6;
  ushort local_2;
  
  local_3c = 1;
  pcVar10 = (char *)local_28;
  iVar12 = 0;
  local_52 = 0;
  local_50 = 0;
  bVar2 = false;
  bVar4 = false;
  bVar3 = false;
  bVar5 = false;
  iVar7 = 0;
  bVar6 = false;
  local_48 = 0;
  local_40 = 0;
  local_4c = (byte *)str;
  for (; (((bVar8 = *str, bVar8 == 0x20 || (bVar8 == 9)) || (bVar8 == 10)) || (bVar8 == 0xd));
      str = str + 1) {
  }
  do {
    bVar8 = *str;
    pbVar11 = (byte *)(str + 1);
    switch(iVar7) {
    case 0:
      if (((char)bVar8 < '1') || ('9' < (char)bVar8)) {
        if (DAT_100148d4 == bVar8) {
          iVar7 = 5;
        }
        else if (bVar8 == 0x2b) {
          local_52 = 0;
          iVar7 = 2;
        }
        else if (bVar8 == 0x2d) {
          local_52 = 0x8000;
          iVar7 = 2;
        }
        else {
          if (bVar8 != 0x30) goto switchD_1000bda0_caseD_2c;
          iVar7 = 1;
        }
        break;
      }
      iVar7 = 3;
      goto LAB_1000bfa4;
    case 1:
      bVar2 = true;
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 3;
        goto LAB_1000bfa4;
      }
      if (DAT_100148d4 == bVar8) {
        iVar7 = 4;
      }
      else {
        switch(bVar8) {
        case 0x2b:
        case 0x2d:
          iVar7 = 0xb;
          pbVar11 = (byte *)str;
          break;
        default:
          goto switchD_1000bda0_caseD_2c;
        case 0x30:
          iVar7 = 1;
          break;
        case 0x44:
        case 0x45:
        case 100:
        case 0x65:
          iVar7 = 6;
        }
      }
      break;
    case 2:
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 3;
        goto LAB_1000bfa4;
      }
      if (DAT_100148d4 == bVar8) {
        iVar7 = 5;
      }
      else if (bVar8 == 0x30) {
        iVar7 = 1;
      }
      else {
        iVar7 = 10;
        pbVar11 = local_4c;
      }
      break;
    case 3:
      bVar2 = true;
      while( true ) {
        if (DAT_100148d0 < 2) {
          uVar13 = *(ushort *)(PTR_DAT_100148e0 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) break;
        if (local_50 < 0x19) {
          local_50 = local_50 + 1;
          *pcVar10 = bVar8 - 0x30;
          bVar8 = *pbVar11;
          pcVar10 = pcVar10 + 1;
          pbVar11 = pbVar11 + 1;
        }
        else {
          bVar8 = *pbVar11;
          pbVar11 = pbVar11 + 1;
          local_48 = local_48 + 1;
        }
      }
      if (DAT_100148d4 == bVar8) {
        iVar7 = 4;
      }
      else {
        switch(bVar8) {
        case 0x2b:
        case 0x2d:
          iVar7 = 0xb;
          pbVar11 = pbVar11 + -1;
          break;
        default:
          goto switchD_1000bda0_caseD_2c;
        case 0x44:
        case 0x45:
        case 100:
        case 0x65:
          iVar7 = 6;
        }
      }
      break;
    case 4:
      bVar2 = true;
      bVar4 = true;
      if (local_50 == 0) {
        while (bVar8 == 0x30) {
          local_48 = local_48 + -1;
          bVar8 = *pbVar11;
          pbVar11 = pbVar11 + 1;
        }
      }
      while( true ) {
        if (DAT_100148d0 < 2) {
          uVar13 = *(ushort *)(PTR_DAT_100148e0 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) break;
        pcVar9 = pcVar10;
        if (local_50 < 0x19) {
          pcVar9 = pcVar10 + 1;
          local_50 = local_50 + 1;
          local_48 = local_48 + -1;
          *pcVar10 = bVar8 - 0x30;
        }
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
        pcVar10 = pcVar9;
      }
      switch(bVar8) {
      case 0x2b:
      case 0x2d:
        iVar7 = 0xb;
        pbVar11 = pbVar11 + -1;
        break;
      default:
        goto switchD_1000bda0_caseD_2c;
      case 0x44:
      case 0x45:
      case 100:
      case 0x65:
        iVar7 = 6;
      }
      break;
    case 5:
      bVar4 = true;
      if (DAT_100148d0 < 2) {
        uVar13 = *(ushort *)(PTR_DAT_100148e0 + (uint)bVar8 * 2) & 4;
      }
      else {
        uVar13 = __isctype((uint)bVar8,4);
      }
      if (uVar13 != 0) {
        iVar7 = 4;
        goto LAB_1000bfa4;
      }
      iVar7 = 10;
      pbVar11 = local_4c;
      break;
    case 6:
      local_4c = (byte *)(str + -1);
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 9;
        goto LAB_1000bfa4;
      }
      if (bVar8 == 0x2b) {
        iVar7 = 7;
      }
      else if (bVar8 == 0x2d) {
        local_3c = -1;
        iVar7 = 7;
      }
      else if (bVar8 == 0x30) {
        iVar7 = 8;
      }
      else {
        iVar7 = 10;
        pbVar11 = local_4c;
      }
      break;
    case 7:
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 9;
        goto LAB_1000bfa4;
      }
      if (bVar8 == 0x30) {
        iVar7 = 8;
      }
      else {
        iVar7 = 10;
        pbVar11 = local_4c;
      }
      break;
    case 8:
      bVar3 = true;
      while (bVar8 == 0x30) {
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      }
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 9;
        goto LAB_1000bfa4;
      }
      goto switchD_1000bda0_caseD_2c;
    case 9:
      bVar3 = true;
      iVar12 = 0;
      while( true ) {
        if (DAT_100148d0 < 2) {
          uVar13 = *(ushort *)(PTR_DAT_100148e0 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) goto LAB_1000bf2a;
        iVar12 = (char)bVar8 + -0x30 + iVar12 * 10;
        if (0x1450 < iVar12) break;
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      }
      iVar12 = 0x1451;
LAB_1000bf2a:
      while( true ) {
        if (DAT_100148d0 < 2) {
          uVar13 = *(ushort *)(PTR_DAT_100148e0 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) break;
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      }
switchD_1000bda0_caseD_2c:
      iVar7 = 10;
LAB_1000bfa4:
      pbVar11 = pbVar11 + -1;
      break;
    case 0xb:
      if (implicit_E == 0) goto switchD_1000bda0_caseD_2c;
      local_4c = (byte *)str;
      if (bVar8 == 0x2b) {
        iVar7 = 7;
      }
      else if (bVar8 == 0x2d) {
        local_3c = -1;
        iVar7 = 7;
      }
      else {
        iVar7 = 10;
        pbVar11 = (byte *)str;
      }
    }
    str = (char *)pbVar11;
  } while (iVar7 != 10);
  *p_end_ptr = (char *)pbVar11;
  if (bVar2) {
    if (0x18 < local_50) {
      if ('\x04' < local_11) {
        local_11 = local_11 + '\x01';
      }
      pcVar10 = pcVar10 + -1;
      local_48 = local_48 + 1;
      local_50 = 0x18;
    }
    if (local_50 == 0) {
      local_c = 0;
      local_6 = 0;
      local_2 = 0;
      local_28[0] = 0;
      goto LAB_1000c0a2;
    }
    pcVar10 = pcVar10 + -1;
    cVar1 = *pcVar10;
    while (cVar1 == '\0') {
      pcVar10 = pcVar10 + -1;
      local_50 = local_50 - 1;
      local_48 = local_48 + 1;
      cVar1 = *pcVar10;
    }
    ___mtold12((char *)local_28,local_50,(uint *)&local_c);
    if (local_3c < 0) {
      iVar12 = -iVar12;
    }
    uVar13 = iVar12 + local_48;
    if (!bVar3) {
      uVar13 = uVar13 + scale;
    }
    if (!bVar4) {
      uVar13 = uVar13 - decpt;
    }
    if ((int)uVar13 < 0x1451) {
      if (-0x1451 < (int)uVar13) {
        ___multtenpow12((int *)&local_c,uVar13,mult12);
        local_28[0] = local_a;
        goto LAB_1000c0a2;
      }
      bVar6 = true;
    }
    else {
      bVar5 = true;
    }
  }
  local_6 = local_28[0];
  local_c = (ushort)local_28[0];
  local_2 = (ushort)local_28[0];
LAB_1000c0a2:
  if (bVar2) {
    if (bVar5) {
      local_2 = 0x7fff;
      local_6 = 0x80000000;
      local_c = 0;
      local_28[0] = 0;
      local_40 = 2;
    }
    else if (bVar6) {
      local_c = 0;
      local_6 = 0;
      local_2 = 0;
      local_28[0] = 0;
      local_40 = 1;
    }
  }
  else {
    local_c = 0;
    local_6 = 0;
    local_2 = 0;
    local_28[0] = 0;
    local_40 = 4;
  }
  *(undefined4 *)(pld12->ld12 + 2) = local_28[0];
  *(ushort *)pld12->ld12 = local_c;
  *(undefined4 *)(pld12->ld12 + 6) = local_6;
  *(ushort *)(pld12->ld12 + 10) = local_52 | local_2;
  return local_40;
}



/* ==== FUN_1000c11a @ 1000c11a ==== 
 * signature: undefined __fastcall FUN_1000c11a(undefined4 param_1, char * param_2)
 * body: 1000c11a-1000c11b
 */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: This function may have set the stack pointer */

void __fastcall FUN_1000c11a(undefined4 param_1,char *param_2)

{
  int *piVar1;
  uint *puVar2;
  byte bVar3;
  uint uVar4;
  code *pcVar6;
  char cVar7;
  byte *in_EAX;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  byte bVar11;
  undefined1 *unaff_ESI;
  undefined4 unaff_EDI;
  char in_AF;
  int unaff_retaddr;
  uint uVar5;
  
  bVar11 = (byte)param_2;
  *in_EAX = *in_EAX + bVar11;
  pbVar10 = (byte *)((int)in_EAX * 2 + 0xbc7610);
  *pbVar10 = *pbVar10 ^ 0x10;
  cRambc1000bd = cRambc1000bd + bVar11;
  *in_EAX = *in_EAX + bVar11;
  out(*unaff_ESI,(short)param_2);
  *in_EAX = *in_EAX + bVar11;
  iRam7e472000 = iRam7e472000 >> ((byte)param_1 & 0x1f);
  *in_EAX = *in_EAX + bVar11;
  *(byte **)(unaff_retaddr + -4) = in_EAX;
  *(undefined4 *)(unaff_retaddr + -8) = param_1;
  *(char **)(unaff_retaddr + -0xc) = param_2;
  *(undefined4 *)(unaff_retaddr + -0x10) = 0xbbc51000;
  *(int *)(unaff_retaddr + -0x14) = unaff_retaddr;
  *(undefined4 *)(unaff_retaddr + -0x18) = 0xbe0d1000;
  *(undefined4 *)(unaff_retaddr + -0x1c) = 0xbea21000;
  *(undefined4 *)(unaff_retaddr + -0x20) = unaff_EDI;
  bVar3 = *in_EAX;
  *in_EAX = *in_EAX + bVar11;
  puVar2 = (uint *)((int)in_EAX * 2 + 0xbc1c10);
  uVar4 = *puVar2;
  uVar5 = *puVar2;
  *puVar2 = uVar5 + 0xbc111000 + (uint)CARRY1(bVar3,bVar11);
  cRambea21000 = cRambea21000 + (char)((uint)in_EAX >> 8) +
                 (0x43eeefff < uVar4 || CARRY4(uVar5 + 0xbc111000,(uint)CARRY1(bVar3,bVar11)));
  bVar3 = *in_EAX;
  *in_EAX = *in_EAX + bVar11;
  iVar8 = CONCAT22((short)((uint)in_EAX >> 0x10),
                   CONCAT11(((char)*in_EAX < '\0') << 7 | (*in_EAX == 0) << 6 | in_AF << 4 |
                            ((POPCOUNT(*in_EAX) & 1U) == 0) << 2 | 2U | CARRY1(bVar3,bVar11),
                            (char)in_EAX));
  iRam05050205 = iRam05050205 + iVar8;
  iVar8 = iVar8 + 0x31303032;
  cVar7 = (char)iVar8 + -0x70;
  pbVar10 = (byte *)CONCAT31((int3)((uint)iVar8 >> 8),cVar7);
  cRam7b0d2000 = cRam7b0d2000 + '\x10';
  *pbVar10 = *pbVar10 + bVar11;
  bVar3 = *pbVar10;
  *pbVar10 = *pbVar10 + bVar11;
  iVar9 = CONCAT22((short)((uint)iVar8 >> 0x10),
                   CONCAT11(((char)*pbVar10 < '\0') << 7 | (*pbVar10 == 0) << 6 | in_AF << 4 |
                            ((POPCOUNT(*pbVar10) & 1U) == 0) << 2 | 2U | CARRY1(bVar3,bVar11),cVar7)
                  );
  *(int *)(iVar9 + -0x43d9f000) = *(int *)(iVar9 + -0x43d9f000) + iVar9;
  pbVar10 = (byte *)(CONCAT31((int3)((uint)iVar9 >> 8),(char)iVar8 + *param_2 + -0xc) + iRambbc51000
                    );
  *pbVar10 = *pbVar10 + bVar11;
  *pbVar10 = *pbVar10 + 0xbd;
  bVar3 = *pbVar10;
  *pbVar10 = *pbVar10 + 0xbd;
  iVar8 = CONCAT22((short)((uint)pbVar10 >> 0x10),
                   CONCAT11(((char)*pbVar10 < '\0') << 7 | (*pbVar10 == 0) << 6 | in_AF << 4 |
                            ((POPCOUNT(*pbVar10) & 1U) == 0) << 2 | 2U | 0x42 < bVar3,(char)pbVar10)
                  );
  piVar1 = (int *)(iVar8 + -0x43d9f000);
  *piVar1 = *piVar1 + iVar8;
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}



/* ==== $I10_OUTPUT @ 1000c240 ==== 
 * signature: undefined4 __cdecl $I10_OUTPUT(int param_1, uint param_2, ushort param_3, int param_4, byte param_5, short * param_6)
 * body: 1000c240-1000c5da
 * note: Library Function - Single Match  _$I10_OUTPUT  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _$I10_OUTPUT
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl
_I10_OUTPUT(int param_1,uint param_2,ushort param_3,int param_4,byte param_5,short *param_6)

{
  short *psVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  short *psVar6;
  short *psVar7;
  int iVar8;
  short sVar9;
  undefined2 local_28;
  undefined4 uStack_26;
  undefined4 uStack_22;
  undefined1 local_1e;
  char cStack_1d;
  undefined4 local_1c;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  uint local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_18 = 0xcc;
  local_17 = 0xcc;
  local_16 = 0xcc;
  local_15 = 0xcc;
  local_14 = 0xcc;
  local_13 = 0xcc;
  local_12 = 0xcc;
  local_11 = 0xcc;
  local_10 = 0xcc;
  local_f = 0xcc;
  local_e = 0xfb;
  local_d = 0x3f;
  local_1c = 1;
  uVar2 = param_3 & 0x7fff;
  if ((param_3 & 0x8000) == 0) {
    *(undefined1 *)(param_6 + 1) = 0x20;
  }
  else {
    *(undefined1 *)(param_6 + 1) = 0x2d;
  }
  if (((uVar2 == 0) && (param_2 == 0)) && (param_1 == 0)) {
    *(undefined1 *)(param_6 + 1) = 0x20;
    *param_6 = 0;
    *(undefined1 *)((int)param_6 + 3) = 1;
    *(undefined1 *)(param_6 + 2) = 0x30;
    *(undefined1 *)((int)param_6 + 5) = 0;
    return 1;
  }
  if (uVar2 == 0x7fff) {
    *param_6 = 1;
    if (((param_2 != 0x80000000) || (param_1 != 0)) && ((param_2 & 0x40000000) == 0)) {
      param_6[2] = 0x2331;
      param_6[3] = 0x4e53;
      param_6[4] = 0x4e41;
      *(undefined1 *)(param_6 + 5) = 0;
      *(undefined1 *)((int)param_6 + 3) = 6;
      return 0;
    }
    if ((((param_3 & 0x8000) != 0) && (param_2 == 0xc0000000)) && (param_1 == 0)) {
      param_6[2] = 0x2331;
      param_6[3] = 0x4e49;
      param_6[4] = 0x44;
      *(undefined1 *)((int)param_6 + 3) = 5;
      return 0;
    }
    if ((param_2 == 0x80000000) && (param_1 == 0)) {
      param_6[2] = 0x2331;
      param_6[3] = 0x4e49;
      param_6[4] = 0x46;
      *(undefined1 *)((int)param_6 + 3) = 5;
      return 0;
    }
    param_6[2] = 0x2331;
    param_6[3] = 0x4e51;
    param_6[4] = 0x4e41;
    *(undefined1 *)(param_6 + 5) = 0;
    *(undefined1 *)((int)param_6 + 3) = 6;
    return 0;
  }
  local_1e = (undefined1)uVar2;
  cStack_1d = (char)(uVar2 >> 8);
  sVar9 = (short)(((uint)(uVar2 >> 8) + (param_2 >> 0x18) * 2) * 0x4d + (uint)uVar2 * 0x4d10 +
                  -0x134312f4 >> 0x10);
  local_28 = 0;
  uStack_22 = param_2;
  uStack_26 = param_1;
  ___multtenpow12((int *)&local_28,-(int)sVar9,1);
  if (0x3ffe < CONCAT11(cStack_1d,local_1e)) {
    sVar9 = sVar9 + 1;
    FUN_1000e2d0((int *)&local_28,(int *)&local_18);
  }
  *param_6 = sVar9;
  if (((param_5 & 1) != 0) && (param_4 = param_4 + sVar9, param_4 < 1)) {
    *(undefined1 *)(param_6 + 1) = 0x20;
    *param_6 = 0;
    *(undefined1 *)((int)param_6 + 3) = 1;
    *(undefined1 *)(param_6 + 2) = 0x30;
    *(undefined1 *)((int)param_6 + 5) = 0;
    return 1;
  }
  if (0x15 < param_4) {
    param_4 = 0x15;
  }
  iVar8 = 8;
  uVar2 = CONCAT11(cStack_1d,local_1e);
  local_1e = 0;
  cStack_1d = '\0';
  iVar4 = uVar2 - 0x3ffe;
  do {
    ___shl_12((uint *)&local_28);
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  if (iVar4 < 0) {
    for (uVar5 = -iVar4 & 0xff; uVar5 != 0; uVar5 = uVar5 - 1) {
      ___shr_12((uint *)&local_28);
    }
  }
  psVar1 = param_6 + 2;
  iVar8 = param_4 + 1;
  psVar7 = psVar1;
  psVar6 = psVar1;
  iVar4 = uStack_26;
  uVar5 = uStack_22;
  if (0 < iVar8) {
    do {
      uStack_22._2_2_ = (undefined2)(uVar5 >> 0x10);
      uStack_22._0_2_ = (undefined2)uVar5;
      uStack_26._2_2_ = (undefined2)((uint)iVar4 >> 0x10);
      uStack_26._0_2_ = (undefined2)iVar4;
      psVar6 = (short *)((int)psVar7 + 1);
      local_c = CONCAT22((undefined2)uStack_26,local_28);
      local_8 = CONCAT22((undefined2)uStack_22,uStack_26._2_2_);
      local_4 = CONCAT13(cStack_1d,CONCAT12(local_1e,uStack_22._2_2_));
      uStack_26 = iVar4;
      uStack_22 = uVar5;
      ___shl_12((uint *)&local_28);
      ___shl_12((uint *)&local_28);
      ___add_12((uint *)&local_28,&local_c);
      ___shl_12((uint *)&local_28);
      iVar8 = iVar8 + -1;
      *(char *)psVar7 = cStack_1d + '0';
      cStack_1d = '\0';
      psVar7 = psVar6;
      iVar4 = uStack_26;
      uVar5 = uStack_22;
    } while (iVar8 != 0);
  }
  psVar7 = psVar6 + -1;
  if (*(char *)((int)psVar6 + -1) < '5') {
    if (psVar7 < psVar1) {
LAB_1000c5b9:
      *param_6 = 0;
      *(char *)psVar1 = '0';
      *(undefined1 *)(param_6 + 1) = 0x20;
      *(undefined1 *)((int)param_6 + 3) = 1;
      *(undefined1 *)((int)param_6 + 5) = 0;
      return 1;
    }
    do {
      if ((char)*psVar7 != '0') break;
      psVar7 = (short *)((int)psVar7 + -1);
    } while (psVar1 <= psVar7);
    if (psVar7 < psVar1) goto LAB_1000c5b9;
    goto LAB_1000c58b;
  }
  if (psVar7 < psVar1) {
LAB_1000c585:
    *param_6 = *param_6 + 1;
    psVar7 = (short *)((int)psVar7 + 1);
  }
  else {
    do {
      if ((char)*psVar7 != '9') break;
      *(char *)psVar7 = '0';
      psVar7 = (short *)((int)psVar7 + -1);
    } while (psVar1 <= psVar7);
    if (psVar7 < psVar1) goto LAB_1000c585;
  }
  *(char *)psVar7 = (char)*psVar7 + '\x01';
LAB_1000c58b:
  cVar3 = ((char)psVar7 - (char)param_6) + -3;
  *(char *)((int)param_6 + 3) = cVar3;
  *(undefined1 *)(cVar3 + 4 + (int)param_6) = 0;
  return local_1c;
}



/* ==== FUN_1000c5e0 @ 1000c5e0 ==== 
 * signature: int __stdcall FUN_1000c5e0(void)
 * body: 1000c5e0-1000c677
 */

int FUN_1000c5e0(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = 0;
  iVar3 = 3;
  __lock(2);
  if (3 < DAT_10021b60) {
    iVar4 = 0xc;
    do {
      _File = *(FILE **)(DAT_10020b5c + iVar4);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar2 = iVar2 + 1;
          }
        }
        if (0x4f < iVar4) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_10020b5c + iVar4) + 0x20));
          FUN_10009ca0(*(LPVOID *)(DAT_10020b5c + iVar4));
          *(undefined4 *)(DAT_10020b5c + iVar4) = 0;
        }
      }
      iVar4 = iVar4 + 4;
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_10021b60);
  }
  FUN_10007a60(2);
  return iVar2;
}



/* ==== __fflush_lk @ 1000c680 ==== 
 * signature: int __cdecl __fflush_lk(FILE * param_1)
 * body: 1000c680-1000c6bb
 * note: Library Function - Single Match  __fflush_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fflush_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __fflush_lk(FILE *param_1)

{
  int iVar1;
  
  iVar1 = __flush(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((param_1->_flag & 0x4000) != 0) {
    iVar1 = __commit(param_1->_file);
    return (iVar1 == 0) - 1;
  }
  return 0;
}



/* ==== __flush @ 1000c6c0 ==== 
 * signature: int __cdecl __flush(FILE * _File)
 * body: 1000c6c0-1000c723
 * note: Library Function - Single Match  __flush  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __flush
   
   Library: Visual Studio 1998 Release */

int __cdecl __flush(FILE *_File)

{
  uint uVar1;
  uint _MaxCharCount;
  int iVar2;
  
  iVar2 = 0;
  if ((((byte)_File->_flag & 3) == 2) && ((_File->_flag & 0x108U) != 0)) {
    _MaxCharCount = (int)_File->_ptr - (int)_File->_base;
    if (0 < (int)_MaxCharCount) {
      uVar1 = __write(_File->_file,_File->_base,_MaxCharCount);
      if (uVar1 == _MaxCharCount) {
        if ((_File->_flag & 0x80U) != 0) {
          _File->_flag = _File->_flag & 0xfffffffd;
        }
      }
      else {
        _File->_flag = _File->_flag | 0x20;
        iVar2 = -1;
      }
    }
  }
  _File->_ptr = _File->_base;
  _File->_cnt = 0;
  return iVar2;
}



/* ==== FUN_1000c730 @ 1000c730 ==== 
 * signature: undefined __stdcall FUN_1000c730(void)
 * body: 1000c730-1000c730
 */

void FUN_1000c730(void)

{
  flsall(1);
  return;
}



/* ==== FUN_1000c732 @ 1000c732 ==== 
 * signature: undefined FUN_1000c732(void)
 * body: 1000c732-1000c73a
 */

void FUN_1000c732(void)

{
  int unaff_retaddr;
  
  flsall(unaff_retaddr);
  return;
}



/* ==== FUN_1000c73b @ 1000c73b ==== 
 * signature: undefined FUN_1000c73b(void)
 * body: 1000c73b-1000c73b
 */

void FUN_1000c73b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c73c @ 1000c73c ==== 
 * signature: undefined FUN_1000c73c(void)
 * body: 1000c73c-1000c73c
 */

void FUN_1000c73c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c73d @ 1000c73d ==== 
 * signature: undefined FUN_1000c73d(void)
 * body: 1000c73d-1000c73d
 */

void FUN_1000c73d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c73e @ 1000c73e ==== 
 * signature: undefined FUN_1000c73e(void)
 * body: 1000c73e-1000c73e
 */

void FUN_1000c73e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c73f @ 1000c73f ==== 
 * signature: undefined FUN_1000c73f(void)
 * body: 1000c73f-1000c73f
 */

void FUN_1000c73f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== flsall @ 1000c740 ==== 
 * signature: int __cdecl flsall(int param_1)
 * body: 1000c740-1000c80a
 * note: Library Function - Single Match  _flsall  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _flsall
   
   Library: Visual Studio 1998 Release */

int __cdecl flsall(int param_1)

{
  void *_File;
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int _Index;
  int local_4;
  
  iVar3 = 0;
  _Index = 0;
  local_4 = 0;
  __lock(2);
  if (0 < DAT_10021b60) {
    iVar4 = 0;
    do {
      _File = *(void **)(DAT_10020b5c + iVar4);
      if ((_File != (void *)0x0) && ((*(byte *)((int)_File + 0xc) & 0x83) != 0)) {
        FID_conflict___lock_file2(_Index,_File);
        pFVar1 = *(FILE **)(DAT_10020b5c + iVar4);
        if ((pFVar1->_flag & 0x83U) != 0) {
          if (param_1 == 1) {
            iVar2 = __fflush_lk(pFVar1);
            if (iVar2 != -1) {
              iVar3 = iVar3 + 1;
            }
          }
          else if (((param_1 == 0) && ((pFVar1->_flag & 2U) != 0)) &&
                  (iVar2 = __fflush_lk(pFVar1), iVar2 == -1)) {
            local_4 = -1;
          }
        }
        FID_conflict___lock_file2(_Index,*(void **)(DAT_10020b5c + iVar4));
      }
      iVar4 = iVar4 + 4;
      _Index = _Index + 1;
    } while (_Index < DAT_10021b60);
  }
  FUN_10007a60(2);
  if (param_1 != 1) {
    iVar3 = local_4;
  }
  return iVar3;
}



/* ==== __set_exp @ 1000c810 ==== 
 * signature: float10 __cdecl __set_exp(undefined4 param_1, undefined4 param_2, short param_3)
 * body: 1000c810-1000c848
 * note: Library Function - Single Match  __set_exp  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __set_exp
   
   Library: Visual Studio 1998 Release */

float10 __cdecl __set_exp(undefined4 param_1,undefined4 param_2,short param_3)

{
  undefined2 uStack_4;
  
  uStack_4 = (undefined2)param_2;
  return (float10)(double)CONCAT26((param_3 + 0x3fe) * 0x10 | param_2._2_2_ & 0x800f,
                                   CONCAT24(uStack_4,param_1));
}



/* ==== FUN_1000c850 @ 1000c850 ==== 
 * signature: undefined4 __cdecl FUN_1000c850(int param_1, uint param_2)
 * body: 1000c850-1000c8b2
 */

undefined4 __cdecl FUN_1000c850(int param_1,uint param_2)

{
  if ((param_2 == 0x7ff00000) && (param_1 == 0)) {
    return 1;
  }
  if ((param_2 == 0xfff00000) && (param_1 == 0)) {
    return 2;
  }
  if ((param_2._2_2_ & 0x7ff8) == 0x7ff8) {
    return 3;
  }
  if (((param_2._2_2_ & 0x7ff8) == 0x7ff0) && (((param_2 & 0x7ffff) != 0 || (param_1 != 0)))) {
    return 4;
  }
  return 0;
}



/* ==== FUN_1000c8b3 @ 1000c8b3 ==== 
 * signature: undefined FUN_1000c8b3(void)
 * body: 1000c8b3-1000c8b3
 */

void FUN_1000c8b3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c8b4 @ 1000c8b4 ==== 
 * signature: undefined FUN_1000c8b4(void)
 * body: 1000c8b4-1000c8b4
 */

void FUN_1000c8b4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c8b5 @ 1000c8b5 ==== 
 * signature: undefined FUN_1000c8b5(void)
 * body: 1000c8b5-1000c8b5
 */

void FUN_1000c8b5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c8b6 @ 1000c8b6 ==== 
 * signature: undefined FUN_1000c8b6(void)
 * body: 1000c8b6-1000c8b6
 */

void FUN_1000c8b6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c8b7 @ 1000c8b7 ==== 
 * signature: undefined FUN_1000c8b7(void)
 * body: 1000c8b7-1000c8b7
 */

void FUN_1000c8b7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c8b8 @ 1000c8b8 ==== 
 * signature: undefined FUN_1000c8b8(void)
 * body: 1000c8b8-1000c8b8
 */

void FUN_1000c8b8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c8b9 @ 1000c8b9 ==== 
 * signature: undefined FUN_1000c8b9(void)
 * body: 1000c8b9-1000c8b9
 */

void FUN_1000c8b9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c8ba @ 1000c8ba ==== 
 * signature: undefined FUN_1000c8ba(void)
 * body: 1000c8ba-1000c8ba
 */

void FUN_1000c8ba(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c8bb @ 1000c8bb ==== 
 * signature: undefined FUN_1000c8bb(void)
 * body: 1000c8bb-1000c8bb
 */

void FUN_1000c8bb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c8bc @ 1000c8bc ==== 
 * signature: undefined FUN_1000c8bc(void)
 * body: 1000c8bc-1000c8bc
 */

void FUN_1000c8bc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c8bd @ 1000c8bd ==== 
 * signature: undefined FUN_1000c8bd(void)
 * body: 1000c8bd-1000c8bd
 */

void FUN_1000c8bd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c8be @ 1000c8be ==== 
 * signature: undefined FUN_1000c8be(void)
 * body: 1000c8be-1000c8be
 */

void FUN_1000c8be(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c8bf @ 1000c8bf ==== 
 * signature: undefined FUN_1000c8bf(void)
 * body: 1000c8bf-1000c8bf
 */

void FUN_1000c8bf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __decomp @ 1000c8c0 ==== 
 * signature: float10 __cdecl __decomp(uint param_1, uint param_2, int * param_3)
 * body: 1000c8c0-1000c9ad
 * note: Library Function - Single Match  __decomp  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __decomp
   
   Library: Visual Studio 1998 Release */

float10 __cdecl __decomp(uint param_1,uint param_2,int *param_3)

{
  ushort uVar1;
  int iVar2;
  double dVar3;
  byte bVar4;
  int iVar5;
  float10 fVar6;
  double local_8;
  
  if ((param_2 & 0x7fffffff) == 0 && param_1 == 0) {
    iVar5 = 0;
    local_8 = 0.0;
  }
  else if (((param_2 & 0x7ff00000) == 0) && (((param_2 & 0xfffff) != 0 || (param_1 != 0)))) {
    dVar3 = (double)CONCAT17(param_2._3_1_,CONCAT16(param_2._2_1_,CONCAT24((ushort)param_2,param_1))
                            );
    iVar5 = -0x3fd;
    if ((param_2 & 0x100000) == 0) {
      do {
        bVar4 = param_2._2_1_;
        iVar2 = CONCAT13(param_2._3_1_,CONCAT12(param_2._2_1_,(ushort)param_2)) << 1;
        param_2._0_2_ = (ushort)iVar2;
        param_2._2_1_ = (byte)((uint)iVar2 >> 0x10);
        param_2._3_1_ = (byte)((uint)iVar2 >> 0x18);
        if ((param_1 & 0x80000000) != 0) {
          param_2._0_2_ = (ushort)param_2 | 1;
        }
        iVar5 = iVar5 + -1;
        param_1 = param_1 << 1;
      } while ((bVar4 & 8) == 0);
    }
    uVar1 = CONCAT11(param_2._3_1_,param_2._2_1_) & 0xffef;
    param_2._2_1_ = (byte)uVar1;
    param_2._3_1_ = (byte)(uVar1 >> 8);
    if (dVar3 < 0.0) {
      param_2._3_1_ = param_2._3_1_ | 0x80;
    }
    fVar6 = __set_exp(param_1,CONCAT13(param_2._3_1_,CONCAT12(param_2._2_1_,(ushort)param_2)),0);
    local_8 = (double)fVar6;
  }
  else {
    iVar5 = (short)(((ushort)(param_2 >> 0x10) & 0x7ff0) >> 4) + -0x3fe;
    fVar6 = __set_exp(param_1,param_2,0);
    local_8 = (double)fVar6;
  }
  *param_3 = iVar5;
  return (float10)local_8;
}



/* ==== FUN_1000c9b0 @ 1000c9b0 ==== 
 * signature: float10 __cdecl FUN_1000c9b0(double param_1)
 * body: 1000c9b0-1000c9c4
 */

float10 __cdecl FUN_1000c9b0(double param_1)

{
  return (float10)ROUND(param_1);
}



/* ==== FUN_1000c9d0 @ 1000c9d0 ==== 
 * signature: int __cdecl FUN_1000c9d0(int param_1, uint param_2)
 * body: 1000c9d0-1000ca71
 */

int __cdecl FUN_1000c9d0(int param_1,uint param_2)

{
  int iVar1;
  
  if ((param_2._2_2_ & 0x7ff0) != 0x7ff0) {
    if ((param_2 & 0x7fffffff) == 0 && param_1 == 0) {
      return (-(uint)((param_2 & 0x80000000) == 0) & 0x20) + 0x20;
    }
    if (((param_2 & 0x7ff00000) == 0) && (((param_2 & 0xfffff) != 0 || (param_1 != 0)))) {
      return (-(uint)((param_2 & 0x80000000) == 0) & 0x70) + 0x10;
    }
    return (-(uint)((param_2 & 0x80000000) == 0) & 0xf8) + 8;
  }
  iVar1 = FUN_1000c850(param_1,param_2);
  if (iVar1 == 1) {
    return 0x200;
  }
  if (iVar1 != 2) {
    if (iVar1 != 3) {
      return 1;
    }
    return 2;
  }
  return 4;
}



/* ==== FUN_1000ca72 @ 1000ca72 ==== 
 * signature: undefined FUN_1000ca72(void)
 * body: 1000ca72-1000ca72
 */

void FUN_1000ca72(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ca73 @ 1000ca73 ==== 
 * signature: undefined FUN_1000ca73(void)
 * body: 1000ca73-1000ca73
 */

void FUN_1000ca73(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ca74 @ 1000ca74 ==== 
 * signature: undefined FUN_1000ca74(void)
 * body: 1000ca74-1000ca74
 */

void FUN_1000ca74(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ca75 @ 1000ca75 ==== 
 * signature: undefined FUN_1000ca75(void)
 * body: 1000ca75-1000ca75
 */

void FUN_1000ca75(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ca76 @ 1000ca76 ==== 
 * signature: undefined FUN_1000ca76(void)
 * body: 1000ca76-1000ca76
 */

void FUN_1000ca76(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ca77 @ 1000ca77 ==== 
 * signature: undefined FUN_1000ca77(void)
 * body: 1000ca77-1000ca77
 */

void FUN_1000ca77(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ca78 @ 1000ca78 ==== 
 * signature: undefined FUN_1000ca78(void)
 * body: 1000ca78-1000ca78
 */

void FUN_1000ca78(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ca79 @ 1000ca79 ==== 
 * signature: undefined FUN_1000ca79(void)
 * body: 1000ca79-1000ca79
 */

void FUN_1000ca79(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ca7a @ 1000ca7a ==== 
 * signature: undefined FUN_1000ca7a(void)
 * body: 1000ca7a-1000ca7a
 */

void FUN_1000ca7a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ca7b @ 1000ca7b ==== 
 * signature: undefined FUN_1000ca7b(void)
 * body: 1000ca7b-1000ca7b
 */

void FUN_1000ca7b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ca7c @ 1000ca7c ==== 
 * signature: undefined FUN_1000ca7c(void)
 * body: 1000ca7c-1000ca7c
 */

void FUN_1000ca7c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ca7d @ 1000ca7d ==== 
 * signature: undefined FUN_1000ca7d(void)
 * body: 1000ca7d-1000ca7d
 */

void FUN_1000ca7d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ca7e @ 1000ca7e ==== 
 * signature: undefined FUN_1000ca7e(void)
 * body: 1000ca7e-1000ca7e
 */

void FUN_1000ca7e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ca7f @ 1000ca7f ==== 
 * signature: undefined FUN_1000ca7f(void)
 * body: 1000ca7f-1000ca7f
 */

void FUN_1000ca7f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __raise_exc @ 1000ca80 ==== 
 * signature: undefined __cdecl __raise_exc(uint * param_1, uint * param_2, uint param_3, int param_4, uint * param_5, uint * param_6)
 * body: 1000ca80-1000cdd9
 * note: Library Function - Single Match  __raise_exc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __raise_exc
   
   Library: Visual Studio 1998 Release */

void __cdecl
__raise_exc(uint *param_1,uint *param_2,uint param_3,int param_4,uint *param_5,uint *param_6)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  DWORD local_4;
  
  puVar1 = param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if ((param_3 & 0x10) != 0) {
    local_4 = 0xc000008f;
    param_1[1] = param_1[1] | 1;
  }
  if ((param_3 & 2) != 0) {
    local_4 = 0xc0000093;
    param_1[1] = param_1[1] | 2;
  }
  if ((param_3 & 1) != 0) {
    local_4 = 0xc0000091;
    param_1[1] = param_1[1] | 4;
  }
  if ((param_3 & 4) != 0) {
    local_4 = 0xc000008e;
    param_1[1] = param_1[1] | 8;
  }
  if ((param_3 & 8) != 0) {
    local_4 = 0xc0000090;
    param_1[1] = param_1[1] | 0x10;
  }
  uVar3 = param_1[2];
  param_1[2] = ((~*param_2 & 1) << 4 ^ uVar3) & 0x10 ^ uVar3;
  uVar3 = param_1[2];
  param_1[2] = ((uint)((*param_2 & 4) == 0) << 3 ^ uVar3) & 8 ^ uVar3;
  uVar3 = param_1[2];
  param_1[2] = ((uint)((*param_2 & 8) == 0) << 2 ^ uVar3) & 4 ^ uVar3;
  uVar3 = param_1[2];
  param_1[2] = ((uint)((*param_2 & 0x10) == 0) * 2 ^ uVar3) & 2 ^ uVar3;
  uVar3 = param_1[2];
  param_1[2] = ((*param_2 & 0x20) == 0 ^ uVar3) & 1 ^ uVar3;
  uVar3 = __statfp();
  puVar2 = param_6;
  if ((uVar3 & 1) != 0) {
    param_1[3] = param_1[3] | 0x10;
  }
  if ((uVar3 & 4) != 0) {
    param_1[3] = param_1[3] | 8;
  }
  if ((uVar3 & 8) != 0) {
    param_1[3] = param_1[3] | 4;
  }
  if ((uVar3 & 0x10) != 0) {
    param_1[3] = param_1[3] | 2;
  }
  if ((uVar3 & 0x20) != 0) {
    param_1[3] = param_1[3] | 1;
  }
  uVar3 = *puVar1 & 0xc00;
  if (uVar3 < 0x401) {
    if (uVar3 == 0x400) {
      *param_1 = *param_1 & 0xfffffffd | 1;
    }
    else if (uVar3 == 0) {
      *param_1 = *param_1 & 0xfffffffc;
    }
  }
  else if (uVar3 == 0x800) {
    *param_1 = *param_1 & 0xfffffffe | 2;
  }
  else if (uVar3 == 0xc00) {
    *param_1 = *param_1 | 3;
  }
  uVar3 = *puVar1 & 0x300;
  if (uVar3 == 0) {
    *param_1 = *param_1 & 0xffffffeb | 8;
  }
  else if (uVar3 == 0x200) {
    *param_1 = *param_1 & 0xffffffe7 | 4;
  }
  else if (uVar3 == 0x300) {
    *param_1 = *param_1 & 0xffffffe3;
  }
  *param_1 = (param_4 << 5 ^ *param_1) & 0x1ffe0 ^ *param_1;
  param_1[8] = param_1[8] | 1;
  param_1[8] = param_1[8] & 0xffffffe3 | 2;
  param_1[5] = param_5[1];
  param_1[4] = *param_5;
  param_1[0x14] = param_1[0x14] | 1;
  param_1[0x14] = param_1[0x14] & 0xffffffe3 | 2;
  param_1[0x11] = param_6[1];
  param_1[0x10] = *param_6;
  __clrfp();
  RaiseException(local_4,0,1,(ULONG_PTR *)&param_1);
  puVar4 = param_1 + 2;
  if ((*puVar4 & 0x10) != 0) {
    *puVar1 = *puVar1 & 0xfffffffe;
  }
  if ((*puVar4 & 8) != 0) {
    *puVar1 = *puVar1 & 0xfffffffb;
  }
  if ((*puVar4 & 4) != 0) {
    *puVar1 = *puVar1 & 0xfffffff7;
  }
  if ((*puVar4 & 2) != 0) {
    *puVar1 = *puVar1 & 0xffffffef;
  }
  if ((*puVar4 & 1) != 0) {
    *puVar1 = *puVar1 & 0xffffffdf;
  }
  switch(*param_1 & 3) {
  case 0:
    *puVar1 = *puVar1 & 0xfffff3ff;
    break;
  case 1:
    *puVar1 = *puVar1 & 0xfffff7ff | 0x400;
    break;
  case 2:
    *puVar1 = *puVar1 & 0xfffffbff | 0x800;
    break;
  case 3:
    *puVar1 = *puVar1 | 0xc00;
  }
  uVar3 = (*param_1 & 0x1c) >> 2;
  if (uVar3 == 0) {
    *puVar1 = *puVar1 & 0xfffff3ff | 0x300;
  }
  else if (uVar3 == 1) {
    *puVar1 = *puVar1 & 0xfffff3ff | 0x200;
  }
  else if (uVar3 == 2) {
    *puVar1 = *puVar1 & 0xfffff3ff;
  }
  puVar2[1] = param_1[0x11];
  *puVar2 = param_1[0x10];
  return;
}



/* ==== FUN_1000cdda @ 1000cdda ==== 
 * signature: undefined __stdcall FUN_1000cdda(void)
 * body: 1000cdda-1000cddb
 */

void FUN_1000cdda(void)

{
  byte *pbVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  code *pcVar5;
  byte bVar6;
  int extraout_ECX;
  byte unaff_BL;
  char unaff_BH;
  int unaff_EBP;
  byte in_CF;
  bool bVar7;
  
  pcVar5 = (code *)swi(0);
  (*pcVar5)();
  pbVar1 = (byte *)(unaff_EBP + extraout_ECX * 8);
  bVar7 = CARRY1(*pbVar1,unaff_BL) || CARRY1(*pbVar1 + unaff_BL,in_CF);
  *pbVar1 = *pbVar1 + unaff_BL + in_CF;
  pbVar1 = (byte *)(unaff_EBP + extraout_ECX * 8);
  bVar3 = *pbVar1;
  bVar6 = (byte)((uint)extraout_ECX >> 8);
  bVar4 = *pbVar1 + bVar6;
  *pbVar1 = bVar4 + bVar7;
  pcVar2 = (char *)(unaff_EBP + extraout_ECX * 8);
  *pcVar2 = *pcVar2 + unaff_BH + (CARRY1(bVar3,bVar6) || CARRY1(bVar4,bVar7));
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}



/* ==== __handle_exc @ 1000cdf0 ==== 
 * signature: bool __cdecl __handle_exc(uint param_1, double * param_2, uint param_3)
 * body: 1000cdf0-1000d0af
 * note: Library Function - Single Match  __handle_exc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __handle_exc
   
   Library: Visual Studio 1998 Release */

bool __cdecl __handle_exc(uint param_1,double *param_2,uint param_3)

{
  ulonglong uVar1;
  uint uVar2;
  bool bVar3;
  float10 fVar4;
  undefined8 local_c;
  int local_4;
  
  uVar2 = param_1 & 0x1f;
  if (((param_1 & 8) == 0) || ((param_3 & 1) == 0)) {
    if (((param_1 & 4) == 0) || ((param_3 & 4) == 0)) {
      if (((param_1 & 1) == 0) || ((param_3 & 8) == 0)) {
        if (((param_1 & 2) != 0) && ((param_3 & 0x10) != 0)) {
          bVar3 = (param_1 & 0x10) != 0;
          if (((ulonglong)*param_2 & 0x7fffffff00000000) == 0 && *(int *)param_2 == 0) {
            bVar3 = true;
          }
          else {
            fVar4 = __decomp(*(uint *)param_2,*(uint *)((int)param_2 + 4),&local_4);
            local_4 = local_4 + -0x600;
            if (local_4 < -0x432) {
              bVar3 = true;
              local_c = 0.0;
            }
            else {
              local_c = (double)(ulonglong)
                                (SUB87((double)fVar4,0) & 0xfffffffffffff | 0x10000000000000);
              if (local_4 < -0x3fd) {
                local_4 = -0x3fd - local_4;
                do {
                  if ((((ulonglong)local_c & 1) != 0) && (!bVar3)) {
                    bVar3 = true;
                  }
                  uVar2 = (uint)local_c >> 1;
                  uVar1 = (ulonglong)local_c & 0x100000000;
                  local_c._0_4_ = uVar2;
                  if (uVar1 != 0) {
                    local_c._0_4_ = uVar2 | 0x80000000;
                  }
                  local_c = (double)CONCAT44(local_c._4_4_ >> 1,(uint)local_c);
                  local_4 = local_4 + -1;
                } while (local_4 != 0);
              }
              if ((double)fVar4 < 0.0) {
                local_c = -local_c;
              }
            }
            *(uint *)((int)param_2 + 4) = local_c._4_4_;
            *(uint *)param_2 = (uint)local_c;
          }
          if (bVar3) {
            FUN_1000d170();
          }
          uVar2 = param_1 & 0x1d;
        }
      }
      else {
        FUN_1000d170();
        uVar2 = param_3 & 0xc00;
        if (uVar2 < 0x401) {
          if (uVar2 == 0x400) {
            if (*param_2 <= 0.0) {
              uVar2 = param_1 & 0x1e;
              *param_2 = -(double)CONCAT44(DAT_1001518c,DAT_10015188);
            }
            else {
              uVar2 = param_1 & 0x1e;
              *(undefined4 *)((int)param_2 + 4) = DAT_1001519c;
              *(undefined4 *)param_2 = DAT_10015198;
            }
          }
          else if (uVar2 == 0) {
            if (*param_2 <= 0.0) {
              uVar2 = param_1 & 0x1e;
              *param_2 = -(double)CONCAT44(DAT_1001518c,DAT_10015188);
            }
            else {
              uVar2 = param_1 & 0x1e;
              *(undefined4 *)((int)param_2 + 4) = DAT_1001518c;
              *(undefined4 *)param_2 = DAT_10015188;
            }
          }
          else {
            uVar2 = param_1 & 0x1e;
          }
        }
        else if (uVar2 == 0x800) {
          if (*param_2 <= 0.0) {
            uVar2 = param_1 & 0x1e;
            *param_2 = -(double)CONCAT44(DAT_1001519c,DAT_10015198);
          }
          else {
            uVar2 = param_1 & 0x1e;
            *(undefined4 *)((int)param_2 + 4) = DAT_1001518c;
            *(undefined4 *)param_2 = DAT_10015188;
          }
        }
        else if (uVar2 == 0xc00) {
          if (*param_2 <= 0.0) {
            uVar2 = param_1 & 0x1e;
            *param_2 = -(double)CONCAT44(DAT_1001519c,DAT_10015198);
          }
          else {
            uVar2 = param_1 & 0x1e;
            *(undefined4 *)((int)param_2 + 4) = DAT_1001519c;
            *(undefined4 *)param_2 = DAT_10015198;
          }
        }
        else {
          uVar2 = param_1 & 0x1e;
        }
      }
    }
    else {
      uVar2 = param_1 & 0x1b;
      FUN_1000d170();
    }
  }
  else {
    uVar2 = param_1 & 0x17;
    FUN_1000d170();
  }
  if (((param_1 & 0x10) != 0) && ((param_3 & 0x20) != 0)) {
    uVar2 = uVar2 & 0xffffffef;
    FUN_1000d170();
  }
  return uVar2 == 0;
}



/* ==== __set_errno @ 1000d0b0 ==== 
 * signature: errno_t __cdecl __set_errno(int _Value)
 * body: 1000d0b0-1000d0db
 * note: Library Function - Single Match  __set_errno  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __set_errno
   
   Library: Visual Studio 1998 Release */

errno_t __cdecl __set_errno(int _Value)

{
  int *piVar1;
  
  if (_Value == 1) {
    piVar1 = FUN_1000d250();
    *piVar1 = 0x21;
    return (errno_t)piVar1;
  }
  if (1 < _Value) {
    if (3 < _Value) {
      return _Value;
    }
    _Value = (int)FUN_1000d250();
    *(int *)_Value = 0x22;
  }
  return _Value;
}



/* ==== FUN_1000d0e0 @ 1000d0e0 ==== 
 * signature: undefined4 __stdcall FUN_1000d0e0(void)
 * body: 1000d0e0-1000d0e2
 */

undefined4 FUN_1000d0e0(void)

{
  return 0;
}



/* ==== __statfp @ 1000d0f0 ==== 
 * signature: int __stdcall __statfp(void)
 * body: 1000d0f0-1000d100
 * note: Library Function - Single Match  __statfp  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __statfp
   
   Library: Visual Studio 1998 Release */

int __statfp(void)

{
  short in_FPUStatusWord;
  
  return (int)in_FPUStatusWord;
}



/* ==== __clrfp @ 1000d110 ==== 
 * signature: int __stdcall __clrfp(void)
 * body: 1000d110-1000d121
 * note: Library Function - Single Match  __clrfp  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __clrfp
   
   Library: Visual Studio 1998 Release */

int __clrfp(void)

{
  short in_FPUStatusWord;
  
  return (int)in_FPUStatusWord;
}



/* ==== __ctrlfp @ 1000d130 ==== 
 * signature: int __stdcall __ctrlfp(void)
 * body: 1000d130-1000d161
 * note: Library Function - Single Match  __ctrlfp  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ctrlfp
   
   Library: Visual Studio 1998 Release */

int __ctrlfp(void)

{
  short in_FPUControlWord;
  
  return (int)in_FPUControlWord;
}



/* ==== FUN_1000d170 @ 1000d170 ==== 
 * signature: undefined __stdcall FUN_1000d170(void)
 * body: 1000d170-1000d1ca
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000d170(void)

{
  return;
}



/* ==== __dosmaperr @ 1000d1d0 ==== 
 * signature: void __cdecl __dosmaperr(ulong param_1)
 * body: 1000d1d0-1000d242
 * note: Library Function - Single Match  __dosmaperr  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __dosmaperr
   
   Library: Visual Studio 1998 Release */

void __cdecl __dosmaperr(ulong param_1)

{
  ulong *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = FUN_1000d260();
  iVar3 = 0;
  *puVar1 = param_1;
  puVar1 = &DAT_100152b0;
  do {
    if (*puVar1 == param_1) {
      piVar2 = FUN_1000d250();
      *piVar2 = *(int *)(iVar3 * 8 + 0x100152b4);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + 1;
  } while (puVar1 < &DAT_10015418);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    piVar2 = FUN_1000d250();
    *piVar2 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    piVar2 = FUN_1000d250();
    *piVar2 = 8;
    return;
  }
  piVar2 = FUN_1000d250();
  *piVar2 = 0x16;
  return;
}



/* ==== FUN_1000d250 @ 1000d250 ==== 
 * signature: int * __stdcall FUN_1000d250(void)
 * body: 1000d250-1000d258
 */

int * FUN_1000d250(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}



/* ==== FUN_1000d260 @ 1000d260 ==== 
 * signature: ulong * __stdcall FUN_1000d260(void)
 * body: 1000d260-1000d268
 */

ulong * FUN_1000d260(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}



/* ==== FUN_1000d270 @ 1000d270 ==== 
 * signature: undefined4 __stdcall FUN_1000d270(void)
 * body: 1000d270-1000d31b
 */

undefined4 FUN_1000d270(void)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if (DAT_10014e44 == 0) {
    PTR_PTR_10015d0c = (undefined *)&PTR_DAT_10015c60;
    FUN_1000d6a0(DAT_10015418);
    FUN_10009ca0(DAT_10015418);
    DAT_10015418 = (undefined4 *)0x0;
    return 0;
  }
  puVar1 = FUN_10009e30(1,0xac);
  if (puVar1 == (undefined4 *)0x0) {
    return 1;
  }
  uVar2 = __get_lc_time((LCTYPE)puVar1);
  if (uVar2 != 0) {
    FUN_1000d6a0(puVar1);
    FUN_10009ca0(puVar1);
    return 1;
  }
  PTR_PTR_10015d0c = (undefined *)puVar1;
  FUN_1000d6a0(DAT_10015418);
  FUN_10009ca0(DAT_10015418);
  DAT_10015418 = puVar1;
  return 0;
}



/* ==== __get_lc_time @ 1000d320 ==== 
 * signature: uint __cdecl __get_lc_time(LCTYPE param_1)
 * body: 1000d320-1000d693
 * note: Library Function - Single Match  __get_lc_time  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __get_lc_time
   
   Library: Visual Studio 1998 Release */

uint __cdecl __get_lc_time(LCTYPE param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  void *unaff_EBP;
  
  uVar43 = (uint)DAT_10015460;
  uVar40 = (uint)DAT_1001545e;
  if (param_1 == 0) {
    return 0xffffffff;
  }
  uVar1 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x31,param_1 + 4,unaff_EBP);
  uVar2 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x32,param_1 + 8,unaff_EBP);
  uVar3 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x33,param_1 + 0xc,unaff_EBP);
  uVar4 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x34,param_1 + 0x10,unaff_EBP);
  uVar5 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x35,param_1 + 0x14,unaff_EBP);
  uVar6 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x36,param_1 + 0x18,unaff_EBP);
  uVar7 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x37,param_1,unaff_EBP);
  uVar8 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x2a,param_1 + 0x20,unaff_EBP);
  uVar9 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x2b,param_1 + 0x24,unaff_EBP);
  uVar10 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x2c,param_1 + 0x28,unaff_EBP);
  uVar11 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x2d,param_1 + 0x2c,unaff_EBP);
  uVar12 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x2e,param_1 + 0x30,unaff_EBP);
  uVar13 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x2f,param_1 + 0x34,unaff_EBP);
  uVar14 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x30,param_1 + 0x1c,unaff_EBP);
  uVar15 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x44,param_1 + 0x38,unaff_EBP);
  uVar16 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x45,param_1 + 0x3c,unaff_EBP);
  uVar17 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x46,param_1 + 0x40,unaff_EBP);
  uVar18 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x47,param_1 + 0x44,unaff_EBP);
  uVar19 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x48,param_1 + 0x48,unaff_EBP);
  uVar20 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x49,param_1 + 0x4c,unaff_EBP);
  uVar21 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x4a,param_1 + 0x50,unaff_EBP);
  uVar22 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x4b,param_1 + 0x54,unaff_EBP);
  uVar23 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x4c,param_1 + 0x58,unaff_EBP);
  uVar24 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x4d,param_1 + 0x5c,unaff_EBP);
  uVar25 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x4e,param_1 + 0x60,unaff_EBP);
  uVar26 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x4f,param_1 + 100,unaff_EBP);
  uVar27 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x38,param_1 + 0x68,unaff_EBP);
  uVar28 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x39,param_1 + 0x6c,unaff_EBP);
  uVar29 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x3a,param_1 + 0x70,unaff_EBP);
  uVar30 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x3b,param_1 + 0x74,unaff_EBP);
  uVar31 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x3c,param_1 + 0x78,unaff_EBP);
  uVar32 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x3d,param_1 + 0x7c,unaff_EBP);
  uVar33 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x3e,param_1 + 0x80,unaff_EBP);
  uVar34 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x3f,param_1 + 0x84,unaff_EBP);
  uVar35 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x40,param_1 + 0x88,unaff_EBP);
  uVar36 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x41,param_1 + 0x8c,unaff_EBP);
  uVar37 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x42,param_1 + 0x90,unaff_EBP);
  uVar38 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x43,param_1 + 0x94,unaff_EBP);
  uVar39 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x28,param_1 + 0x98,unaff_EBP);
  uVar40 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x29,param_1 + 0x9c,unaff_EBP);
  uVar41 = ___getlocaleinfo((_locale_t)0x1,uVar43,(LPCWSTR)0x1f,param_1 + 0xa0,unaff_EBP);
  uVar42 = ___getlocaleinfo((_locale_t)0x1,uVar43,(LPCWSTR)0x20,param_1 + 0xa4,unaff_EBP);
  uVar43 = storeTimeFmt(uVar43,param_1);
  return uVar1 | uVar2 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10 | uVar11 |
         uVar12 | uVar13 | uVar14 | uVar15 | uVar16 | uVar17 | uVar18 | uVar19 | uVar20 | uVar21 |
         uVar22 | uVar23 | uVar24 | uVar25 | uVar26 | uVar27 | uVar28 | uVar29 | uVar30 | uVar31 |
         uVar32 | uVar33 | uVar34 | uVar35 | uVar36 | uVar37 | uVar38 | uVar39 | uVar40 | uVar41 |
         uVar42 | uVar43;
}



/* ==== FUN_1000d6a0 @ 1000d6a0 ==== 
 * signature: undefined __cdecl FUN_1000d6a0(undefined4 * param_1)
 * body: 1000d6a0-1000d8d2
 */

void __cdecl FUN_1000d6a0(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_10009ca0((LPVOID)param_1[1]);
    FUN_10009ca0((LPVOID)param_1[2]);
    FUN_10009ca0((LPVOID)param_1[3]);
    FUN_10009ca0((LPVOID)param_1[4]);
    FUN_10009ca0((LPVOID)param_1[5]);
    FUN_10009ca0((LPVOID)param_1[6]);
    FUN_10009ca0((LPVOID)*param_1);
    FUN_10009ca0((LPVOID)param_1[8]);
    FUN_10009ca0((LPVOID)param_1[9]);
    FUN_10009ca0((LPVOID)param_1[10]);
    FUN_10009ca0((LPVOID)param_1[0xb]);
    FUN_10009ca0((LPVOID)param_1[0xc]);
    FUN_10009ca0((LPVOID)param_1[0xd]);
    FUN_10009ca0((LPVOID)param_1[7]);
    FUN_10009ca0((LPVOID)param_1[0xe]);
    FUN_10009ca0((LPVOID)param_1[0xf]);
    FUN_10009ca0((LPVOID)param_1[0x10]);
    FUN_10009ca0((LPVOID)param_1[0x11]);
    FUN_10009ca0((LPVOID)param_1[0x12]);
    FUN_10009ca0((LPVOID)param_1[0x13]);
    FUN_10009ca0((LPVOID)param_1[0x14]);
    FUN_10009ca0((LPVOID)param_1[0x15]);
    FUN_10009ca0((LPVOID)param_1[0x16]);
    FUN_10009ca0((LPVOID)param_1[0x17]);
    FUN_10009ca0((LPVOID)param_1[0x18]);
    FUN_10009ca0((LPVOID)param_1[0x19]);
    FUN_10009ca0((LPVOID)param_1[0x1a]);
    FUN_10009ca0((LPVOID)param_1[0x1b]);
    FUN_10009ca0((LPVOID)param_1[0x1c]);
    FUN_10009ca0((LPVOID)param_1[0x1d]);
    FUN_10009ca0((LPVOID)param_1[0x1e]);
    FUN_10009ca0((LPVOID)param_1[0x1f]);
    FUN_10009ca0((LPVOID)param_1[0x20]);
    FUN_10009ca0((LPVOID)param_1[0x21]);
    FUN_10009ca0((LPVOID)param_1[0x22]);
    FUN_10009ca0((LPVOID)param_1[0x23]);
    FUN_10009ca0((LPVOID)param_1[0x24]);
    FUN_10009ca0((LPVOID)param_1[0x25]);
    FUN_10009ca0((LPVOID)param_1[0x26]);
    FUN_10009ca0((LPVOID)param_1[0x27]);
    FUN_10009ca0((LPVOID)param_1[0x28]);
    FUN_10009ca0((LPVOID)param_1[0x29]);
    FUN_10009ca0((LPVOID)param_1[0x2a]);
  }
  return;
}



/* ==== storeTimeFmt @ 1000d8e0 ==== 
 * signature: uint __cdecl storeTimeFmt(int param_1, int param_2)
 * body: 1000d8e0-1000d9d2
 * note: Library Function - Single Match  _storeTimeFmt  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _storeTimeFmt
   
   Library: Visual Studio 1998 Release */

uint __cdecl storeTimeFmt(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  char *pcVar6;
  char *pcVar7;
  void *unaff_EDI;
  char *local_c;
  int local_8;
  int local_4;
  
  local_4 = 0;
  local_8 = 0;
  uVar2 = ___getlocaleinfo((_locale_t)0x0,param_1,(LPCWSTR)0x23,(LCTYPE)&local_4,unaff_EDI);
  uVar3 = ___getlocaleinfo((_locale_t)0x0,param_1,(LPCWSTR)0x25,(LCTYPE)&local_8,unaff_EDI);
  uVar4 = ___getlocaleinfo((_locale_t)0x1,param_1,(LPCWSTR)0x1e,(LCTYPE)&local_c,unaff_EDI);
  uVar4 = uVar2 | uVar3 | uVar4;
  if (uVar4 != 0) {
    return uVar4;
  }
  puVar5 = (undefined1 *)FUN_10009cc0(0xd);
  *(undefined1 **)(param_2 + 0xa8) = puVar5;
  if (local_4 == 0) {
    *puVar5 = 0x68;
    pcVar7 = puVar5 + 1;
    if (local_8 == 0) goto LAB_1000d97b;
    *pcVar7 = 'h';
  }
  else {
    *puVar5 = 0x48;
    pcVar7 = puVar5 + 1;
    if (local_8 == 0) goto LAB_1000d97b;
    *pcVar7 = 'H';
  }
  pcVar7 = puVar5 + 2;
LAB_1000d97b:
  cVar1 = *local_c;
  pcVar6 = local_c;
  while (cVar1 != '\0') {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    *pcVar7 = cVar1;
    pcVar7 = pcVar7 + 1;
    cVar1 = *pcVar6;
  }
  *pcVar7 = 'm';
  pcVar6 = pcVar7 + 1;
  if (local_8 != 0) {
    *pcVar6 = 'm';
    pcVar6 = pcVar7 + 2;
  }
  cVar1 = *local_c;
  pcVar7 = local_c;
  while (cVar1 != '\0') {
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    *pcVar6 = cVar1;
    pcVar6 = pcVar6 + 1;
    cVar1 = *pcVar7;
  }
  *pcVar6 = 's';
  pcVar6[1] = 's';
  pcVar6[2] = '\0';
  FUN_10009ca0(local_c);
  return 0;
}



/* ==== ___init_numeric @ 1000d9e0 ==== 
 * signature: int __cdecl ___init_numeric(threadlocinfo * _LocInfo)
 * body: 1000d9e0-1000dbf5
 * note: Library Function - Single Match  ___init_numeric  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___init_numeric
   
   Library: Visual Studio 1998 Release */

int __cdecl ___init_numeric(threadlocinfo *_LocInfo)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  void *unaff_EDI;
  uint _Lc_type;
  
  _Lc_type = (uint)DAT_1001545a;
  if (DAT_10014e40 != 0) {
    iVar1 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xe,0x1001541c,unaff_EDI);
    iVar2 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xf,0x10015420,unaff_EDI);
    iVar3 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0x10,0x10015424,unaff_EDI);
    fix_grouping(DAT_10015424);
    if ((iVar1 != 0 || iVar2 != 0) || iVar3 != 0) {
      FUN_10009ca0(DAT_1001541c);
      FUN_10009ca0(DAT_10015420);
      FUN_10009ca0(DAT_10015424);
      DAT_1001541c = (LPVOID)0x0;
      DAT_10015420 = (LPVOID)0x0;
      DAT_10015424 = (char *)0x0;
      return -1;
    }
    if (*(undefined **)PTR_PTR_10015d50 != &DAT_10015d18) {
      FUN_10009ca0(*(undefined **)PTR_PTR_10015d50);
      FUN_10009ca0(*(LPVOID *)(PTR_PTR_10015d50 + 4));
      FUN_10009ca0(*(LPVOID *)(PTR_PTR_10015d50 + 8));
    }
    *(LPVOID *)PTR_PTR_10015d50 = DAT_1001541c;
    *(LPVOID *)(PTR_PTR_10015d50 + 4) = DAT_10015420;
    *(char **)(PTR_PTR_10015d50 + 8) = DAT_10015424;
    _DAT_100148d8 = 1;
    DAT_100148d4 = **(undefined1 **)PTR_PTR_10015d50;
    return 0;
  }
  FUN_10009ca0(DAT_1001541c);
  FUN_10009ca0(DAT_10015420);
  FUN_10009ca0(DAT_10015424);
  DAT_1001541c = (LPVOID)0x0;
  DAT_10015420 = (LPVOID)0x0;
  DAT_10015424 = (char *)0x0;
  uVar4 = FUN_10009cc0(2);
  *(undefined4 *)PTR_PTR_10015d50 = uVar4;
  if (*(undefined2 **)PTR_PTR_10015d50 == (undefined2 *)0x0) {
    return -1;
  }
  **(undefined2 **)PTR_PTR_10015d50 = 0x2e;
  uVar4 = FUN_10009cc0(2);
  *(undefined4 *)(PTR_PTR_10015d50 + 4) = uVar4;
  if (*(undefined1 **)(PTR_PTR_10015d50 + 4) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_10015d50 + 4) = 0;
  uVar4 = FUN_10009cc0(2);
  *(undefined4 *)(PTR_PTR_10015d50 + 8) = uVar4;
  if (*(undefined1 **)(PTR_PTR_10015d50 + 8) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_10015d50 + 8) = 0;
  _DAT_100148d8 = 1;
  DAT_100148d4 = **(undefined1 **)PTR_PTR_10015d50;
  return 0;
}



/* ==== fix_grouping @ 1000dc00 ==== 
 * signature: undefined __cdecl fix_grouping(char * param_1)
 * body: 1000dc00-1000dc46
 * note: Library Function - Single Match  _fix_grouping  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _fix_grouping
   
   Library: Visual Studio 1998 Release */

void __cdecl fix_grouping(char *param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  cVar2 = *param_1;
  do {
    if (cVar2 == '\0') {
      return;
    }
    while( true ) {
      while ((cVar2 = *param_1, '/' < cVar2 && (cVar2 < ':'))) {
        *param_1 = cVar2 + -0x30;
        param_1 = param_1 + 1;
        if (*param_1 == '\0') {
          return;
        }
      }
      pcVar3 = param_1;
      if (cVar2 != ';') break;
      do {
        pcVar1 = pcVar3 + 1;
        *pcVar3 = *pcVar1;
        pcVar3 = pcVar1;
      } while (*pcVar1 != '\0');
      if (*param_1 == '\0') {
        return;
      }
    }
    param_1 = param_1 + 1;
    cVar2 = *param_1;
  } while( true );
}



/* ==== FUN_1000dc50 @ 1000dc50 ==== 
 * signature: undefined4 __stdcall FUN_1000dc50(void)
 * body: 1000dc50-1000dd3e
 */

undefined4 FUN_1000dc50(void)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if (DAT_10014e3c == 0) {
    PTR_DAT_10015d20 = *(undefined **)PTR_PTR_10015d50;
    PTR_DAT_10015d24 = *(undefined **)(PTR_PTR_10015d50 + 4);
    PTR_DAT_10015d28 = *(undefined **)(PTR_PTR_10015d50 + 8);
    PTR_PTR_10015d50 = (undefined *)&PTR_DAT_10015d20;
    FUN_1000dee0((int)DAT_10015428);
    FUN_10009ca0(DAT_10015428);
    DAT_10015428 = (undefined4 *)0x0;
    return 0;
  }
  puVar1 = FUN_10009e30(1,0x30);
  if (puVar1 == (undefined4 *)0x0) {
    return 1;
  }
  uVar2 = FUN_1000dd40((int)puVar1);
  if (uVar2 != 0) {
    FUN_1000dee0((int)puVar1);
    FUN_10009ca0(puVar1);
    return 1;
  }
  *puVar1 = *(undefined4 *)PTR_PTR_10015d50;
  puVar1[1] = *(undefined4 *)(PTR_PTR_10015d50 + 4);
  puVar1[2] = *(undefined4 *)(PTR_PTR_10015d50 + 8);
  PTR_PTR_10015d50 = (undefined *)puVar1;
  FUN_1000dee0((int)DAT_10015428);
  FUN_10009ca0(DAT_10015428);
  DAT_10015428 = puVar1;
  return 0;
}



/* ==== FUN_1000dd40 @ 1000dd40 ==== 
 * signature: uint __cdecl FUN_1000dd40(int param_1)
 * body: 1000dd40-1000de8e
 */

uint __cdecl FUN_1000dd40(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  void *unaff_EBP;
  
  uVar15 = (uint)DAT_10015454;
  if (param_1 == 0) {
    return 0xffffffff;
  }
  uVar1 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000015,param_1 + 0xc,unaff_EBP);
  uVar2 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000014,param_1 + 0x10,unaff_EBP);
  uVar3 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000016,param_1 + 0x14,unaff_EBP);
  uVar4 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000017,param_1 + 0x18,unaff_EBP);
  uVar5 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000018,param_1 + 0x1cU,unaff_EBP);
  FUN_1000de90(*(char **)(param_1 + 0x1cU));
  uVar6 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000050,param_1 + 0x20,unaff_EBP);
  uVar7 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000051,param_1 + 0x24,unaff_EBP);
  uVar8 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_0000001a,param_1 + 0x28,unaff_EBP);
  uVar9 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000019,param_1 + 0x29,unaff_EBP);
  uVar10 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000054,param_1 + 0x2a,unaff_EBP);
  uVar11 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000055,param_1 + 0x2b,unaff_EBP);
  uVar12 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000056,param_1 + 0x2c,unaff_EBP);
  uVar13 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000057,param_1 + 0x2d,unaff_EBP);
  uVar14 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000052,param_1 + 0x2e,unaff_EBP);
  uVar15 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000053,param_1 + 0x2f,unaff_EBP);
  return uVar1 | uVar2 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10 | uVar11 |
         uVar12 | uVar13 | uVar14 | uVar15;
}



/* ==== FUN_1000de90 @ 1000de90 ==== 
 * signature: undefined __cdecl FUN_1000de90(char * param_1)
 * body: 1000de90-1000ded2
 */

void __cdecl FUN_1000de90(char *param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  cVar2 = *param_1;
  do {
    if (cVar2 == '\0') {
      return;
    }
    while( true ) {
      while ((cVar2 = *param_1, '/' < cVar2 && (cVar2 < ':'))) {
        *param_1 = cVar2 + -0x30;
        param_1 = param_1 + 1;
        if (*param_1 == '\0') {
          return;
        }
      }
      pcVar3 = param_1;
      if (cVar2 != ';') break;
      do {
        pcVar1 = pcVar3 + 1;
        *pcVar3 = *pcVar1;
        pcVar3 = pcVar1;
      } while (*pcVar1 != '\0');
      if (*param_1 == '\0') {
        return;
      }
    }
    param_1 = param_1 + 1;
    cVar2 = *param_1;
  } while( true );
}



/* ==== FUN_1000dee0 @ 1000dee0 ==== 
 * signature: undefined __cdecl FUN_1000dee0(int param_1)
 * body: 1000dee0-1000df45
 */

void __cdecl FUN_1000dee0(int param_1)

{
  if ((param_1 != 0) && (*(undefined **)(param_1 + 0xc) != &DAT_10015d1c)) {
    FUN_10009ca0(*(undefined **)(param_1 + 0xc));
    FUN_10009ca0(*(LPVOID *)(param_1 + 0x10));
    FUN_10009ca0(*(LPVOID *)(param_1 + 0x14));
    FUN_10009ca0(*(LPVOID *)(param_1 + 0x18));
    FUN_10009ca0(*(LPVOID *)(param_1 + 0x1c));
    FUN_10009ca0(*(LPVOID *)(param_1 + 0x20));
    FUN_10009ca0(*(LPVOID *)(param_1 + 0x24));
  }
  return;
}



/* ==== ___init_ctype @ 1000df50 ==== 
 * signature: int __cdecl ___init_ctype(threadlocinfo * _LocInfo)
 * body: 1000df50-1000e1fb
 * note: Library Function - Single Match  ___init_ctype  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___init_ctype
   
   Library: Visual Studio 1998 Release */

int __cdecl ___init_ctype(threadlocinfo *_LocInfo)

{
  byte bVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  BOOL BVar5;
  uint uVar6;
  undefined1 *puVar7;
  LPCWSTR pWVar8;
  undefined2 *puVar9;
  BYTE *pBVar10;
  void *unaff_EBP;
  undefined1 *_DWInfoType;
  LPCWSTR local_18;
  _cpinfo local_14;
  
  _DWInfoType = (undefined1 *)0x0;
  local_18 = (LPCWSTR)0x0;
  if (DAT_10014e38 == 0) {
    PTR_DAT_100148e0 = &DAT_100148ea;
    PTR_DAT_100148e4 = &DAT_100148ea;
    FUN_10009ca0(DAT_1001542c);
    FUN_10009ca0(DAT_10015430);
    DAT_1001542c = (undefined2 *)0x0;
    DAT_10015430 = (undefined2 *)0x0;
    return 0;
  }
  if ((DAT_10014e48 != 0) ||
     (iVar2 = ___getlocaleinfo((_locale_t)0x0,(uint)DAT_1001544c,(LPCWSTR)0xb,0x10014e48,unaff_EBP),
     puVar4 = (undefined2 *)local_14.MaxCharSize, puVar3 = (undefined2 *)local_14.MaxCharSize,
     iVar2 == 0)) {
    puVar3 = (undefined2 *)FUN_10009cc0(0x202);
    puVar4 = (undefined2 *)FUN_10009cc0(0x202);
    _DWInfoType = (undefined1 *)FUN_10009cc0(0x101);
    local_18 = (LPCWSTR)FUN_10009cc0(0x202);
    if ((puVar3 != (undefined2 *)0x0) &&
       (((puVar4 != (undefined2 *)0x0 && (_DWInfoType != (undefined1 *)0x0)) &&
        (local_18 != (LPCWSTR)0x0)))) {
      iVar2 = 0;
      puVar7 = _DWInfoType;
      do {
        *puVar7 = (char)iVar2;
        puVar7 = puVar7 + 1;
        iVar2 = iVar2 + 1;
      } while (iVar2 < 0x100);
      BVar5 = GetCPInfo(DAT_10014e48,&local_14);
      if ((BVar5 != 0) && (local_14.MaxCharSize < (undefined2 *)0x3)) {
        DAT_100148d0 = local_14.MaxCharSize & 0xffff;
        if (1 < DAT_100148d0) {
          pBVar10 = local_14.LeadByte;
          bVar1 = local_14.LeadByte[0];
          while ((bVar1 != 0 && (pBVar10[1] != 0))) {
            uVar6 = (uint)*pBVar10;
            if (uVar6 <= pBVar10[1]) {
              do {
                _DWInfoType[uVar6] = 0;
                uVar6 = uVar6 + 1;
              } while ((int)uVar6 <= (int)(uint)pBVar10[1]);
            }
            pBVar10 = pBVar10 + 2;
            bVar1 = *pBVar10;
          }
        }
        BVar5 = ___crtGetStringTypeA
                          ((_locale_t)0x1,(DWORD)_DWInfoType,(LPCSTR)0x100,(int)(puVar3 + 1),
                           (LPWORD)0x0,0,(BOOL)unaff_EBP);
        if (BVar5 != 0) {
          *puVar3 = 0;
          iVar2 = 0;
          pWVar8 = local_18;
          do {
            *pWVar8 = (WCHAR)iVar2;
            pWVar8 = pWVar8 + 1;
            iVar2 = iVar2 + 1;
          } while (iVar2 < 0x100);
          BVar5 = ___crtGetStringTypeW(1,local_18,0x100,puVar4 + 1,0,0);
          if (BVar5 != 0) {
            *puVar4 = 0;
            if (1 < (int)DAT_100148d0) {
              pBVar10 = local_14.LeadByte;
              while ((local_14.LeadByte[0] != 0 && (pBVar10[1] != 0))) {
                uVar6 = (uint)*pBVar10;
                if (uVar6 <= pBVar10[1]) {
                  puVar9 = puVar3 + uVar6 + 1;
                  do {
                    *puVar9 = 0x8000;
                    puVar9 = puVar9 + 1;
                    uVar6 = uVar6 + 1;
                  } while ((int)uVar6 <= (int)(uint)pBVar10[1]);
                }
                pBVar10 = pBVar10 + 2;
                local_14.LeadByte[0] = *pBVar10;
              }
            }
            PTR_DAT_100148e0 = (undefined *)(puVar3 + 1);
            PTR_DAT_100148e4 = (undefined *)(puVar4 + 1);
            if (DAT_1001542c != (LPVOID)0x0) {
              FUN_10009ca0(DAT_1001542c);
            }
            DAT_1001542c = puVar3;
            if (DAT_10015430 != (LPVOID)0x0) {
              FUN_10009ca0(DAT_10015430);
            }
            DAT_10015430 = puVar4;
            FUN_10009ca0(_DWInfoType);
            FUN_10009ca0(local_18);
            return 0;
          }
        }
      }
    }
  }
  FUN_10009ca0(puVar3);
  FUN_10009ca0(puVar4);
  FUN_10009ca0(_DWInfoType);
  FUN_10009ca0(local_18);
  return 1;
}



/* ==== FUN_1000e200 @ 1000e200 ==== 
 * signature: undefined4 __stdcall FUN_1000e200(void)
 * body: 1000e200-1000e202
 */

undefined4 FUN_1000e200(void)

{
  return 0;
}



/* ==== _strcspn @ 1000e210 ==== 
 * signature: size_t __cdecl _strcspn(char * _Str, char * _Control)
 * body: 1000e210-1000e24d
 * note: Library Function - Single Match  _strcspn  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strcspn
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

size_t __cdecl _strcspn(char *_Str,char *_Control)

{
  byte bVar1;
  size_t sVar2;
  byte abStack_28 [32];
  
  abStack_28[0x1c] = 0;
  abStack_28[0x1d] = 0;
  abStack_28[0x1e] = 0;
  abStack_28[0x1f] = 0;
  abStack_28[0x18] = 0;
  abStack_28[0x19] = 0;
  abStack_28[0x1a] = 0;
  abStack_28[0x1b] = 0;
  abStack_28[0x14] = 0;
  abStack_28[0x15] = 0;
  abStack_28[0x16] = 0;
  abStack_28[0x17] = 0;
  abStack_28[0x10] = 0;
  abStack_28[0x11] = 0;
  abStack_28[0x12] = 0;
  abStack_28[0x13] = 0;
  abStack_28[0xc] = 0;
  abStack_28[0xd] = 0;
  abStack_28[0xe] = 0;
  abStack_28[0xf] = 0;
  abStack_28[8] = 0;
  abStack_28[9] = 0;
  abStack_28[10] = 0;
  abStack_28[0xb] = 0;
  abStack_28[4] = 0;
  abStack_28[5] = 0;
  abStack_28[6] = 0;
  abStack_28[7] = 0;
  abStack_28[0] = 0;
  abStack_28[1] = 0;
  abStack_28[2] = 0;
  abStack_28[3] = 0;
  while( true ) {
    bVar1 = *_Control;
    if (bVar1 == 0) break;
    _Control = _Control + 1;
    abStack_28[(int)(uint)bVar1 >> 3] = abStack_28[(int)(uint)bVar1 >> 3] | '\x01' << (bVar1 & 7);
  }
  sVar2 = 0xffffffff;
  do {
    sVar2 = sVar2 + 1;
    bVar1 = *_Str;
    if (bVar1 == 0) {
      return sVar2;
    }
    _Str = _Str + 1;
  } while ((abStack_28[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0);
  return sVar2;
}



/* ==== _strncmp @ 1000e250 ==== 
 * signature: int __cdecl _strncmp(char * _Str1, char * _Str2, size_t _MaxCount)
 * body: 1000e250-1000e287
 * note: Library Function - Single Match  _strncmp  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strncmp
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

int __cdecl _strncmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  char cVar1;
  char cVar2;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  
  uVar5 = 0;
  sVar3 = _MaxCount;
  pcVar6 = _Str1;
  if (_MaxCount != 0) {
    do {
      if (sVar3 == 0) break;
      sVar3 = sVar3 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    iVar4 = _MaxCount - sVar3;
    do {
      pcVar6 = _Str2;
      pcVar7 = _Str1;
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      pcVar7 = _Str1 + 1;
      pcVar6 = _Str2 + 1;
      cVar2 = *_Str1;
      cVar1 = *_Str2;
      _Str2 = pcVar6;
      _Str1 = pcVar7;
    } while (cVar1 == cVar2);
    uVar5 = 0;
    if ((byte)pcVar6[-1] <= (byte)pcVar7[-1]) {
      if (pcVar6[-1] == pcVar7[-1]) {
        return 0;
      }
      uVar5 = 0xfffffffe;
    }
    uVar5 = ~uVar5;
  }
  return uVar5;
}



/* ==== _strpbrk @ 1000e290 ==== 
 * signature: char * __cdecl _strpbrk(char * _Str, char * _Control)
 * body: 1000e290-1000e2c9
 * note: Library Function - Single Match  _strpbrk  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strpbrk
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strpbrk(char *_Str,char *_Control)

{
  byte bVar1;
  byte *pbVar2;
  byte abStack_28 [32];
  
  abStack_28[0x1c] = 0;
  abStack_28[0x1d] = 0;
  abStack_28[0x1e] = 0;
  abStack_28[0x1f] = 0;
  abStack_28[0x18] = 0;
  abStack_28[0x19] = 0;
  abStack_28[0x1a] = 0;
  abStack_28[0x1b] = 0;
  abStack_28[0x14] = 0;
  abStack_28[0x15] = 0;
  abStack_28[0x16] = 0;
  abStack_28[0x17] = 0;
  abStack_28[0x10] = 0;
  abStack_28[0x11] = 0;
  abStack_28[0x12] = 0;
  abStack_28[0x13] = 0;
  abStack_28[0xc] = 0;
  abStack_28[0xd] = 0;
  abStack_28[0xe] = 0;
  abStack_28[0xf] = 0;
  abStack_28[8] = 0;
  abStack_28[9] = 0;
  abStack_28[10] = 0;
  abStack_28[0xb] = 0;
  abStack_28[4] = 0;
  abStack_28[5] = 0;
  abStack_28[6] = 0;
  abStack_28[7] = 0;
  abStack_28[0] = 0;
  abStack_28[1] = 0;
  abStack_28[2] = 0;
  abStack_28[3] = 0;
  while( true ) {
    bVar1 = *_Control;
    if (bVar1 == 0) break;
    _Control = _Control + 1;
    abStack_28[(int)(uint)bVar1 >> 3] = abStack_28[(int)(uint)bVar1 >> 3] | '\x01' << (bVar1 & 7);
  }
  do {
    pbVar2 = (byte *)_Str;
    bVar1 = *pbVar2;
    if (bVar1 == 0) {
      return (char *)0x0;
    }
    _Str = (char *)(pbVar2 + 1);
  } while ((abStack_28[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0);
  return (char *)pbVar2;
}



/* ==== FUN_1000e2d0 @ 1000e2d0 ==== 
 * signature: undefined __cdecl FUN_1000e2d0(int * param_1, int * param_2)
 * body: 1000e2d0-1000e575
 */

void __cdecl FUN_1000e2d0(int *param_1,int *param_2)

{
  uint *puVar1;
  ushort uVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  ushort local_1a;
  undefined4 local_18;
  short local_14 [4];
  int local_c;
  int local_8;
  int local_4;
  
  local_18._0_1_ = 0;
  local_18._1_1_ = 0;
  local_18._2_2_ = 0;
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0;
  local_14[3] = 0;
  uVar2 = (*(ushort *)((int)param_2 + 10) ^ *(ushort *)((int)param_1 + 10)) & 0x8000;
  uVar4 = *(ushort *)((int)param_1 + 10) & 0x7fff;
  uVar5 = *(ushort *)((int)param_2 + 10) & 0x7fff;
  local_1a = uVar4 + uVar5;
  if (((0x7ffe < uVar4) || (0x7ffe < uVar5)) || (0xbffd < local_1a)) {
    param_1[1] = 0;
    *param_1 = 0;
    param_1[2] = (-(uint)(uVar2 == 0) & 0x80000000) - 0x8000;
    return;
  }
  if (local_1a < 0x3fc0) {
    param_1[2] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    return;
  }
  if (((uVar4 == 0) && (local_1a = local_1a + 1, (param_1[2] & 0x7fffffffU) == 0)) &&
     ((param_1[1] == 0 && (*param_1 == 0)))) {
    *(undefined2 *)((int)param_1 + 10) = 0;
    return;
  }
  if (((uVar5 == 0) && (local_1a = local_1a + 1, (param_2[2] & 0x7fffffffU) == 0)) &&
     ((param_2[1] == 0 && (*param_2 == 0)))) {
    param_1[2] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    return;
  }
  local_8 = 0;
  local_c = 0;
  do {
    iVar6 = 8;
    iVar8 = local_c * 2;
    local_4 = 5 - local_c;
    if (0 < 5 - local_c) {
      puVar1 = (uint *)((int)&local_18 + local_8);
      do {
        iVar3 = ___addl(*puVar1,(uint)*(ushort *)(iVar6 + (int)param_2) *
                                (uint)*(ushort *)(iVar8 + (int)param_1),puVar1);
        if (iVar3 != 0) {
          *(short *)((int)local_14 + local_8) = *(short *)((int)local_14 + local_8) + 1;
        }
        iVar8 = iVar8 + 2;
        iVar6 = iVar6 + -2;
        local_4 = local_4 + -1;
      } while (local_4 != 0);
    }
    local_8 = local_8 + 2;
    local_c = local_c + 1;
  } while (local_c < 5);
  local_1a = local_1a + 0xc002;
  if (0 < (short)local_1a) {
    do {
      if ((local_14[3] & 0x8000U) != 0) break;
      ___shl_12(&local_18);
      local_1a = local_1a - 1;
    } while (0 < (short)local_1a);
    if (0 < (short)local_1a) goto LAB_1000e4a3;
  }
  local_1a = local_1a - 1;
  if ((short)local_1a < 0) {
    iVar8 = CONCAT22(local_18._2_2_,CONCAT11(local_18._1_1_,(byte)local_18));
    sVar7 = -local_1a;
    local_1a = 0;
    do {
      if (((byte)local_18 & 1) != 0) {
        iVar8 = iVar8 + 1;
      }
      ___shr_12(&local_18);
      sVar7 = sVar7 + -1;
    } while (sVar7 != 0);
  }
  else {
    iVar8 = CONCAT22(local_18._2_2_,CONCAT11(local_18._1_1_,(byte)local_18));
  }
  if (iVar8 != 0) {
    local_18._0_1_ = (byte)local_18 | 1;
  }
LAB_1000e4a3:
  iVar6 = CONCAT22(local_14[2],local_14[1]);
  iVar8 = CONCAT22(local_14[0],local_18._2_2_);
  if (0x8000 < CONCAT11(local_18._1_1_,(byte)local_18)) {
    if (CONCAT22(local_14[0],local_18._2_2_) == -1) {
      iVar8 = 0;
      if (CONCAT22(local_14[2],local_14[1]) == -1) {
        if (local_14[3] == 0xffff) {
          local_14[3] = 0x8000;
          local_1a = local_1a + 1;
          iVar6 = 0;
          iVar8 = 0;
        }
        else {
          local_14[3] = local_14[3] + 1;
          iVar6 = 0;
          iVar8 = 0;
        }
      }
      else {
        iVar6 = CONCAT22(local_14[2],local_14[1]) + 1;
      }
    }
    else {
      iVar8 = CONCAT22(local_14[0],local_18._2_2_) + 1;
      iVar6 = CONCAT22(local_14[2],local_14[1]);
    }
  }
  local_14[0] = (short)((uint)iVar8 >> 0x10);
  local_18._2_2_ = (undefined2)iVar8;
  local_14[2] = (short)((uint)iVar6 >> 0x10);
  local_14[1] = (short)iVar6;
  if (local_1a < 0x7fff) {
    *(undefined2 *)param_1 = local_18._2_2_;
    *(uint *)((int)param_1 + 2) = CONCAT22(local_14[1],local_14[0]);
    *(uint *)((int)param_1 + 6) = CONCAT22(local_14[3],local_14[2]);
    *(ushort *)((int)param_1 + 10) = local_1a | uVar2;
    return;
  }
  param_1[1] = 0;
  *param_1 = 0;
  param_1[2] = (-(uint)(uVar2 == 0) & 0x80000000) - 0x8000;
  return;
}



/* ==== ___multtenpow12 @ 1000e580 ==== 
 * signature: undefined __cdecl ___multtenpow12(int * param_1, uint param_2, int param_3)
 * body: 1000e580-1000e5fa
 * note: Library Function - Single Match  ___multtenpow12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___multtenpow12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___multtenpow12(int *param_1,uint param_2,int param_3)

{
  undefined **ppuVar1;
  uint uVar2;
  undefined **ppuVar3;
  undefined **ppuVar4;
  uint uVar5;
  undefined2 local_c;
  undefined4 uStack_a;
  undefined2 uStack_6;
  undefined *local_4;
  
  ppuVar4 = &PTR_s_M_d_yy_10015d00;
  if (param_2 != 0) {
    if ((int)param_2 < 0) {
      param_2 = -param_2;
      ppuVar4 = (undefined **)&DAT_10015e60;
    }
    if (param_3 == 0) {
      *(undefined2 *)param_1 = 0;
    }
    while (param_2 != 0) {
      ppuVar4 = ppuVar4 + 0x15;
      uVar5 = (int)param_2 >> 3;
      uVar2 = param_2 & 7;
      param_2 = uVar5;
      if (uVar2 != 0) {
        ppuVar1 = ppuVar4 + uVar2 * 3;
        ppuVar3 = ppuVar1;
        if (0x7fff < *(ushort *)ppuVar1) {
          ppuVar3 = (undefined **)&local_c;
          local_c = SUB42(*ppuVar1,0);
          uStack_a._0_2_ = (undefined2)((uint)*ppuVar1 >> 0x10);
          uStack_a._2_2_ = SUB42(ppuVar1[1],0);
          uStack_6 = (undefined2)((uint)ppuVar1[1] >> 0x10);
          local_4 = ppuVar1[2];
          uStack_a = CONCAT22(uStack_a._2_2_,(undefined2)uStack_a) + -1;
        }
        FUN_1000e2d0(param_1,(int *)ppuVar3);
      }
    }
  }
  return;
}



/* ==== _fclose @ 1000e600 ==== 
 * signature: int __cdecl _fclose(FILE * _File)
 * body: 1000e600-1000e63e
 * note: Library Function - Single Match  _fclose  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _fclose
   
   Library: Visual Studio 1998 Release */

int __cdecl _fclose(FILE *_File)

{
  int iVar1;
  
  if ((_File->_flag & 0x40) != 0) {
    _File->_flag = 0;
    return -1;
  }
  FID_conflict___lock_file(_File);
  iVar1 = __fclose_lk(_File);
  FID_conflict___lock_file(_File);
  return iVar1;
}



/* ==== __fclose_lk @ 1000e640 ==== 
 * signature: int __cdecl __fclose_lk(FILE * param_1)
 * body: 1000e640-1000e69e
 * note: Library Function - Single Match  __fclose_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fclose_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __fclose_lk(FILE *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = -1;
  if ((param_1->_flag & 0x83) != 0) {
    iVar2 = __flush(param_1);
    __freebuf(param_1);
    iVar1 = __close(param_1->_file);
    if (iVar1 < 0) {
      iVar2 = -1;
    }
    else if (param_1->_tmpfname != (char *)0x0) {
      FUN_10009ca0(param_1->_tmpfname);
      param_1->_tmpfname = (char *)0x0;
    }
  }
  param_1->_flag = 0;
  return iVar2;
}



/* ==== __commit @ 1000e6a0 ==== 
 * signature: int __cdecl __commit(int _FileHandle)
 * body: 1000e6a0-1000e741
 * note: Library Function - Single Match  __commit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __commit
   
   Library: Visual Studio 1998 Release */

int __cdecl __commit(int _FileHandle)

{
  HANDLE hFile;
  BOOL BVar1;
  ulong *puVar2;
  int *piVar3;
  DWORD DVar4;
  int iVar5;
  
  if (DAT_10021c70 <= (uint)_FileHandle) {
LAB_1000e72e:
    piVar3 = FUN_1000d250();
    *piVar3 = 9;
    return -1;
  }
  piVar3 = (int *)((int)&DAT_10021b70 + ((int)(_FileHandle & 0xffffffe7U) >> 3));
  iVar5 = (_FileHandle & 0x1fU) * 0x24;
  if ((*(byte *)(*piVar3 + 4 + iVar5) & 1) == 0) goto LAB_1000e72e;
  __lock_fhandle(_FileHandle);
  if ((*(byte *)(*piVar3 + 4 + iVar5) & 1) != 0) {
    DVar4 = 0;
    hFile = (HANDLE)FUN_1000f0b0(_FileHandle);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar4 = GetLastError();
    }
    iVar5 = 0;
    if (DVar4 == 0) goto LAB_1000e71f;
    puVar2 = FUN_1000d260();
    *puVar2 = DVar4;
  }
  iVar5 = -1;
  piVar3 = FUN_1000d250();
  *piVar3 = 9;
LAB_1000e71f:
  __unlock_fhandle(_FileHandle);
  return iVar5;
}



/* ==== __write @ 1000e750 ==== 
 * signature: int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
 * body: 1000e750-1000e7c7
 * note: Library Function - Single Match  __write  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __write
   
   Library: Visual Studio 1998 Release */

int __cdecl __write(int _FileHandle,void *_Buf,uint _MaxCharCount)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_10021c70) &&
     ((*(byte *)(*(int *)((int)&DAT_10021b70 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = FUN_1000e7d0(_FileHandle,_Buf,_MaxCharCount);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_1000d250();
  *piVar2 = 9;
  puVar3 = FUN_1000d260();
  *puVar3 = 0;
  return -1;
}



/* ==== FUN_1000e7d0 @ 1000e7d0 ==== 
 * signature: int __cdecl FUN_1000e7d0(uint param_1, char * param_2, uint param_3)
 * body: 1000e7d0-1000e9ca
 */

int __cdecl FUN_1000e7d0(uint param_1,char *param_2,uint param_3)

{
  char cVar1;
  BOOL BVar2;
  int *piVar3;
  ulong *puVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  ulong local_418;
  DWORD local_414;
  int *local_410;
  int local_40c;
  DWORD local_408;
  char local_404 [1028];
  
  iVar5 = 0;
  local_408 = 0;
  if (param_3 == 0) {
    return 0;
  }
  local_410 = (int *)((int)&DAT_10021b70 + ((int)(param_1 & 0xffffffe7) >> 3));
  local_40c = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*local_410 + 4 + local_40c) & 0x20) != 0) {
    __lseek_lk(param_1,0,2);
  }
  if ((*(byte *)((undefined4 *)(local_40c + *local_410) + 1) & 0x80) == 0) {
    BVar2 = WriteFile(*(HANDLE *)(local_40c + *local_410),param_2,param_3,&local_414,
                      (LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
LAB_1000e904:
      local_418 = GetLastError();
    }
    else {
      local_418 = 0;
      local_408 = local_414;
    }
  }
  else {
    local_418 = 0;
    pcVar7 = param_2;
    do {
      if (param_3 <= (uint)((int)pcVar7 - (int)param_2)) break;
      pcVar6 = local_404;
      do {
        if (param_3 <= (uint)((int)pcVar7 - (int)param_2)) break;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        if (cVar1 == '\n') {
          *pcVar6 = '\r';
          iVar5 = iVar5 + 1;
          pcVar6 = pcVar6 + 1;
        }
        *pcVar6 = cVar1;
        pcVar6 = pcVar6 + 1;
      } while ((int)pcVar6 - (int)local_404 < 0x400);
      BVar2 = WriteFile(*(HANDLE *)(*local_410 + local_40c),local_404,(int)pcVar6 - (int)local_404,
                        &local_414,(LPOVERLAPPED)0x0);
      if (BVar2 == 0) goto LAB_1000e904;
      local_408 = local_408 + local_414;
    } while ((int)pcVar6 - (int)local_404 <= (int)local_414);
  }
  if (local_408 != 0) {
    return local_408 - iVar5;
  }
  if (local_418 == 0) {
    if (((*(byte *)(*local_410 + 4 + local_40c) & 0x40) != 0) && (*param_2 == '\x1a')) {
      return 0;
    }
    piVar3 = FUN_1000d250();
    *piVar3 = 0x1c;
    puVar4 = FUN_1000d260();
    *puVar4 = 0;
    return -1;
  }
  if (local_418 != 5) {
    __dosmaperr(local_418);
    return -1;
  }
  piVar3 = FUN_1000d250();
  *piVar3 = 9;
  puVar4 = FUN_1000d260();
  *puVar4 = 5;
  return -1;
}



/* ==== ___getlocaleinfo @ 1000e9d0 ==== 
 * signature: int __cdecl ___getlocaleinfo(_locale_t _Locale, int _Lc_type, LPCWSTR _LocaleName, LCTYPE _FieldType, void * _Address)
 * body: 1000e9d0-1000eb85
 * note: Library Function - Single Match  ___getlocaleinfo  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___getlocaleinfo
   
   Library: Visual Studio 1998 Release */

int __cdecl
___getlocaleinfo(_locale_t _Locale,int _Lc_type,LPCWSTR _LocaleName,LCTYPE _FieldType,void *_Address
                )

{
  bool bVar1;
  SIZE_T _Count;
  DWORD DVar2;
  LPSTR _LpLCData;
  byte *pbVar3;
  char *_Dest;
  int iVar4;
  uint uVar5;
  byte local_80 [128];
  
  if (_Locale != (_locale_t)0x1) {
    if (_Locale != (_locale_t)0x0) {
      return -1;
    }
    iVar4 = ___crtGetLocaleInfoW(_Lc_type,(LCTYPE)_LocaleName,(LPWSTR)&DAT_10019568,4,0);
    if (iVar4 != 0) {
      pbVar3 = &DAT_10019568;
      *(undefined1 *)_FieldType = 0;
      while( true ) {
        local_80[0] = *pbVar3;
        if (DAT_100148d0 < 2) {
          uVar5 = *(ushort *)(PTR_DAT_100148e0 + (uint)local_80[0] * 2) & 4;
        }
        else {
          uVar5 = __isctype((uint)local_80[0],4);
        }
        if (uVar5 == 0) break;
        pbVar3 = pbVar3 + 2;
        *(byte *)_FieldType = local_80[0] + *(char *)_FieldType * '\n' + -0x30;
        if (&DAT_10019570 <= pbVar3) {
          return 0;
        }
      }
      return 0;
    }
    return -1;
  }
  pbVar3 = local_80;
  bVar1 = false;
  _Count = ___crtGetLocaleInfoA((_locale_t)_Lc_type,_LocaleName,(LCTYPE)local_80,(LPSTR)0x80,0);
  if (_Count == 0) {
    DVar2 = GetLastError();
    if (((DVar2 != 0x7a) ||
        (_LpLCData = (LPSTR)___crtGetLocaleInfoA((_locale_t)_Lc_type,_LocaleName,0,(LPSTR)0x0,0),
        _LpLCData == (LPSTR)0x0)) ||
       (pbVar3 = (byte *)FUN_10009cc0((SIZE_T)_LpLCData), pbVar3 == (byte *)0x0)) goto LAB_1000eaa7;
    bVar1 = true;
    _Count = ___crtGetLocaleInfoA((_locale_t)_Lc_type,_LocaleName,(LCTYPE)pbVar3,_LpLCData,0);
    if (_Count == 0) goto LAB_1000eaa7;
  }
  _Dest = (char *)FUN_10009cc0(_Count);
  *(char **)_FieldType = _Dest;
  if (_Dest != (char *)0x0) {
    _strncpy(_Dest,(char *)pbVar3,_Count);
    if (bVar1) {
      FUN_10009ca0(pbVar3);
    }
    return 0;
  }
LAB_1000eaa7:
  if (bVar1) {
    FUN_10009ca0(pbVar3);
  }
  return -1;
}



/* ==== ___crtGetLocaleInfoW @ 1000eb90 ==== 
 * signature: int __cdecl ___crtGetLocaleInfoW(LCID param_1, LCTYPE param_2, LPWSTR param_3, int param_4, UINT param_5)
 * body: 1000eb90-1000ecbd
 * note: Library Function - Single Match  ___crtGetLocaleInfoW  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtGetLocaleInfoW
   
   Library: Visual Studio 1998 Release */

int __cdecl
___crtGetLocaleInfoW(LCID param_1,LCTYPE param_2,LPWSTR param_3,int param_4,UINT param_5)

{
  int iVar1;
  SIZE_T cchData;
  LPSTR lpLCData;
  
  iVar1 = DAT_10015d54;
  if (DAT_10015d54 == 0) {
    iVar1 = GetLocaleInfoW(0,1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = GetLocaleInfoA(0,1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = 2;
    }
    else {
      iVar1 = 1;
    }
  }
  DAT_10015d54 = iVar1;
  if (iVar1 == 1) {
    iVar1 = GetLocaleInfoW(param_1,param_2,param_3,param_4);
    return iVar1;
  }
  if (iVar1 == 2) {
    if (param_5 == 0) {
      param_5 = DAT_10014e48;
    }
    cchData = GetLocaleInfoA(param_1,param_2,(LPSTR)0x0,0);
    if (cchData == 0) {
      return 0;
    }
    lpLCData = (LPSTR)FUN_10009cc0(cchData);
    if (lpLCData == (LPSTR)0x0) {
      return 0;
    }
    iVar1 = GetLocaleInfoA(param_1,param_2,lpLCData,cchData);
    if (iVar1 != 0) {
      if (param_4 == 0) {
        iVar1 = MultiByteToWideChar(param_5,1,lpLCData,-1,(LPWSTR)0x0,0);
      }
      else {
        iVar1 = MultiByteToWideChar(param_5,1,lpLCData,-1,param_3,param_4);
      }
      if (iVar1 != 0) {
        FUN_10009ca0(lpLCData);
        return iVar1;
      }
    }
    FUN_10009ca0(lpLCData);
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== ___crtGetLocaleInfoA @ 1000ecc0 ==== 
 * signature: int __cdecl ___crtGetLocaleInfoA(_locale_t _Plocinfo, LPCWSTR _LocaleName, LCTYPE _LCType, LPSTR _LpLCData, int _CchData)
 * body: 1000ecc0-1000edfe
 * note: Library Function - Single Match  ___crtGetLocaleInfoA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtGetLocaleInfoA
   
   Library: Visual Studio 1998 Release */

int __cdecl
___crtGetLocaleInfoA
          (_locale_t _Plocinfo,LPCWSTR _LocaleName,LCTYPE _LCType,LPSTR _LpLCData,int _CchData)

{
  int iVar1;
  LPWSTR lpLCData;
  
  iVar1 = DAT_10015d58;
  if (DAT_10015d58 == 0) {
    iVar1 = GetLocaleInfoA(0,1,(LPSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = GetLocaleInfoW(0,1,(LPWSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = 1;
    }
    else {
      iVar1 = 2;
    }
  }
  DAT_10015d58 = iVar1;
  if (iVar1 == 2) {
    iVar1 = GetLocaleInfoA((LCID)_Plocinfo,(LCTYPE)_LocaleName,(LPSTR)_LCType,(int)_LpLCData);
    return iVar1;
  }
  if (iVar1 == 1) {
    if (_CchData == 0) {
      _CchData = DAT_10014e48;
    }
    iVar1 = GetLocaleInfoW((LCID)_Plocinfo,(LCTYPE)_LocaleName,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      return 0;
    }
    lpLCData = (LPWSTR)FUN_10009cc0(iVar1 * 2);
    if (lpLCData == (LPWSTR)0x0) {
      return 0;
    }
    iVar1 = GetLocaleInfoW((LCID)_Plocinfo,(LCTYPE)_LocaleName,lpLCData,iVar1);
    if (iVar1 != 0) {
      if (_LpLCData == (LPSTR)0x0) {
        iVar1 = WideCharToMultiByte(_CchData,0x220,lpLCData,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0)
        ;
      }
      else {
        iVar1 = WideCharToMultiByte(_CchData,0x220,lpLCData,-1,(LPSTR)_LCType,(int)_LpLCData,
                                    (LPCSTR)0x0,(LPBOOL)0x0);
      }
      if (iVar1 != 0) {
        FUN_10009ca0(lpLCData);
        return iVar1;
      }
    }
    FUN_10009ca0(lpLCData);
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== __strcmpi @ 1000ee00 ==== 
 * signature: int __cdecl __strcmpi(char * _Str1, char * _Str2)
 * body: 1000ee00-1000eec6
 * note: Library Function - Single Match  __strcmpi  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __strcmpi
   
   Library: Visual Studio 1998 Release */

int __cdecl __strcmpi(char *_Str1,char *_Str2)

{
  char cVar1;
  bool bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  uint uVar8;
  uint uVar9;
  uint uVar7;
  
  if (DAT_10014e38 == 0) {
    bVar5 = 0xff;
    do {
      do {
        cVar6 = '\0';
        if (bVar5 == 0) goto LAB_1000ee4e;
        bVar5 = *_Str2;
        _Str2 = _Str2 + 1;
        bVar4 = *_Str1;
        _Str1 = _Str1 + 1;
      } while (bVar4 == bVar5);
      bVar3 = bVar5 + 0xbf + (-((byte)(bVar5 + 0xbf) < 0x1a) & 0x20U) + 0x41;
      bVar4 = bVar4 + 0xbf;
      bVar5 = bVar4 + (-(bVar4 < 0x1a) & 0x20U) + 0x41;
    } while (bVar5 == bVar3);
    cVar6 = (bVar5 < bVar3) * -2 + '\x01';
LAB_1000ee4e:
    uVar7 = (uint)cVar6;
  }
  else {
    bVar2 = 0 < DAT_10020b54;
    if (bVar2) {
      __lock(0x13);
    }
    else {
      _DAT_10020b58 = _DAT_10020b58 + 1;
    }
    uVar9 = (uint)bVar2;
    uVar7 = 0xff;
    uVar8 = 0;
    do {
      do {
        if ((char)uVar7 == '\0') goto LAB_1000eea7;
        cVar6 = *_Str2;
        uVar7 = CONCAT31((int3)(uVar7 >> 8),cVar6);
        _Str2 = _Str2 + 1;
        cVar1 = *_Str1;
        uVar8 = CONCAT31((int3)(uVar8 >> 8),cVar1);
        _Str1 = _Str1 + 1;
      } while (cVar6 == cVar1);
      uVar8 = __tolower_lk(uVar8);
      uVar7 = __tolower_lk(uVar7);
    } while ((byte)uVar8 == (byte)uVar7);
    uVar8 = (uint)((byte)uVar8 < (byte)uVar7);
    uVar7 = (1 - uVar8) - (uint)(uVar8 != 0);
LAB_1000eea7:
    if (uVar9 == 0) {
      _DAT_10020b58 = _DAT_10020b58 + -1;
    }
    else {
      FUN_10007a60(0x13);
    }
  }
  return uVar7;
}



/* ==== __close @ 1000eed0 ==== 
 * signature: int __cdecl __close(int _FileHandle)
 * body: 1000eed0-1000ef3d
 * note: Library Function - Single Match  __close  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __close
   
   Library: Visual Studio 1998 Release */

int __cdecl __close(int _FileHandle)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_10021c70) &&
     ((*(byte *)(*(int *)((int)&DAT_10021b70 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __close_lk(_FileHandle);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_1000d250();
  *piVar2 = 9;
  puVar3 = FUN_1000d260();
  *puVar3 = 0;
  return -1;
}



/* ==== __close_lk @ 1000ef40 ==== 
 * signature: undefined4 __cdecl __close_lk(uint param_1)
 * body: 1000ef40-1000efc8
 * note: Library Function - Single Match  __close_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __close_lk
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __close_lk(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  
  if ((param_1 == 1) || (param_1 == 2)) {
    iVar1 = FUN_1000f0b0(2);
    iVar2 = FUN_1000f0b0(1);
    if (iVar1 != iVar2) goto LAB_1000ef6a;
  }
  else {
LAB_1000ef6a:
    hObject = (HANDLE)FUN_1000f0b0(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_1000ef8a;
    }
  }
  DVar4 = 0;
LAB_1000ef8a:
  FUN_1000f010(param_1);
  if (DVar4 != 0) {
    __dosmaperr(DVar4);
    return 0xffffffff;
  }
  *(undefined1 *)
   (*(int *)((int)&DAT_10021b70 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 + (param_1 & 0x1f) * 0x24)
       = 0;
  return 0;
}



/* ==== __freebuf @ 1000efd0 ==== 
 * signature: void __cdecl __freebuf(FILE * _File)
 * body: 1000efd0-1000f008
 * note: Library Function - Single Match  __freebuf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freebuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __freebuf(FILE *_File)

{
  if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0)) {
    FUN_10009ca0(_File->_base);
    _File->_ptr = (char *)0x0;
    _File->_flag = _File->_flag & 0xfffffbf7;
    _File->_base = (char *)0x0;
    _File->_cnt = 0;
  }
  return;
}



/* ==== FUN_1000f010 @ 1000f010 ==== 
 * signature: undefined4 __cdecl FUN_1000f010(uint param_1)
 * body: 1000f010-1000f0a0
 */

undefined4 __cdecl FUN_1000f010(uint param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  ulong *puVar4;
  DWORD nStdHandle;
  
  if (param_1 < DAT_10021c70) {
    piVar3 = (int *)((int)&DAT_10021b70 + ((int)(param_1 & 0xffffffe7) >> 3));
    iVar1 = (param_1 & 0x1f) * 0x24;
    piVar2 = (int *)(*piVar3 + iVar1);
    if (((*(byte *)(piVar2 + 1) & 1) != 0) && (*piVar2 != -1)) {
      if (DAT_100143d4 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_1000f075;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_1000f075:
      *(undefined4 *)(*piVar3 + iVar1) = 0xffffffff;
      return 0;
    }
  }
  piVar3 = FUN_1000d250();
  *piVar3 = 9;
  puVar4 = FUN_1000d260();
  *puVar4 = 0;
  return 0xffffffff;
}



/* ==== FUN_1000f0b0 @ 1000f0b0 ==== 
 * signature: undefined4 __cdecl FUN_1000f0b0(uint param_1)
 * body: 1000f0b0-1000f0f9
 */

undefined4 __cdecl FUN_1000f0b0(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_10021c70) &&
     (puVar1 = (undefined4 *)
               (*(int *)((int)&DAT_10021b70 + ((int)(param_1 & 0xffffffe7) >> 3)) +
               (param_1 & 0x1f) * 0x24), (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  piVar2 = FUN_1000d250();
  *piVar2 = 9;
  puVar3 = FUN_1000d260();
  *puVar3 = 0;
  return 0xffffffff;
}



/* ==== __lock_fhandle @ 1000f100 ==== 
 * signature: int __cdecl __lock_fhandle(int _Filehandle)
 * body: 1000f100-1000f160
 * note: Library Function - Single Match  __lock_fhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lock_fhandle
   
   Library: Visual Studio 1998 Release */

int __cdecl __lock_fhandle(int _Filehandle)

{
  int *piVar1;
  int iVar2;
  int extraout_EAX;
  int iVar3;
  
  piVar1 = (int *)((int)&DAT_10021b70 + ((int)(_Filehandle & 0xffffffe7U) >> 3));
  iVar2 = (_Filehandle & 0x1fU) * 0x24;
  iVar3 = *piVar1 + iVar2;
  if (*(int *)(iVar3 + 8) == 0) {
    __lock(0x11);
    if (*(int *)(iVar3 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0xc));
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
    }
    FUN_10007a60(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(*piVar1 + iVar2 + 0xc));
  return extraout_EAX;
}



/* ==== __unlock_fhandle @ 1000f170 ==== 
 * signature: void __cdecl __unlock_fhandle(int _Filehandle)
 * body: 1000f170-1000f197
 * note: Library Function - Single Match  __unlock_fhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __unlock_fhandle
   
   Library: Visual Studio 1998 Release */

void __cdecl __unlock_fhandle(int _Filehandle)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             (*(int *)((int)&DAT_10021b70 + ((int)(_Filehandle & 0xffffffe7U) >> 3)) +
              (_Filehandle & 0x1fU) * 0x24 + 0xc));
  return;
}



/* ==== __lseek_lk @ 1000f1a0 ==== 
 * signature: DWORD __cdecl __lseek_lk(uint param_1, LONG param_2, DWORD param_3)
 * body: 1000f1a0-1000f221
 * note: Library Function - Single Match  __lseek_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lseek_lk
   
   Library: Visual Studio 1998 Release */

DWORD __cdecl __lseek_lk(uint param_1,LONG param_2,DWORD param_3)

{
  byte *pbVar1;
  HANDLE hFile;
  int *piVar2;
  DWORD DVar3;
  ulong uVar4;
  
  hFile = (HANDLE)FUN_1000f0b0(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    piVar2 = FUN_1000d250();
    *piVar2 = 9;
    return 0xffffffff;
  }
  DVar3 = SetFilePointer(hFile,param_2,(PLONG)0x0,param_3);
  uVar4 = 0;
  if (DVar3 == 0xffffffff) {
    uVar4 = GetLastError();
  }
  if (uVar4 != 0) {
    __dosmaperr(uVar4);
    return 0xffffffff;
  }
  pbVar1 = (byte *)(*(int *)((int)&DAT_10021b70 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                   (param_1 & 0x1f) * 0x24);
  *pbVar1 = *pbVar1 & 0xfd;
  return DVar3;
}



/* ==== FUN_1000f230 @ 1000f230 ==== 
 * signature: undefined __cdecl FUN_1000f230(char * param_1)
 * body: 1000f230-1000f255
 */

void __cdecl FUN_1000f230(char *param_1)

{
  size_t sVar1;
  char *_Dest;
  
  sVar1 = _strlen(param_1);
  _Dest = (char *)FUN_10009cc0(sVar1 + 1);
  if (_Dest != (char *)0x0) {
    FID_conflict___mbscpy(_Dest,param_1);
  }
  return;
}



/* ==== FID_conflict:__mbscpy @ 1000f260 ==== 
 * signature: char * __cdecl FID_conflict:__mbscpy(char * _Dest, char * _Source)
 * body: 1000f260-1000f266
 * note: Library Function - Multiple Matches With Different Base Names  __mbscpy  _strcpy  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __mbscpy
    _strcpy
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl FID_conflict___mbscpy(char *_Dest,char *_Source)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  
  puVar4 = (uint *)_Dest;
  while (((uint)_Source & 3) != 0) {
    bVar1 = (byte)*(uint *)_Source;
    uVar3 = (uint)bVar1;
    _Source = (char *)((int)_Source + 1);
    if (bVar1 == 0) goto LAB_1000f348;
    *(byte *)puVar4 = bVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
  }
  do {
    uVar2 = *(uint *)_Source;
    uVar3 = *(uint *)_Source;
    _Source = (char *)((int)_Source + 4);
    if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
      if ((char)uVar3 == '\0') {
LAB_1000f348:
        *(byte *)puVar4 = (byte)uVar3;
        return _Dest;
      }
      if ((char)(uVar3 >> 8) == '\0') {
        *(short *)puVar4 = (short)uVar3;
        return _Dest;
      }
      if ((uVar3 & 0xff0000) == 0) {
        *(short *)puVar4 = (short)uVar3;
        *(byte *)((int)puVar4 + 2) = 0;
        return _Dest;
      }
      if ((uVar3 & 0xff000000) == 0) {
        *puVar4 = uVar3;
        return _Dest;
      }
    }
    *puVar4 = uVar3;
    puVar4 = puVar4 + 1;
  } while( true );
}



/* ==== FUN_1000f267 @ 1000f267 ==== 
 * signature: undefined FUN_1000f267(void)
 * body: 1000f267-1000f34f
 */

uint * FUN_1000f267(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar3 = param_1;
  do {
    if (((uint)puVar3 & 3) == 0) goto LAB_1000f28c;
    uVar4 = *puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
  } while ((byte)uVar4 != 0);
  goto LAB_1000f2bf;
  while( true ) {
    if ((uVar4 & 0xff0000) == 0) {
      puVar5 = (uint *)((int)puVar5 + 2);
      goto joined_r0x1000f2db;
    }
    if ((uVar4 & 0xff000000) == 0) break;
LAB_1000f28c:
    do {
      puVar5 = puVar3;
      puVar3 = puVar5 + 1;
    } while (((*puVar5 ^ 0xffffffff ^ *puVar5 + 0x7efefeff) & 0x81010100) == 0);
    uVar4 = *puVar5;
    if ((char)uVar4 == '\0') goto joined_r0x1000f2db;
    if ((char)(uVar4 >> 8) == '\0') {
      puVar5 = (uint *)((int)puVar5 + 1);
      goto joined_r0x1000f2db;
    }
  }
LAB_1000f2bf:
  puVar5 = (uint *)((int)puVar3 + -1);
joined_r0x1000f2db:
  do {
    if (((uint)param_2 & 3) == 0) {
      do {
        uVar2 = *param_2;
        uVar4 = *param_2;
        param_2 = param_2 + 1;
        if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
          if ((char)uVar4 == '\0') {
LAB_1000f348:
            *(byte *)puVar5 = (byte)uVar4;
            return param_1;
          }
          if ((char)(uVar4 >> 8) == '\0') {
            *(short *)puVar5 = (short)uVar4;
            return param_1;
          }
          if ((uVar4 & 0xff0000) == 0) {
            *(short *)puVar5 = (short)uVar4;
            *(byte *)((int)puVar5 + 2) = 0;
            return param_1;
          }
          if ((uVar4 & 0xff000000) == 0) {
            *puVar5 = uVar4;
            return param_1;
          }
        }
        *puVar5 = uVar4;
        puVar5 = puVar5 + 1;
      } while( true );
    }
    bVar1 = (byte)*param_2;
    uVar4 = (uint)bVar1;
    param_2 = (uint *)((int)param_2 + 1);
    if (bVar1 == 0) goto LAB_1000f348;
    *(byte *)puVar5 = bVar1;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while( true );
}


