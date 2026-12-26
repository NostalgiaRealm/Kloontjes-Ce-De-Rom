
/* ==== FUN_10002ed3 @ 10002ed3 ==== 
 * signature: int __stdcall FUN_10002ed3(int * param_1)
 * body: 10002ed3-10002f1e
 */

int FUN_10002ed3(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = (**(code **)(iVar1 + 0xcc))(param_1,0);
  do {
    if (iVar2 != 0) {
      (**(code **)(iVar1 + 0x98))(param_1,iVar2);
      return iVar2;
    }
    iVar2 = param_1[0x2a];
    if (iVar2 < 1) {
      return 0;
    }
    if (2 < iVar2) {
      if (iVar2 < 10) {
        return 0;
      }
      if (0xc < iVar2) {
        return 0;
      }
    }
    iVar2 = (**(code **)(iVar1 + 0xc4))(param_1);
  } while( true );
}


