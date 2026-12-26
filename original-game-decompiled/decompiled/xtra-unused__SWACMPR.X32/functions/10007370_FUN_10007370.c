
/* ==== FUN_10007370 @ 10007370 ==== 
 * signature: uint __stdcall FUN_10007370(undefined4 param_1, int * param_2, int * param_3, uint * param_4, uint * param_5, uint * param_6, uint * param_7, uint * param_8, uint param_9, uint param_10)
 * body: 10007370-100076c0
 */

uint FUN_10007370(undefined4 param_1,int *param_2,int *param_3,uint *param_4,uint *param_5,
                 uint *param_6,uint *param_7,uint *param_8,uint param_9,uint param_10)

{
  ushort uVar1;
  uint uVar2;
  longlong lVar3;
  short local_4c;
  short local_4a;
  uint local_48;
  float local_44;
  undefined1 local_40 [4];
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  char local_2c;
  uint local_2a [6];
  undefined2 local_10;
  
  if (param_2 == (int *)0x0) {
    return 0x80040001;
  }
  uVar2 = FUN_100077f0(param_2,param_3,&local_4a);
  if (uVar2 == 0) {
    if (local_4a == 1) {
      uVar2 = FUN_10007790(param_2,param_3,2);
      if (uVar2 != 0) {
        return uVar2;
      }
      uVar2 = FUN_100077f0(param_2,param_3,(undefined2 *)&local_48);
      if (uVar2 != 0) {
        return uVar2;
      }
      uVar2 = FUN_10007790(param_2,param_3,2);
      if (uVar2 != 0) {
        return uVar2;
      }
      uVar2 = FUN_10007790(param_2,param_3,(int)(short)local_48 << 2);
      if (uVar2 != 0) {
        return uVar2;
      }
    }
    else {
      if (local_4a != 2) {
        return 0x80040001;
      }
      uVar2 = FUN_10007790(param_2,param_3,2);
      if (uVar2 != 0) {
        return uVar2;
      }
    }
    uVar2 = FUN_100077f0(param_2,param_3,&local_4c);
    if (((uVar2 == 0) && (uVar2 = FUN_10007790(param_2,param_3,(int)local_4c << 3), uVar2 == 0)) &&
       (uVar2 = FUN_10007710(param_2,(int)local_40,0x16), uVar2 == 0)) {
      if (local_2c == '\0') {
        *param_5 = 1;
        *param_6 = 1;
        uVar1 = FUN_100076d0((short)local_38);
        *param_4 = (uint)uVar1;
        uVar2 = FUN_100076e0(local_34);
        *param_7 = uVar2;
        uVar2 = FUN_100076e0(local_30);
        *param_8 = uVar2;
      }
      else {
        if (local_2c != -1) {
          return 0x8004044d;
        }
        uVar2 = FUN_10007710(param_2,(int)local_2a,0x2a);
        if (uVar2 != 0) {
          return uVar2;
        }
        uVar2 = FUN_100076e0(local_3c);
        *param_5 = uVar2;
        uVar1 = FUN_100076d0((short)local_38);
        *param_4 = (uint)uVar1;
        uVar2 = FUN_100076e0(local_34);
        *param_7 = uVar2;
        uVar2 = FUN_100076e0(local_30);
        *param_8 = uVar2;
        uVar1 = FUN_100076d0(local_10);
        *param_6 = (uint)uVar1;
        if (uVar1 == 8) {
          *param_6 = 1;
        }
        if (*param_6 == 0x10) {
          *param_6 = 2;
        }
      }
      if (param_9 != 0) {
        if ((int)param_9 < 0) {
          local_48 = -param_9;
          local_44 = 1.0 / (float)(int)local_48;
          lVar3 = __ftol();
          param_9 = (uint)lVar3;
        }
        else {
          local_48 = param_9;
          local_44 = (float)(int)param_9 / (float)(int)*param_4;
        }
        local_38 = FUN_100076e0(param_9 << 0x10);
        lVar3 = __ftol();
        local_34 = FUN_100076e0((uint)lVar3);
        lVar3 = __ftol();
        local_30 = FUN_100076e0((uint)lVar3);
        if (local_2c == '\0') {
          local_48 = FUN_100076e0(local_3c);
          lVar3 = __ftol();
          local_3c = FUN_100076e0((uint)lVar3);
        }
        else if (local_2c == -1) {
          local_48 = FUN_100076e0(local_2a[0]);
          lVar3 = __ftol();
          local_2a[0] = FUN_100076e0((uint)lVar3);
        }
      }
      if ((0 < (int)param_10) && (local_2c == -1)) {
        local_3c = FUN_100076e0(param_10);
      }
      if (*param_7 == 0xffffffff) {
        *param_7 = 0;
      }
      if (*param_8 == 0xffffffff) {
        *param_8 = 0;
      }
      if (local_2c == '\0') {
        uVar2 = FUN_10007750(param_3,(int)local_40,0x16);
        if (uVar2 != 0) {
          return uVar2;
        }
      }
      else if ((local_2c == -1) && (uVar2 = FUN_10007750(param_3,(int)local_40,0x40), uVar2 != 0)) {
        return uVar2;
      }
      uVar2 = 0;
    }
  }
  return uVar2;
}


