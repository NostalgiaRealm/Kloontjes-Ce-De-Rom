
/* ==== FUN_10002168 @ 10002168 ==== 
 * signature: int __thiscall FUN_10002168(void * this, int * param_1)
 * body: 10002168-10002497
 */

int __thiscall FUN_10002168(void *this,int *param_1)

{
  undefined1 *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 local_874;
  undefined4 local_870;
  undefined4 local_86c;
  undefined4 local_868;
  undefined4 local_864;
  int local_860;
  undefined2 local_85c;
  undefined2 local_85a;
  undefined2 local_858;
  undefined2 local_856;
  undefined4 local_854;
  undefined4 local_850;
  undefined4 local_84c;
  undefined2 local_848 [1022];
  undefined4 local_4c [4];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  uint local_28;
  undefined4 local_24;
  int *local_20;
  int local_1c;
  int local_18;
  uint local_14;
  int local_10;
  undefined4 *local_c;
  undefined2 local_8;
  char local_6;
  
  if (param_1 == (int *)0x0) {
    local_10 = -0x7ffbffff;
  }
  else {
    local_2c = 2;
    local_c = this;
    local_6 = FUN_100031f4(*(int *)((int)this + 0x1ec));
    if (local_6 == '\0') {
      local_34 = 2;
    }
    else {
      local_34 = 3;
      local_24 = 0;
    }
    local_28 = (uint)(local_6 != '\0');
    local_4c[0] = 0;
    local_38 = local_c[7];
    local_3c = local_c[8];
    local_10 = (**(code **)(*param_1 + 0x14))(param_1,local_34,&local_2c,1,&local_3c,0,1,local_4c);
    if (local_10 == 0) {
      *(int *)(local_c[0x7b] + 0x14) = local_2c;
      local_874 = local_3c;
      local_868 = 0x48;
      local_870 = local_38;
      local_86c = 0x48;
      local_864 = 0;
      local_860 = local_2c;
      if (local_2c == 2) {
        local_854 = 0x100;
        local_850 = 0x100;
        local_85c = 1;
        local_20 = (int *)FUN_100031ec(local_c[0x7b]);
        local_1c = 0;
        puVar5 = &local_84c;
        do {
          *(undefined2 *)puVar5 = 0;
          puVar6 = puVar5 + 2;
          *(ushort *)((int)puVar5 + 2) =
               CONCAT11(*(undefined1 *)(*local_20 + local_1c),*(undefined1 *)(*local_20 + local_1c))
          ;
          *(ushort *)(puVar5 + 1) =
               CONCAT11(*(undefined1 *)(local_20[1] + local_1c),
                        *(undefined1 *)(local_20[1] + local_1c));
          puVar1 = (undefined1 *)(local_20[2] + local_1c);
          local_1c = local_1c + 1;
          local_8 = CONCAT11(*puVar1,*puVar1);
          *(undefined2 *)((int)puVar5 + 6) = local_8;
          puVar5 = puVar6;
        } while (puVar6 < local_4c);
      }
      else {
        local_85c = 3;
        if (local_2c != 0) {
          local_85c = 4;
        }
      }
      local_85a = 8;
      cVar2 = FUN_100031f4(local_c[0x7b]);
      if (cVar2 == '\0') {
        local_856 = 0;
      }
      else {
        local_856 = 1;
        uVar3 = FUN_100031ff(local_c[0x7b]);
        local_858 = (undefined2)uVar3;
      }
      puVar5 = &local_874;
      piVar7 = param_1;
      local_10 = (**(code **)(*param_1 + 0x18))();
      if (local_10 == 0) {
        local_14 = 0;
        local_10 = 0;
        if (local_c[8] != 0) {
          do {
            *(code **)*local_c = FUN_10001d87;
            iVar4 = __setjmp3((undefined4 *)&DAT_100101d0,0,(int)piVar7,puVar5);
            if (iVar4 != 0) {
              *(code **)*local_c = FUN_10001dae;
              return -0x7ffbed3d;
            }
            local_30 = (**(code **)(local_c[0x7b] + 8))(local_c,local_c[0x7b]);
            *(code **)*local_c = FUN_10001dae;
            local_18 = 0;
            if (0 < local_30) {
              do {
                if (local_2c == 0) {
                  iVar4 = local_c[7] * 3;
                  uVar3 = *(undefined4 *)(*(int *)(local_c[0x7b] + 0x18) + local_18 * 4);
                }
                else if (local_2c == 1) {
                  iVar4 = local_c[7] << 2;
                  uVar3 = *(undefined4 *)(*(int *)(local_c[0x7b] + 0x18) + local_18 * 4);
                }
                else {
                  iVar4 = local_c[7];
                  uVar3 = *(undefined4 *)(*(int *)(local_c[0x7b] + 0x18) + local_18 * 4);
                }
                iVar4 = (**(code **)(*param_1 + 0x1c))(param_1,local_14,uVar3,iVar4);
                if (iVar4 != 0) {
                  return iVar4;
                }
                local_18 = local_18 + 1;
                local_10 = 0;
              } while (local_18 < local_30);
            }
            local_14 = local_14 + 1;
          } while (local_14 < (uint)local_c[8]);
        }
        local_10 = (**(code **)(*param_1 + 0x20))(param_1);
        local_c[0x7e] = local_c[0x7e] + 1;
      }
    }
  }
  return local_10;
}


