
/* ==== FUN_100044be @ 100044be ==== 
 * signature: int __stdcall FUN_100044be(int * param_1)
 * body: 100044be-100044e5
 */

int FUN_100044be(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *param_1;
  iVar2 = (**(code **)(iVar1 + 0xb4))(param_1);
  iVar3 = 0;
  if (iVar2 != 0) {
    (**(code **)(iVar1 + 0x98))(param_1,iVar2);
    iVar3 = iVar2;
  }
  return iVar3;
}


