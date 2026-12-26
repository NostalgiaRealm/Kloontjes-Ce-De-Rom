
/* ==== FUN_004848a6 @ 004848a6 ==== 
 * signature: undefined4 __stdcall FUN_004848a6(undefined4 * param_1)
 * body: 004848a6-004848ef
 */

undefined4 FUN_004848a6(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  local_14 = *param_1;
  local_10 = param_1[1];
  iVar1 = FUN_00483fab(0x180,1,&local_14,&local_c,'\0');
  uVar2 = 0xffffffff;
  if (iVar1 == 0) {
    FUN_00455860(&local_c);
    uVar2 = local_8;
  }
  return uVar2;
}


