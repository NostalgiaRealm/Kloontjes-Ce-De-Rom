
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


