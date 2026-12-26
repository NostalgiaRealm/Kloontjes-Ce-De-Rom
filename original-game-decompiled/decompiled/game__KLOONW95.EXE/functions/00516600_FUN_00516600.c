
/* ==== FUN_00516600 @ 00516600 ==== 
 * signature: undefined4 __cdecl FUN_00516600(int * param_1)
 * body: 00516600-0051685a
 */

undefined4 __cdecl FUN_00516600(int *param_1)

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
  
  if (DAT_0052c434 == 0) {
    return 0;
  }
  uVar3 = param_1[5];
  if ((uVar3 == DAT_0052c4d0) && (uVar3 == DAT_0052c4e0)) goto LAB_0051679d;
  if (DAT_005362c8 == 0) {
    cvtdate(1,1,uVar3,4,1,0,0,2,0,0,0);
    uVar7 = 0;
    uVar10 = 0;
    uVar9 = 0;
    uVar3 = param_1[5];
    uVar8 = 2;
    uVar6 = 0;
    uVar5 = 5;
    uVar4 = 10;
LAB_00516791:
    uVar1 = 0;
    iVar2 = 1;
  }
  else {
    if (DAT_00536368 != 0) {
      uVar7 = (uint)DAT_0053636e;
      uVar6 = 0;
      uVar5 = 0;
    }
    else {
      uVar7 = 0;
      uVar6 = (uint)DAT_0053636c;
      uVar5 = (uint)DAT_0053636e;
    }
    cvtdate(1,(uint)(DAT_00536368 == 0),uVar3,(uint)DAT_0053636a,uVar5,uVar6,uVar7,
            (uint)DAT_00536370,(uint)DAT_00536372,(uint)DAT_00536374,(uint)DAT_00536376);
    if (DAT_00536314 == 0) {
      uVar7 = (uint)DAT_00536322;
      uVar10 = (uint)DAT_00536320;
      uVar9 = (uint)DAT_0053631e;
      uVar8 = (uint)DAT_0053631c;
      uVar6 = (uint)DAT_00536318;
      uVar5 = (uint)DAT_0053631a;
      uVar3 = param_1[5];
      uVar4 = (uint)DAT_00536316;
      goto LAB_00516791;
    }
    uVar7 = (uint)DAT_00536322;
    uVar10 = (uint)DAT_00536320;
    uVar9 = (uint)DAT_0053631e;
    uVar8 = (uint)DAT_0053631c;
    uVar1 = (uint)DAT_0053631a;
    uVar3 = param_1[5];
    uVar6 = 0;
    uVar5 = 0;
    uVar4 = (uint)DAT_00536316;
    iVar2 = 0;
  }
  cvtdate(0,iVar2,uVar3,uVar4,uVar5,uVar6,uVar1,uVar8,uVar9,uVar10,uVar7);
LAB_0051679d:
  iVar2 = param_1[7];
  if (DAT_0052c4d4 < DAT_0052c4e4) {
    if ((iVar2 < DAT_0052c4d4) || (DAT_0052c4e4 < iVar2)) {
      return 0;
    }
    if ((DAT_0052c4d4 < iVar2) && (iVar2 < DAT_0052c4e4)) {
      return 1;
    }
  }
  else {
    if (iVar2 < DAT_0052c4e4) {
      return 1;
    }
    if (DAT_0052c4d4 < iVar2) {
      return 1;
    }
    if ((DAT_0052c4e4 < iVar2) && (iVar2 < DAT_0052c4d4)) {
      return 0;
    }
  }
  iVar2 = ((param_1[2] * 0x3c + param_1[1]) * 0x3c + *param_1) * 1000;
  if (param_1[7] == DAT_0052c4d4) {
    if (iVar2 < DAT_0052c4d8) {
      return 0;
    }
  }
  else if (DAT_0052c4e8 <= iVar2) {
    return 0;
  }
  return 1;
}


