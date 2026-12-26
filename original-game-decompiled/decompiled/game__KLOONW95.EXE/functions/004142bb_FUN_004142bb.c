
/* ==== FUN_004142bb @ 004142bb ==== 
 * signature: short __stdcall FUN_004142bb(int * param_1, undefined4 param_2)
 * body: 004142bb-0041435f
 */

short FUN_004142bb(int *param_1,uint param_2)

{
  char cVar1;
  short sVar2;
  uint uVar3;
  int local_124;
  short local_120;
  int local_c;
  uint local_8;
  
  local_c = 0;
  cVar1 = FUN_00414b16(param_1);
  if (cVar1 == '\0') {
    return 0;
  }
  uVar3 = FUN_00414d40(param_1,param_2,&local_124);
  if ((short)uVar3 != 0) {
    return (short)uVar3;
  }
  if (local_120 != 4) {
    return 0;
  }
  local_8 = 0;
  sVar2 = FUN_004df492(&local_124,&local_8);
  if (sVar2 == 0) {
    sVar2 = FUN_004df5cb(local_8);
    if (sVar2 != 0) goto LAB_00414346;
    uVar3 = FUN_004df937(local_8,&local_c);
    sVar2 = (short)uVar3;
  }
  if (sVar2 == 0) {
    FUN_00414f22(param_1,local_c);
  }
LAB_00414346:
  if (local_8 != 0) {
    FUN_004df28a(local_8);
  }
  return sVar2;
}


