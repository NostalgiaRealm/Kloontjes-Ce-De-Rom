
/* ==== FUN_1002b13b @ 1002b13b ==== 
 * signature: undefined __thiscall FUN_1002b13b(void * this, short * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 1002b13b-1002b261;1002b267-1002b27a;1002b293-1002b29e
 */

void __thiscall FUN_1002b13b(void *this,short *param_1,undefined4 *param_2,undefined4 *param_3)

{
  short sVar1;
  int iVar2;
  
  switch(*(undefined4 *)((int)this + 0x43c)) {
  case 0:
    *param_3 = *param_2;
    break;
  case 1:
    iVar2 = FUN_10026008(param_1);
    sVar1 = ((short)iVar2 >> 1) + *param_1;
    iVar2 = FUN_10025fe8((int)param_1);
    FUN_100263aa(((short)iVar2 >> 1) + param_1[1],sVar1,(undefined2 *)param_3);
    break;
  case 2:
    FUN_100263aa(param_1[1],*param_1,(undefined2 *)param_3);
    break;
  case 3:
    FUN_100263aa(param_1[3],*param_1,(undefined2 *)param_3);
    break;
  case 4:
    FUN_100263aa(param_1[1],param_1[2],(undefined2 *)param_3);
    break;
  case 5:
    FUN_100263aa(param_1[3],param_1[2],(undefined2 *)param_3);
    break;
  default:
    FUN_10006d90();
    FUN_100263aa(param_1[1],*param_1,(undefined2 *)param_3);
  }
  return;
}


