
/* ==== FUN_10015179 @ 10015179 ==== 
 * signature: int __cdecl FUN_10015179(undefined1 * param_1, char * param_2)
 * body: 10015179-100151d1
 */

int __cdecl FUN_10015179(undefined1 *param_1,char *param_2)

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
  iVar1 = FUN_100167e8((int *)&local_24,param_2,(undefined4 *)&stack0x0000000c);
  local_20 = local_20 + -1;
  if (local_20 < 0) {
    FUN_100166dc(0,(int *)&local_24);
  }
  else {
    *local_24 = 0;
  }
  return iVar1;
}


