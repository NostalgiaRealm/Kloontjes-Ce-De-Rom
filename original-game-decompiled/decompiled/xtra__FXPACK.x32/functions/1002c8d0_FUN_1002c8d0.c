
/* ==== FUN_1002c8d0 @ 1002c8d0 ==== 
 * signature: int __stdcall FUN_1002c8d0(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 1002c8d0-1002cd66
 */

int FUN_1002c8d0(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_1002c780(param_1,(int *)&DAT_10040650), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(code *)param_2)(&DAT_10040650,1,0x1c,FUN_10012490,FUN_100124a0,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_10040650,1,&DAT_10040170,1,FUN_100207e0,param_4), iVar1 != 0
       )) {
      return iVar1;
    }
  }
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_1002c780(param_1,(int *)&DAT_10040680), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_10040680,1,0x80,FUN_10006f10,FUN_10006f90,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_10040680,1,&DAT_10040660,1,FUN_1002d020,param_4), iVar1 != 0
       )) {
      return iVar1;
    }
  }
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_1002c780(param_1,(int *)&DAT_10040690), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_10040690,1,0x80,FUN_10023f60,FUN_10024000,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_10040690,1,&DAT_10040660,1,FUN_1002d210,param_4), iVar1 != 0
       )) {
      return iVar1;
    }
  }
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_1002c780(param_1,&DAT_100406a0), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_100406a0,1,0x8a8,FUN_10012b80,FUN_10012c70,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_100406a0,1,&DAT_10040660,1,FUN_1002d400,param_4), iVar1 != 0
       )) {
      return iVar1;
    }
  }
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_1002c780(param_1,(int *)&DAT_100406b0), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_100406b0,1,0x68,FUN_100208a0,FUN_10020930,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_100406b0,1,&DAT_10040660,1,FUN_1002d5f0,param_4), iVar1 != 0
       )) {
      return iVar1;
    }
  }
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_1002c780(param_1,(int *)&DAT_100406c0), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_100406c0,1,0x874,FUN_1000a1b0,FUN_1000a240,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_100406c0,1,&DAT_10040660,1,FUN_1002d7e0,param_4), iVar1 != 0
       )) {
      return iVar1;
    }
  }
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_1002c780(param_1,(int *)&DAT_100406d0), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_100406d0,1,0x5c,FUN_1002f850,FUN_1002f8d0,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_100406d0,1,&DAT_10040660,1,FUN_1002d9d0,param_4), iVar1 != 0
       )) {
      return iVar1;
    }
  }
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_1002c780(param_1,(int *)&DAT_100406e0), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_100406e0,1,0x86c,FUN_10001000,FUN_100011a0,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_100406e0,1,&DAT_10040660,1,FUN_1002dbc0,param_4), iVar1 != 0
       )) {
      return iVar1;
    }
  }
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_1002c780(param_1,(int *)&DAT_100406f0), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_100406f0,1,0x90,FUN_1001a420,FUN_1001a4c0,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_100406f0,1,&DAT_10040660,1,FUN_1002ddb0,param_4), iVar1 != 0
       )) {
      return iVar1;
    }
  }
  iVar1 = 0;
  if ((param_1 == (int *)0x0) || (iVar2 = FUN_1002c780(param_1,(int *)&DAT_10040700), iVar2 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_10040700,1,0x864,FUN_10029220,FUN_100293b0,param_4);
    }
    if ((iVar1 == 0) && (param_3 != (undefined *)0x0)) {
      iVar1 = (*(code *)param_3)(&DAT_10040700,1,&DAT_10040660,1,FUN_1002dfa0,param_4);
    }
  }
  return iVar1;
}


