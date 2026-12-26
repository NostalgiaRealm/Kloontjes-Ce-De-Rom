
/* ==== FUN_10017290 @ 10017290 ==== 
 * signature: int * __stdcall FUN_10017290(undefined4 param_1, int param_2, int * param_3)
 * body: 10017290-100173f9
 */

int * FUN_10017290(undefined4 param_1,int param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *unaff_EBX;
  int *unaff_ESI;
  int *unaff_EDI;
  int *local_10;
  int *local_c;
  int *local_8;
  int *local_4;
  
  local_10 = (int *)0x0;
  *param_3 = 0;
  piVar1 = *(int **)(param_2 + 4);
  local_c = FUN_10017400(s_static_100355e0,param_2);
  if (*param_3 != 0) {
    return (int *)0x0;
  }
  piVar2 = FUN_10017400(s_range_100355d8,param_2);
  if (*param_3 != 0) {
    return (int *)0x0;
  }
  local_8 = FUN_10017400(s_infinite_100355cc,param_2);
  if (*param_3 != 0) {
    return (int *)0x0;
  }
  local_4 = FUN_10017400(s_pendulum_100355c0,param_2);
  if (*param_3 != 0) {
    return (int *)0x0;
  }
  piVar3 = FUN_10017400(s_follow_100355b8,param_2);
  if (*param_3 != 0) {
    return (int *)0x0;
  }
  iVar4 = (**(code **)(*piVar1 + 0x38))(piVar1,param_1,&local_10);
  *param_3 = iVar4;
  if (iVar4 != 0) {
    return (int *)0x0;
  }
  if (unaff_ESI == unaff_EDI) {
    return (int *)0x0;
  }
  if (piVar2 == unaff_EDI) {
    return (int *)0x1;
  }
  if (unaff_EDI == unaff_EBX) {
    return (int *)0x2;
  }
  if (unaff_EDI == local_10) {
    return (int *)0x3;
  }
  if (unaff_EDI == piVar3) {
    return (int *)0x4;
  }
  *param_3 = -1;
  return unaff_EDI;
}


