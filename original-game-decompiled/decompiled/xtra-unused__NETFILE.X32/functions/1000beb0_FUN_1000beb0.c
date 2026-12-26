
/* ==== FUN_1000beb0 @ 1000beb0 ==== 
 * signature: int __stdcall FUN_1000beb0(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 1000beb0-1000c3a8
 */

int FUN_1000beb0(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) ||
     (iVar1 = thunk_FUN_1000bc00(param_1,(int *)&DAT_10018710), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(code *)param_2)(&DAT_10018710,1,0x18,thunk_FUN_100020a0,thunk_FUN_100020b0,param_4)
      ;
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_10018710,1,&DAT_100180a0,1,thunk_FUN_10001fe0,param_4),
       iVar1 != 0)) {
      return iVar1;
    }
  }
  if ((param_1 == (int *)0x0) ||
     (iVar1 = thunk_FUN_1000bc00(param_1,(int *)&DAT_10018150), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_10018150,1,0x20,thunk_FUN_10003e80,thunk_FUN_10003ea0,param_4)
      ;
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_10018150,1,&DAT_10018130,1,thunk_FUN_10003ca0,param_4),
       iVar1 != 0)) {
      return iVar1;
    }
  }
  if ((param_1 == (int *)0x0) ||
     (iVar1 = thunk_FUN_1000bc00(param_1,(int *)&DAT_10018170), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_10018170,1,0x34,thunk_FUN_10002750,thunk_FUN_10002780,param_4)
      ;
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_10018170,1,&DAT_100181b0,1,thunk_FUN_10002450,param_4),
       iVar1 != 0)) {
      return iVar1;
    }
  }
  if ((param_1 == (int *)0x0) ||
     (iVar1 = thunk_FUN_1000bc00(param_1,(int *)&DAT_10018230), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_10018230,1,0x5c,thunk_FUN_100034a0,thunk_FUN_10003500,param_4)
      ;
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_10018230,1,&DAT_100181a0,1,thunk_FUN_10002620,param_4),
       iVar1 != 0)) {
      return iVar1;
    }
  }
  if ((param_1 == (int *)0x0) ||
     (iVar1 = thunk_FUN_1000bc00(param_1,(int *)&DAT_100181f0), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_100181f0,1,0x48,thunk_FUN_10006860,thunk_FUN_10006970,param_4)
      ;
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_3 != (undefined *)0x0) {
      iVar1 = (*(code *)param_3)(&DAT_100181f0,1,&DAT_10018210,1,thunk_FUN_100060f0,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_100181f0,1,&DAT_100182a0,1,thunk_FUN_100062d0,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_100181f0,1,&DAT_10018080,1,thunk_FUN_10006460,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_100181f0,1,&DAT_100181c0,1,thunk_FUN_10006620,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_100181f0,1,&DAT_100182b0,1,thunk_FUN_100067a0,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  if ((param_1 == (int *)0x0) ||
     (iVar1 = thunk_FUN_1000bc00(param_1,(int *)&DAT_10018200), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_10018200,1,0x60,thunk_FUN_10009c60,thunk_FUN_10009d60,param_4)
      ;
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_3 != (undefined *)0x0) {
      iVar1 = (*(code *)param_3)(&DAT_10018200,1,&DAT_10018120,1,thunk_FUN_10009630,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_10018200,1,&DAT_10018220,1,thunk_FUN_10009860,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  if ((param_1 == (int *)0x0) ||
     (iVar1 = thunk_FUN_1000bc00(param_1,(int *)&DAT_100186d0), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_100186d0,1,0x1c,thunk_FUN_1000b450,thunk_FUN_1000b470,param_4)
      ;
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_3 != (undefined *)0x0) {
      iVar1 = (*(code *)param_3)(&DAT_100186d0,1,&DAT_100181c0,1,thunk_FUN_100099b0,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_100186d0,1,&DAT_10018190,1,thunk_FUN_10009b30,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  if ((param_1 == (int *)0x0) ||
     (iVar1 = thunk_FUN_1000bc00(param_1,(int *)&DAT_100186e0), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_100186e0,1,0x7c,thunk_FUN_100049f0,thunk_FUN_10004a50,param_4)
      ;
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_3 != (undefined *)0x0) {
      iVar1 = (*(code *)param_3)(&DAT_100186e0,1,&DAT_10018120,1,thunk_FUN_10004430,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_100186e0,1,&DAT_100186f0,1,thunk_FUN_10004680,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  iVar1 = 0;
  if ((param_1 == (int *)0x0) ||
     (iVar2 = thunk_FUN_1000bc00(param_1,(int *)&DAT_10018700), iVar2 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_10018700,1,0x1c,thunk_FUN_100082c0,thunk_FUN_10008310,param_4)
      ;
    }
    if ((iVar1 == 0) && (param_3 != (undefined *)0x0)) {
      iVar1 = (*(code *)param_3)(&DAT_10018700,1,&DAT_10018080,1,thunk_FUN_10008010,param_4);
    }
  }
  return iVar1;
}


