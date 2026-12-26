
/* ==== FUN_100018ac @ 100018ac ==== 
 * signature: int __stdcall FUN_100018ac(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 100018ac-100019da
 */

int FUN_100018ac(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_1000179f(param_1,(int *)&DAT_100101e0), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_100101e0,1,0x1c,FUN_10001c53,FUN_10001c63,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_3 != (undefined *)0x0) {
      iVar1 = (*(code *)param_3)(&DAT_100101e0,1,&DAT_100100e0,1,FUN_10001bd6,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_100101e0,1,&DAT_100101d0,1,FUN_10001e15,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_100101e0,1,&DAT_10010190,1,FUN_10002457,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  iVar1 = 0;
  if ((param_1 == (int *)0x0) || (iVar2 = FUN_1000179f(param_1,(int *)&DAT_10010220), iVar2 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_10010220,1,0x18,FUN_100014d9,FUN_100014de,param_4);
    }
    if ((iVar1 == 0) && (param_3 != (undefined *)0x0)) {
      iVar1 = (*(code *)param_3)(&DAT_10010220,1,&DAT_10010100,1,FUN_1000145c,param_4);
    }
  }
  return iVar1;
}


