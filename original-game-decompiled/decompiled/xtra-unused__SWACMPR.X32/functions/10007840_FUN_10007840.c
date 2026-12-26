
/* ==== FUN_10007840 @ 10007840 ==== 
 * signature: uint __stdcall FUN_10007840(undefined4 param_1, int * param_2, uint * param_3, uint * param_4, uint * param_5, uint * param_6, uint * param_7)
 * body: 10007840-10007a82
 */

uint FUN_10007840(undefined4 param_1,int *param_2,uint *param_3,uint *param_4,uint *param_5,
                 uint *param_6,uint *param_7)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined2 local_46;
  undefined2 local_44;
  short local_42;
  undefined1 local_40 [4];
  uint local_3c;
  undefined2 local_38;
  uint local_34;
  uint local_30;
  char local_2c;
  undefined1 local_2a [26];
  undefined2 local_10;
  
  if (param_2 == (int *)0x0) {
    return 0x80040001;
  }
  uVar2 = FUN_10007a90(param_2,&local_42);
  if (uVar2 != 0) {
    return 0x80040001;
  }
  if (local_42 == 1) {
    iVar3 = FUN_10007ad0(param_2);
    if (iVar3 != 0) {
      return 0x80040001;
    }
    uVar2 = FUN_10007a90(param_2,&local_46);
    if (uVar2 != 0) {
      return 0x80040001;
    }
    iVar3 = FUN_10007ad0(param_2);
    if (iVar3 != 0) {
      return 0x80040001;
    }
    iVar3 = FUN_10007ad0(param_2);
    if (iVar3 != 0) {
      return 0x80040001;
    }
  }
  else {
    if (local_42 != 2) {
      return 0x80040001;
    }
    iVar3 = FUN_10007ad0(param_2);
    if (iVar3 != 0) {
      return 0x80040001;
    }
  }
  uVar2 = FUN_10007a90(param_2,&local_44);
  if (uVar2 != 0) {
    return 0x80040001;
  }
  iVar3 = FUN_10007ad0(param_2);
  if (iVar3 != 0) {
    return 0x80040001;
  }
  uVar2 = FUN_10007710(param_2,(int)local_40,0x16);
  if (uVar2 == 0) {
    if (local_2c == '\0') {
      *param_4 = 1;
      *param_5 = 1;
      uVar1 = FUN_100076d0(local_38);
      *param_3 = (uint)uVar1;
      uVar4 = FUN_100076e0(local_34);
      *param_6 = uVar4;
      uVar4 = FUN_100076e0(local_30);
      *param_7 = uVar4;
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
      *param_4 = uVar2;
      uVar1 = FUN_100076d0(local_38);
      *param_3 = (uint)uVar1;
      uVar2 = FUN_100076e0(local_34);
      *param_6 = uVar2;
      uVar2 = FUN_100076e0(local_30);
      *param_7 = uVar2;
      uVar1 = FUN_100076d0(local_10);
      *param_5 = (uint)uVar1;
      if (uVar1 == 8) {
        *param_5 = 1;
      }
      uVar2 = 0;
      if (*param_5 == 0x10) {
        *param_5 = 2;
      }
    }
    if (2 < (int)*param_5) {
      uVar2 = 0x8004044d;
    }
  }
  return uVar2;
}


