
/* ==== FUN_10001800 @ 10001800 ==== 
 * signature: int __stdcall FUN_10001800(int param_1, int * param_2, int * param_3)
 * body: 10001800-10001f47
 */

int FUN_10001800(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 local_880;
  undefined4 local_87c;
  undefined4 local_878;
  undefined4 local_874;
  undefined4 local_870;
  int local_86c;
  short local_868;
  undefined2 local_866;
  undefined4 local_58 [2];
  undefined2 local_50 [2];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28 [3];
  byte *local_1c;
  int *local_18;
  int local_14;
  int *local_10;
  int *local_c;
  undefined2 local_6;
  
  piVar3 = (int *)(param_1 + 4);
  local_14 = (**(code **)(**(int **)(*piVar3 + 8) + 0xc))
                       (*(int **)(*piVar3 + 8),&DAT_10013250,&DAT_100132b0,&local_c);
  if (local_14 == 0) {
    local_14 = (**(code **)(**(int **)(*piVar3 + 8) + 0xc))
                         (*(int **)(*piVar3 + 8),&DAT_10013250,&DAT_100132f0,&local_10);
    if (local_14 != 0) {
      (**(code **)(*local_c + 8))(local_c);
      return local_14;
    }
    iVar1 = FUN_10002130(param_3,&DAT_10013390);
    if ((iVar1 != 0) && (param_2 != (int *)0x0)) {
      iVar1 = *piVar3;
      local_18 = param_2;
      uVar2 = FUN_10002f20((undefined4 *)(iVar1 + 0x20));
      *(undefined4 *)(iVar1 + 0xa8) = uVar2;
      **(undefined4 **)(*piVar3 + 0xa8) = FUN_100026d0;
      DAT_100140e4 = 0;
      FUN_10002710((int *)(*piVar3 + 0xa8));
      *(undefined4 *)(*piVar3 + 0xbc) = *(undefined4 *)(*piVar3 + 8);
      if (DAT_100140e4 != 0) {
        (**(code **)(*local_c + 8))(local_c);
        (**(code **)(*local_10 + 8))(local_10);
        return DAT_100140e4;
      }
      piVar4 = *(int **)(*piVar3 + 0x1c);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))(piVar4);
      }
      *(undefined4 *)(*piVar3 + 0x1c) = 0;
      local_14 = (**(code **)(*local_c + 0xc))(local_c,s_kMoaCfFormat_JPEG_10014020,&local_6);
      if (local_14 != 0) {
        (**(code **)(*local_c + 8))(local_c);
        (**(code **)(*local_10 + 8))(local_10);
        return local_14;
      }
      local_4c = 0;
      local_50[0] = local_6;
      local_48 = 1;
      local_44 = 0xffffffff;
      local_40 = 2;
      local_14 = (**(code **)(*local_10 + 0x24))
                           (local_10,*(undefined4 *)(*piVar3 + 0x18),local_50,*piVar3 + 0x1c);
      if (local_14 != 0) {
        (**(code **)(*local_c + 8))(local_c);
        (**(code **)(*local_10 + 8))(local_10);
        return local_14;
      }
      uVar2 = 0;
      piVar4 = *(int **)(*piVar3 + 0x1c);
      local_14 = (**(code **)(*piVar4 + 0xc))(piVar4,0,2);
      if (local_14 != 0) {
        (**(code **)(*local_c + 8))(local_c);
        (**(code **)(*local_10 + 8))(local_10);
        (**(code **)(**(int **)(*piVar3 + 0x1c) + 8))(*(int **)(*piVar3 + 0x1c));
        return local_14;
      }
      FUN_10002de0(*piVar3 + 0xa8,*(undefined4 *)(*piVar3 + 0x1c));
      if (DAT_100140e4 != 0) {
        (**(code **)(*local_c + 8))(local_c);
        (**(code **)(*local_10 + 8))(local_10);
        (**(code **)(**(int **)(*piVar3 + 0x1c) + 0x10))(*(int **)(*piVar3 + 0x1c));
        (**(code **)(**(int **)(*piVar3 + 0x1c) + 8))(*(int **)(*piVar3 + 0x1c));
        return DAT_100140e4;
      }
      DAT_100140e8 = 1;
      iVar1 = __setjmp3((undefined4 *)&DAT_10015b40,0,(int)piVar4,uVar2);
      if (iVar1 == 0) {
        FUN_10002790((int *)(*(int *)(param_1 + 4) + 0xa8),'\x01');
      }
      DAT_100140e8 = 0;
      if (DAT_100140e4 != 0) {
        (**(code **)(*local_c + 8))(local_c);
        (**(code **)(*local_10 + 8))(local_10);
        piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
        (**(code **)(*piVar3 + 0x10))(piVar3);
        piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
        (**(code **)(*piVar3 + 8))(piVar3);
        return DAT_100140e4;
      }
      iVar1 = *(int *)(param_1 + 4);
      piVar3 = (int *)(param_1 + 4);
      if ((*(int *)(iVar1 + 0xd4) == 5) || (*(int *)(iVar1 + 0xd4) == 4)) {
        local_28[0] = 4;
        local_28[1] = 0;
        local_2c = 2;
      }
      else {
        local_28[0] = 0;
        local_2c = 1;
      }
      local_30 = *(undefined4 *)(iVar1 + 0xc4);
      local_34 = *(undefined4 *)(iVar1 + 200);
      local_58[0] = 0;
      local_14 = (**(code **)(*local_18 + 0x14))
                           (local_18,local_2c,local_28,1,&local_34,0,1,local_58);
      if (local_14 != 0) {
        (**(code **)(*local_c + 8))(local_c);
        (**(code **)(*local_10 + 8))(local_10);
        (**(code **)(**(int **)(*piVar3 + 0x1c) + 0x10))(*(int **)(*piVar3 + 0x1c));
        (**(code **)(**(int **)(*piVar3 + 0x1c) + 8))(*(int **)(*piVar3 + 0x1c));
        return local_14;
      }
      if (local_28[0] == 4) {
        *(undefined4 *)(*piVar3 + 0xd4) = 4;
      }
      else {
        *(undefined4 *)(*piVar3 + 0xd4) = 2;
      }
      FUN_10002b30((int *)(*piVar3 + 0xa8));
      if (DAT_100140e4 != 0) {
        (**(code **)(*local_c + 8))(local_c);
        (**(code **)(*local_10 + 8))(local_10);
        (**(code **)(**(int **)(*piVar3 + 0x1c) + 0x10))(*(int **)(*piVar3 + 0x1c));
        (**(code **)(**(int **)(*piVar3 + 0x1c) + 8))(*(int **)(*piVar3 + 0x1c));
        return DAT_100140e4;
      }
      local_880 = local_34;
      local_87c = local_30;
      local_874 = 0x48;
      local_878 = 0x48;
      local_86c = local_28[0];
      local_870 = 0;
      local_868 = 4;
      if (local_28[0] != 4) {
        local_868 = 3;
      }
      local_866 = 8;
      local_14 = (**(code **)(*local_18 + 0x18))(local_18,&local_880);
      if (local_14 == 0) {
        local_1c = (byte *)FUN_1000ec70(*(int *)(*piVar3 + 0xc4) << 2);
        if (local_1c == (byte *)0x0) {
          (**(code **)(*local_c + 8))(local_c);
          (**(code **)(*local_10 + 8))(local_10);
          (**(code **)(**(int **)(*piVar3 + 0x1c) + 0x10))(*(int **)(*piVar3 + 0x1c));
          (**(code **)(**(int **)(*piVar3 + 0x1c) + 8))(*(int **)(*piVar3 + 0x1c));
          return local_14;
        }
        local_28[2] = 0;
        iVar1 = local_14;
        if (0 < *(int *)(*piVar3 + 200)) {
          do {
            local_14 = iVar1;
            iVar1 = FUN_10002cd0((int *)(*piVar3 + 0xa8),&local_1c,1);
            if (DAT_100140e4 != 0) {
              (**(code **)(*local_c + 8))(local_c);
              (**(code **)(*local_10 + 8))(local_10);
              (**(code **)(**(int **)(*piVar3 + 0x1c) + 0x10))(*(int **)(*piVar3 + 0x1c));
              (**(code **)(**(int **)(*piVar3 + 0x1c) + 8))(*(int **)(*piVar3 + 0x1c));
              FUN_1000ec50(local_1c);
              return DAT_100140e4;
            }
            if (iVar1 != 1) {
              (**(code **)(*local_c + 8))(local_c);
              (**(code **)(*local_10 + 8))(local_10);
              (**(code **)(**(int **)(*piVar3 + 0x1c) + 0x10))(*(int **)(*piVar3 + 0x1c));
              (**(code **)(**(int **)(*piVar3 + 0x1c) + 8))(*(int **)(*piVar3 + 0x1c));
              FUN_1000ec50(local_1c);
              return local_14;
            }
            if (*(int *)(*piVar3 + 0xd4) == 4) {
              FUN_100017c0(local_1c,*(int *)(*piVar3 + 0xc4));
            }
            iVar1 = *piVar3;
            if ((*(int *)(iVar1 + 0xd4) == 2) || (*(int *)(iVar1 + 0xd4) == 4)) {
              iVar1 = *(int *)(iVar1 + 0xc4) * (int)local_868;
            }
            else {
              FUN_10001f50((int)local_1c,*(int *)(iVar1 + 0xc4));
              iVar1 = *(int *)(*piVar3 + 0xc4) * (int)local_868;
            }
            local_14 = (**(code **)(*local_18 + 0x1c))(local_18,local_28[2],local_1c,iVar1);
            if (local_14 != 0) {
              (**(code **)(*local_c + 8))(local_c);
              (**(code **)(*local_10 + 8))(local_10);
              (**(code **)(**(int **)(*piVar3 + 0x1c) + 0x10))(*(int **)(*piVar3 + 0x1c));
              (**(code **)(**(int **)(*piVar3 + 0x1c) + 8))(*(int **)(*piVar3 + 0x1c));
              FUN_1000ec50(local_1c);
              return local_14;
            }
            local_28[2] = local_28[2] + 1;
            local_14 = 0;
            iVar1 = 0;
          } while (local_28[2] < *(int *)(*piVar3 + 200));
        }
        FUN_1000ec50(local_1c);
        local_14 = (**(code **)(*local_18 + 0x20))(local_18);
        if (local_14 == 0) {
          FUN_10002a70((int *)(*piVar3 + 0xa8));
          FUN_10002780(*piVar3 + 0xa8);
          (**(code **)(**(int **)(*piVar3 + 0x1c) + 0x10))(*(int **)(*piVar3 + 0x1c));
          (**(code **)(**(int **)(*piVar3 + 0x1c) + 8))(*(int **)(*piVar3 + 0x1c));
          *(undefined4 *)(*piVar3 + 0x1c) = 0;
          (**(code **)(*local_c + 8))(local_c);
          (**(code **)(*local_10 + 8))(local_10);
          return 0;
        }
        (**(code **)(*local_c + 8))(local_c);
        (**(code **)(*local_10 + 8))(local_10);
        (**(code **)(**(int **)(*piVar3 + 0x1c) + 0x10))(*(int **)(*piVar3 + 0x1c));
        (**(code **)(**(int **)(*piVar3 + 0x1c) + 8))(*(int **)(*piVar3 + 0x1c));
        return local_14;
      }
      (**(code **)(*local_c + 8))(local_c);
      (**(code **)(*local_10 + 8))(local_10);
      (**(code **)(**(int **)(*piVar3 + 0x1c) + 0x10))(*(int **)(*piVar3 + 0x1c));
      (**(code **)(**(int **)(*piVar3 + 0x1c) + 8))(*(int **)(*piVar3 + 0x1c));
      return local_14;
    }
    (**(code **)(*local_c + 8))(local_c);
    (**(code **)(*local_10 + 8))(local_10);
    local_14 = -0x7ffbffff;
  }
  return local_14;
}


