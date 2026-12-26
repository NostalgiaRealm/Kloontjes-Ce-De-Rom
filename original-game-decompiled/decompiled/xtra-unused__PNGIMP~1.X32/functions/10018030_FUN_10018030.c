
/* ==== FUN_10018030 @ 10018030 ==== 
 * signature: undefined4 __cdecl FUN_10018030(int * param_1, int param_2)
 * body: 10018030-10018439
 */

undefined4 __cdecl FUN_10018030(int *param_1,int param_2)

{
  ushort uVar1;
  bool bVar2;
  uint uVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined1 *local_14;
  undefined1 *local_10;
  uint local_c;
  int local_8;
  
  local_c = 0;
  do {
    if ((uint)param_1[0x1a] < 0x106) {
      FUN_10017c01(param_1);
      if (((uint)param_1[0x1a] < 0x106) && (param_2 == 0)) {
        return 0;
      }
      if (param_1[0x1a] == 0) {
        if (param_1[0x14] < 0) {
          local_14 = (undefined1 *)0x0;
        }
        else {
          local_14 = (undefined1 *)(param_1[0x14] + param_1[0xb]);
        }
        FUN_1001cbab((int)param_1,local_14,param_1[0x18] - param_1[0x14],(uint)(param_2 == 4));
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
    if (((local_c != 0) && (param_1[0x18] - local_c <= param_1[8] - 0x106U)) && (param_1[0x1f] != 2)
       ) {
      uVar3 = FUN_100178bf((int)param_1,local_c);
      param_1[0x15] = uVar3;
    }
    if ((uint)param_1[0x15] < 3) {
      bVar2 = FUN_1001cf93((int)param_1,0,(uint)*(byte *)(param_1[0x18] + param_1[0xb]));
      local_8 = CONCAT31(extraout_var_00,bVar2);
      param_1[0x1a] = param_1[0x1a] + -1;
      param_1[0x18] = param_1[0x18] + 1;
    }
    else {
      bVar2 = FUN_1001cf93((int)param_1,param_1[0x18] - param_1[0x19],param_1[0x15] + -3);
      local_8 = CONCAT31(extraout_var,bVar2);
      param_1[0x1a] = param_1[0x1a] - param_1[0x15];
      if (((uint)param_1[0x1d] < (uint)param_1[0x15]) || ((uint)param_1[0x1a] < 3)) {
        param_1[0x18] = param_1[0x18] + param_1[0x15];
        param_1[0x15] = 0;
        param_1[0xf] = (uint)*(byte *)(param_1[0x18] + param_1[0xb]);
        param_1[0xf] = ((uint)*(byte *)(param_1[0x18] + 1 + param_1[0xb]) ^
                       param_1[0xf] << (*(byte *)(param_1 + 0x13) & 0x1f)) & param_1[0x12];
      }
      else {
        param_1[0x15] = param_1[0x15] + -1;
        do {
          param_1[0x18] = param_1[0x18] + 1;
          param_1[0xf] = ((uint)*(byte *)(param_1[0x18] + 2 + param_1[0xb]) ^
                         param_1[0xf] << (*(byte *)(param_1 + 0x13) & 0x1f)) & param_1[0x12];
          uVar1 = *(ushort *)(param_1[0xe] + param_1[0xf] * 2);
          local_c = (uint)uVar1;
          *(ushort *)(param_1[0xd] + (param_1[10] & param_1[0x18]) * 2) = uVar1;
          *(short *)(param_1[0xe] + param_1[0xf] * 2) = (short)param_1[0x18];
          param_1[0x15] = param_1[0x15] + -1;
        } while (param_1[0x15] != 0);
        param_1[0x18] = param_1[0x18] + 1;
      }
    }
    if (local_8 != 0) {
      if (param_1[0x14] < 0) {
        local_10 = (undefined1 *)0x0;
      }
      else {
        local_10 = (undefined1 *)(param_1[0x14] + param_1[0xb]);
      }
      FUN_1001cbab((int)param_1,local_10,param_1[0x18] - param_1[0x14],0);
      param_1[0x14] = param_1[0x18];
      FUN_100170ca(*param_1);
      if (*(int *)(*param_1 + 0x10) == 0) {
        return 0;
      }
    }
  } while( true );
}


