
/* ==== FUN_10002c30 @ 10002c30 ==== 
 * signature: undefined4 * __stdcall FUN_10002c30(int * param_1, int param_2)
 * body: 10002c30-10002d6e
 */

undefined4 * FUN_10002c30(int *param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  switch(*(undefined4 *)(param_2 + 8)) {
  case 0:
    puVar1 = (undefined4 *)thunk_FUN_100038f0((int)param_1,param_2);
    return puVar1;
  case 1:
    puVar1 = (undefined4 *)thunk_FUN_10002e30(param_1,param_2);
    return puVar1;
  case 2:
    puVar1 = (undefined4 *)thunk_FUN_10002fd0(param_1,param_2);
    return puVar1;
  case 3:
    puVar1 = (undefined4 *)thunk_FUN_10003020(param_1,param_2);
    return puVar1;
  case 4:
    puVar1 = (undefined4 *)thunk_FUN_10003550((int)param_1,param_2);
    return puVar1;
  case 5:
    puVar1 = thunk_FUN_10003070((int)param_1,param_2);
    return puVar1;
  case 6:
    puVar1 = (undefined4 *)thunk_FUN_100036c0(param_1,param_2);
    return puVar1;
  case 7:
    puVar1 = (undefined4 *)thunk_FUN_10003700((int)param_1,param_2);
    return puVar1;
  case 8:
    puVar1 = (undefined4 *)thunk_FUN_10003820((int)param_1,param_2);
    return puVar1;
  case 9:
    puVar1 = (undefined4 *)thunk_FUN_10003890((int)param_1,param_2);
    return puVar1;
  case 10:
    puVar1 = (undefined4 *)thunk_FUN_100038b0((int)param_1,param_2);
    return puVar1;
  case 0xb:
    puVar1 = (undefined4 *)thunk_FUN_100038d0((int)param_1,param_2);
    return puVar1;
  case 0xc:
    puVar1 = (undefined4 *)thunk_FUN_100045f0((int)param_1,param_2);
    return puVar1;
  case 0xd:
    puVar1 = (undefined4 *)thunk_FUN_100037f0((int)param_1,param_2);
    return puVar1;
  case 0xe:
    puVar1 = (undefined4 *)thunk_FUN_10002e80(param_1);
    return puVar1;
  case 0xf:
    puVar1 = (undefined4 *)thunk_FUN_10003a30((int)param_1);
    return puVar1;
  case 0x10:
    puVar1 = (undefined4 *)thunk_FUN_10003aa0((int)param_1,param_2);
    return puVar1;
  case 0x11:
    puVar1 = (undefined4 *)thunk_FUN_10003be0((int)param_1);
    return puVar1;
  case 0x12:
    puVar1 = (undefined4 *)thunk_FUN_10003df0((int)param_1,param_2);
    return puVar1;
  case 0x13:
    puVar1 = (undefined4 *)thunk_FUN_100041b0((int)param_1,param_2);
    return puVar1;
  case 0x14:
    puVar1 = (undefined4 *)thunk_FUN_10004490((int)param_1,param_2);
  }
  return puVar1;
}


