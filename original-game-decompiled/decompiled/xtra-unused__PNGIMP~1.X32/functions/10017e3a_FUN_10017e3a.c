
/* ==== FUN_10017e3a @ 10017e3a ==== 
 * signature: undefined4 __cdecl FUN_10017e3a(int * param_1, int param_2)
 * body: 10017e3a-1001802f
 */

undefined4 __cdecl FUN_10017e3a(int *param_1,int param_2)

{
  undefined1 *local_c;
  undefined1 *local_8;
  
  do {
    if ((uint)param_1[0x1a] < 2) {
      FUN_10017c01(param_1);
      if ((param_1[0x1a] == 0) && (param_2 == 0)) {
        return 0;
      }
      if (param_1[0x1a] == 0) {
        if (param_1[0x14] < 0) {
          local_c = (undefined1 *)0x0;
        }
        else {
          local_c = (undefined1 *)(param_1[0x14] + param_1[0xb]);
        }
        FUN_1001cbab((int)param_1,local_c,param_1[0x18] - param_1[0x14],(uint)(param_2 == 4));
        param_1[0x14] = param_1[0x18];
        FUN_100170ca(*param_1);
        if (*(int *)(*param_1 + 0x10) == 0) {
          if (param_2 == 4) {
            return 2;
          }
          return 0;
        }
        if (param_2 == 4) {
          return 3;
        }
        return 1;
      }
    }
    param_1[0x18] = param_1[0x18] + param_1[0x1a];
    param_1[0x1a] = 0;
    if ((param_1[0x18] == 0) || (0xfffe < (uint)param_1[0x18])) {
      param_1[0x1a] = param_1[0x18] + -0xffff;
      param_1[0x18] = 0xffff;
    }
    if (param_1[8] - 0x106U <= (uint)(param_1[0x18] - param_1[0x14])) {
      if (param_1[0x14] < 0) {
        local_8 = (undefined1 *)0x0;
      }
      else {
        local_8 = (undefined1 *)(param_1[0x14] + param_1[0xb]);
      }
      FUN_1001cbab((int)param_1,local_8,param_1[0x18] - param_1[0x14],0);
      param_1[0x14] = param_1[0x18];
      FUN_100170ca(*param_1);
      if (*(int *)(*param_1 + 0x10) == 0) {
        return 0;
      }
    }
  } while( true );
}


