
/* ==== FUN_004e607d @ 004e607d ==== 
 * signature: undefined4 __stdcall FUN_004e607d(undefined4 param_1, int param_2)
 * body: 004e607d-004e60b1
 */

undefined4 FUN_004e607d(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_8;
  
  local_8 = param_1;
  if ((DAT_0052d490 == 0) ||
     (iVar1 = FUN_0044aae6((short *)&local_8,param_2), uVar2 = DAT_0052e60a, iVar1 != 0)) {
    uVar2 = 0;
  }
  return uVar2;
}


