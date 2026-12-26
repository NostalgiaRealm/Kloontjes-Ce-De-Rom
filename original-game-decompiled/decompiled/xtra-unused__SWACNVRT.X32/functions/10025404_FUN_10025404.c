
/* ==== FUN_10025404 @ 10025404 ==== 
 * signature: int __cdecl FUN_10025404(undefined1 * param_1, char * param_2, undefined4 * param_3)
 * body: 10025404-1002545b
 */

int __cdecl FUN_10025404(undefined1 *param_1,char *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 *local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  
  local_18 = 0x42;
  local_1c = param_1;
  local_24 = param_1;
  local_20 = 0x7fffffff;
  iVar1 = FUN_10026ea0((int *)&local_24,param_2,param_3);
  local_20 = local_20 + -1;
  if (local_20 < 0) {
    FUN_10027a0d(0,(int *)&local_24);
  }
  else {
    *local_24 = 0;
  }
  return iVar1;
}


