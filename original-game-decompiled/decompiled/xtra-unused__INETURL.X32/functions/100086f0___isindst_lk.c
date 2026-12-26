
/* ==== __isindst_lk @ 100086f0 ==== 
 * signature: undefined4 __cdecl __isindst_lk(int * param_1)
 * body: 100086f0-1000894a
 * note: Library Function - Single Match  __isindst_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __isindst_lk
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __isindst_lk(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  if (DAT_1001084c == 0) {
    return 0;
  }
  uVar3 = param_1[5];
  if ((DAT_100108e8 == uVar3) && (DAT_100108f8 == uVar3)) goto LAB_1000888d;
  if (DAT_10011dc0 == 0) {
    FUN_10008950(1,1,uVar3,4,1,0,0,2,0,0,0);
    uVar7 = 0;
    uVar10 = 0;
    uVar9 = 0;
    uVar3 = param_1[5];
    uVar8 = 2;
    uVar6 = 0;
    uVar5 = 5;
    uVar4 = 10;
LAB_10008881:
    uVar1 = 0;
    iVar2 = 1;
  }
  else {
    if (DAT_10011e60 != 0) {
      uVar7 = (uint)DAT_10011e66;
      uVar6 = 0;
      uVar5 = 0;
    }
    else {
      uVar7 = 0;
      uVar6 = (uint)DAT_10011e64;
      uVar5 = (uint)DAT_10011e66;
    }
    FUN_10008950(1,(uint)(DAT_10011e60 == 0),uVar3,(uint)DAT_10011e62,uVar5,uVar6,uVar7,
                 (uint)DAT_10011e68,(uint)DAT_10011e6a,(uint)DAT_10011e6c,(uint)DAT_10011e6e);
    if (DAT_10011e0c == 0) {
      uVar7 = (uint)DAT_10011e1a;
      uVar10 = (uint)DAT_10011e18;
      uVar9 = (uint)DAT_10011e16;
      uVar8 = (uint)DAT_10011e14;
      uVar6 = (uint)DAT_10011e10;
      uVar5 = (uint)DAT_10011e12;
      uVar3 = param_1[5];
      uVar4 = (uint)DAT_10011e0e;
      goto LAB_10008881;
    }
    uVar7 = (uint)DAT_10011e1a;
    uVar10 = (uint)DAT_10011e18;
    uVar9 = (uint)DAT_10011e16;
    uVar8 = (uint)DAT_10011e14;
    uVar1 = (uint)DAT_10011e12;
    uVar3 = param_1[5];
    uVar6 = 0;
    uVar5 = 0;
    uVar4 = (uint)DAT_10011e0e;
    iVar2 = 0;
  }
  FUN_10008950(0,iVar2,uVar3,uVar4,uVar5,uVar6,uVar1,uVar8,uVar9,uVar10,uVar7);
LAB_1000888d:
  iVar2 = param_1[7];
  if (DAT_100108ec < DAT_100108fc) {
    if ((iVar2 < DAT_100108ec) || (DAT_100108fc < iVar2)) {
      return 0;
    }
    if ((DAT_100108ec < iVar2) && (iVar2 < DAT_100108fc)) {
      return 1;
    }
  }
  else {
    if (iVar2 < DAT_100108fc) {
      return 1;
    }
    if (DAT_100108ec < iVar2) {
      return 1;
    }
    if ((DAT_100108fc < iVar2) && (iVar2 < DAT_100108ec)) {
      return 0;
    }
  }
  iVar2 = ((param_1[2] * 0x3c + param_1[1]) * 0x3c + *param_1) * 1000;
  if (param_1[7] == DAT_100108ec) {
    if (iVar2 < DAT_100108f0) {
      return 0;
    }
  }
  else if (DAT_10010900 <= iVar2) {
    return 0;
  }
  return 1;
}


