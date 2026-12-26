
/* ==== FUN_0044d4d1 @ 0044d4d1 ==== 
 * signature: undefined4 __stdcall FUN_0044d4d1(int param_1, int param_2)
 * body: 0044d4d1-0044d527
 */

undefined4 FUN_0044d4d1(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 local_12c [282];
  int local_12;
  int local_e;
  
  iVar1 = FUN_0044eb11();
  piVar2 = (int *)FUN_00505880(iVar1);
  if ((param_1 == 0) || (param_2 == 0)) {
    uVar3 = 0x80040002;
  }
  else {
    local_12 = param_1;
    local_e = param_2;
    (**(code **)(*piVar2 + 0xc))(piVar2,FUN_0044d31a,local_12c);
    uVar3 = 0;
  }
  (**(code **)(*piVar2 + 8))(piVar2);
  return uVar3;
}


