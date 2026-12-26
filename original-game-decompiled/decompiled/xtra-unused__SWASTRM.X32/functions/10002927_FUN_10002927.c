
/* ==== FUN_10002927 @ 10002927 ==== 
 * signature: int __stdcall FUN_10002927(int * param_1, undefined4 param_2)
 * body: 10002927-1000296a
 */

int FUN_10002927(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_3ec [1000];
  
  local_3ec[0] = 0;
  iVar1 = (**(code **)(*(int *)param_1[3] + 100))((int *)param_1[3],local_3ec,param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0x98))(param_1,iVar1);
    iVar2 = iVar1;
  }
  return iVar2;
}


