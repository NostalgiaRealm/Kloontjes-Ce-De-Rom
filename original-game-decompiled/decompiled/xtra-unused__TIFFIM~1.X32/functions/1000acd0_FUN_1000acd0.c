
/* ==== FUN_1000acd0 @ 1000acd0 ==== 
 * signature: int __cdecl FUN_1000acd0(undefined4 * param_1, ushort * param_2)
 * body: 1000acd0-1000ad57
 */

int __cdecl FUN_1000acd0(undefined4 *param_1,ushort *param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar2;
  ushort local_4 [2];
  
  iVar2 = 0;
  switch(param_2[1]) {
  case 1:
  case 6:
    bVar1 = FUN_1000ab30(param_1,param_2,local_4);
    iVar2 = CONCAT31(extraout_var,bVar1);
    break;
  default:
    break;
  case 3:
  case 8:
    bVar1 = FUN_1000ac40(param_1,param_2,(undefined4 *)local_4);
    iVar2 = CONCAT31(extraout_var_00,bVar1);
  }
  if (iVar2 != 0) {
    FUN_100074a0((int)param_1,(uint)*param_2);
  }
  return iVar2;
}


