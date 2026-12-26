
/* ==== FUN_1002f090 @ 1002f090 ==== 
 * signature: int * __stdcall FUN_1002f090(undefined4 param_1, int param_2, int * param_3)
 * body: 1002f090-1002f233
 */

int * FUN_1002f090(undefined4 param_1,int param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *unaff_EBX;
  int *unaff_ESI;
  int *unaff_EDI;
  int *local_14;
  int *local_10;
  int *local_c;
  int *local_8;
  int *local_4;
  
  local_14 = (int *)0x0;
  *param_3 = 0;
  piVar1 = *(int **)(param_2 + 4);
  local_10 = FUN_1002ed40(s_static_100435c4,param_2);
  if (*param_3 != 0) {
    return (int *)0x0;
  }
  local_c = FUN_1002ed40(s_range_100435bc,param_2);
  if (*param_3 != 0) {
    return (int *)0x0;
  }
  local_8 = FUN_1002ed40(s_infinite_100435b0,param_2);
  if (*param_3 != 0) {
    return (int *)0x0;
  }
  local_4 = FUN_1002ed40(s_pendulum_100435a4,param_2);
  if (*param_3 != 0) {
    return (int *)0x0;
  }
  piVar2 = FUN_1002ed40(s_follow_1004359c,param_2);
  if (*param_3 != 0) {
    return (int *)0x0;
  }
  piVar3 = FUN_1002ed40(s_relativeToPoint_1004358c,param_2);
  if (*param_3 != 0) {
    return (int *)0x0;
  }
  iVar4 = (**(code **)(*piVar1 + 0x38))(piVar1,param_1,&local_14);
  *param_3 = iVar4;
  if (iVar4 != 0) {
    return (int *)0x0;
  }
  if (unaff_ESI == unaff_EDI) {
    return (int *)0x0;
  }
  if (unaff_EDI == unaff_EBX) {
    return (int *)0x1;
  }
  if (unaff_EDI == local_14) {
    return (int *)0x2;
  }
  if (unaff_EDI == local_10) {
    return (int *)0x3;
  }
  if (unaff_EDI == piVar2) {
    return (int *)0x4;
  }
  if (piVar3 == unaff_EDI) {
    return (int *)0x5;
  }
  *param_3 = 0xf232;
  return unaff_EDI;
}


