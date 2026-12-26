
/* ==== FUN_100034d0 @ 100034d0 ==== 
 * signature: int __cdecl FUN_100034d0(undefined4 param_1, char * param_2, byte param_3, undefined4 param_4, undefined4 param_5)
 * body: 100034d0-10003513
 */

int __cdecl
FUN_100034d0(undefined4 param_1,char *param_2,byte param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = param_1;
  local_8 = param_4;
  local_4 = param_5;
  iVar1 = FUN_1000afd0(param_2,FUN_10003a20,param_3,&local_c);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}


