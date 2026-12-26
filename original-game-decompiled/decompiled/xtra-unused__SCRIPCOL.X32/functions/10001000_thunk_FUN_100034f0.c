
/* ==== thunk_FUN_100034f0 @ 10001000 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100034f0(int param_1, int param_2)
 * body: 10001000-10001004
 * thunk to: FUN_100034f0
 */

undefined4 thunk_FUN_100034f0(int param_1,int param_2)

{
  int *piVar1;
  
  if ((*(int *)(*(int *)(param_1 + 4) + 0xf0) == 0) && (*(int *)(param_2 + 8) == 0xe)) {
    FUN_100036a0(param_1,param_2);
  }
  if (*(int *)(*(int *)(param_1 + 4) + 0xf0) == 0) {
    if (*(int *)(param_2 + 8) != 0xe) {
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar1 + 100))(piVar1,s_Error__not_registered_10012254,param_2 + 0xc);
      return 0;
    }
  }
  else {
    switch(*(undefined4 *)(param_2 + 8)) {
    case 1:
      FUN_10003800(param_1);
      return 0;
    case 2:
      FUN_10003900(param_1,param_2);
      return 0;
    case 3:
      FUN_10003db0(param_1,param_2);
      return 0;
    case 4:
      FUN_100041b0(param_1,param_2);
      return 0;
    case 5:
      FUN_10004f50(param_1,param_2);
      return 0;
    case 6:
      FUN_100060e0(param_1,param_2);
      return 0;
    case 7:
      FUN_10003c90(param_1,param_2);
      return 0;
    case 8:
      FUN_10003bd0(param_1,param_2);
      return 0;
    case 9:
      FUN_10003af0(param_1,param_2);
      return 0;
    case 10:
      FUN_10006a70(param_1,param_2);
      return 0;
    case 0xb:
      FUN_10006490(param_1,param_2);
      return 0;
    case 0xc:
      FUN_10006fe0(param_1,param_2);
      return 0;
    case 0xd:
      FUN_100077a0(param_1,param_2);
    }
  }
  return 0;
}


