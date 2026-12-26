
/* ==== FUN_1001843a @ 1001843a ==== 
 * signature: undefined4 __cdecl FUN_1001843a(int * param_1, int param_2)
 * body: 1001843a-10018966
 */

undefined4 __cdecl FUN_1001843a(int *param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined1 *local_1c;
  undefined1 *local_18;
  undefined1 *local_14;
  uint local_c;
  
  local_c = 0;
  do {
    if ((uint)param_1[0x1a] < 0x106) {
      FUN_10017c01(param_1);
      if (((uint)param_1[0x1a] < 0x106) && (param_2 == 0)) {
        return 0;
      }
      if (param_1[0x1a] == 0) {
        if (param_1[0x17] != 0) {
          FUN_1001cf93((int)param_1,0,(uint)*(byte *)(param_1[0x18] + -1 + param_1[0xb]));
          param_1[0x17] = 0;
        }
        if (param_1[0x14] < 0) {
          local_1c = (undefined1 *)0x0;
        }
        else {
          local_1c = (undefined1 *)(param_1[0x14] + param_1[0xb]);
        }
        FUN_1001cbab((int)param_1,local_1c,param_1[0x18] - param_1[0x14],(uint)(param_2 == 4));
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
    if (2 < (uint)param_1[0x1a]) {
      param_1[0xf] = ((uint)*(byte *)(param_1[0x18] + 2 + param_1[0xb]) ^
                     param_1[0xf] << (*(byte *)(param_1 + 0x13) & 0x1f)) & param_1[0x12];
      uVar1 = *(ushort *)(param_1[0xe] + param_1[0xf] * 2);
      local_c = (uint)uVar1;
      *(ushort *)(param_1[0xd] + (param_1[10] & param_1[0x18]) * 2) = uVar1;
      *(short *)(param_1[0xe] + param_1[0xf] * 2) = (short)param_1[0x18];
    }
    param_1[0x1b] = param_1[0x15];
    param_1[0x16] = param_1[0x19];
    param_1[0x15] = 2;
    if (((local_c != 0) && ((uint)param_1[0x1b] < (uint)param_1[0x1d])) &&
       (param_1[0x18] - local_c <= param_1[8] - 0x106U)) {
      if (param_1[0x1f] != 2) {
        uVar5 = FUN_100178bf((int)param_1,local_c);
        param_1[0x15] = uVar5;
      }
      if (((uint)param_1[0x15] < 6) &&
         ((param_1[0x1f] == 1 ||
          ((param_1[0x15] == 3 && (0x1000 < (uint)(param_1[0x18] - param_1[0x19]))))))) {
        param_1[0x15] = 2;
      }
    }
    if (((uint)param_1[0x1b] < 3) || ((uint)param_1[0x1b] < (uint)param_1[0x15])) {
      if (param_1[0x17] == 0) {
        param_1[0x17] = 1;
        param_1[0x18] = param_1[0x18] + 1;
        param_1[0x1a] = param_1[0x1a] + -1;
      }
      else {
        bVar4 = FUN_1001cf93((int)param_1,0,(uint)*(byte *)(param_1[0x18] + -1 + param_1[0xb]));
        if (CONCAT31(extraout_var_00,bVar4) != 0) {
          if (param_1[0x14] < 0) {
            local_18 = (undefined1 *)0x0;
          }
          else {
            local_18 = (undefined1 *)(param_1[0x14] + param_1[0xb]);
          }
          FUN_1001cbab((int)param_1,local_18,param_1[0x18] - param_1[0x14],0);
          param_1[0x14] = param_1[0x18];
          FUN_100170ca(*param_1);
        }
        param_1[0x18] = param_1[0x18] + 1;
        param_1[0x1a] = param_1[0x1a] + -1;
        if (*(int *)(*param_1 + 0x10) == 0) {
          return 0;
        }
      }
    }
    else {
      iVar2 = param_1[0x1a];
      iVar3 = param_1[0x18];
      bVar4 = FUN_1001cf93((int)param_1,(param_1[0x18] + -1) - param_1[0x16],param_1[0x1b] + -3);
      param_1[0x1a] = param_1[0x1a] - (param_1[0x1b] + -1);
      param_1[0x1b] = param_1[0x1b] + -2;
      do {
        param_1[0x18] = param_1[0x18] + 1;
        if ((uint)param_1[0x18] <= (iVar2 + iVar3) - 3U) {
          param_1[0xf] = ((uint)*(byte *)(param_1[0x18] + 2 + param_1[0xb]) ^
                         param_1[0xf] << (*(byte *)(param_1 + 0x13) & 0x1f)) & param_1[0x12];
          uVar1 = *(ushort *)(param_1[0xe] + param_1[0xf] * 2);
          local_c = (uint)uVar1;
          *(ushort *)(param_1[0xd] + (param_1[10] & param_1[0x18]) * 2) = uVar1;
          *(short *)(param_1[0xe] + param_1[0xf] * 2) = (short)param_1[0x18];
        }
        param_1[0x1b] = param_1[0x1b] + -1;
      } while (param_1[0x1b] != 0);
      param_1[0x17] = 0;
      param_1[0x15] = 2;
      param_1[0x18] = param_1[0x18] + 1;
      if (CONCAT31(extraout_var,bVar4) != 0) {
        if (param_1[0x14] < 0) {
          local_14 = (undefined1 *)0x0;
        }
        else {
          local_14 = (undefined1 *)(param_1[0x14] + param_1[0xb]);
        }
        FUN_1001cbab((int)param_1,local_14,param_1[0x18] - param_1[0x14],0);
        param_1[0x14] = param_1[0x18];
        FUN_100170ca(*param_1);
        if (*(int *)(*param_1 + 0x10) == 0) {
          return 0;
        }
      }
    }
  } while( true );
}


