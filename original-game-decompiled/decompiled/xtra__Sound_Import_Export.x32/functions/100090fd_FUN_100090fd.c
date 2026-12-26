
/* ==== FUN_100090fd @ 100090fd ==== 
 * signature: int __stdcall FUN_100090fd(int param_1, int * param_2)
 * body: 100090fd-10009126
 */

int FUN_100090fd(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*param_2 + 0x14))(param_2,3,param_1 + 0x18,4,s_kSndSelector_ID_10019330);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}


