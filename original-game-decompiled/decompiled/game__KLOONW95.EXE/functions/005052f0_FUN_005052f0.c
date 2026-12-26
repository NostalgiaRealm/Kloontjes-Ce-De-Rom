
/* ==== FUN_005052f0 @ 005052f0 ==== 
 * signature: int __stdcall FUN_005052f0(int param_1, char * param_2, int param_3, undefined4 param_4, undefined4 param_5)
 * body: 005052f0-0050533a
 */

int FUN_005052f0(int param_1,char *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(char *)(param_1 + 0x36) == '\0') {
    return -0x7ffbffec;
  }
  local_c = param_1;
  local_8 = param_4;
  local_4 = param_5;
  iVar1 = FUN_00505c90(param_2,param_3,FUN_00505280,&local_c);
  return iVar1;
}


