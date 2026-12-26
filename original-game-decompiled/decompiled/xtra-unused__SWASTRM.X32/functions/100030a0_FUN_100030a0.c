
/* ==== FUN_100030a0 @ 100030a0 ==== 
 * signature: int __stdcall FUN_100030a0(int param_1)
 * body: 100030a0-100032a6
 */

int FUN_100030a0(int param_1)

{
  void *_Dst;
  void *_Dst_00;
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  uint local_1c;
  int local_18;
  undefined1 local_14 [4];
  uint *local_10;
  uint *local_c;
  uint *local_8;
  
  local_18 = 0;
  local_8 = (uint *)0x0;
  iVar1 = local_18;
  if ((*(int *)(param_1 + 0x10c0) != 0) &&
     (local_8 = (uint *)(**(code **)(**(int **)(param_1 + 0x10) + 0xc))
                                  (*(int **)(param_1 + 0x10),*(int *)(param_1 + 0x10c0) * 0x24),
     iVar1 = local_18, local_8 != (uint *)0x0)) {
    uVar3 = 0;
    if (*(int *)(param_1 + 0x10c0) != 0) {
      puVar4 = local_8 + 1;
      do {
        uVar3 = uVar3 + 1;
        iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x18))
                          (*(int **)(param_1 + 0x14),param_1 + 0x1360,uVar3,local_14);
        if (iVar1 == 0) {
          (**(code **)(**(int **)(param_1 + 0xc) + 0x44))
                    (*(int **)(param_1 + 0xc),local_14,puVar4,0x20);
          (**(code **)(**(int **)(param_1 + 0xc) + 0x30))(*(int **)(param_1 + 0xc),local_14);
        }
        iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x18))
                          (*(int **)(param_1 + 0x14),param_1 + 0x1358,uVar3,local_14);
        if (iVar1 == 0) {
          (**(code **)(**(int **)(param_1 + 0xc) + 0x34))
                    (*(int **)(param_1 + 0xc),local_14,puVar4 + -1);
          (**(code **)(**(int **)(param_1 + 0xc) + 0x30))(*(int **)(param_1 + 0xc),local_14);
        }
        puVar4 = puVar4 + 9;
      } while (uVar3 < *(uint *)(param_1 + 0x10c0));
    }
    _Dst = (void *)(param_1 + 0x1358);
    (**(code **)(**(int **)(param_1 + 0xc) + 0x30))(*(int **)(param_1 + 0xc),_Dst);
    _Dst_00 = (void *)(param_1 + 0x1360);
    _memset(_Dst,0,8);
    (**(code **)(**(int **)(param_1 + 0xc) + 0x30))(*(int **)(param_1 + 0xc),_Dst_00);
    _memset(_Dst_00,0,8);
    iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0xc))(*(int **)(param_1 + 0x14),_Dst);
    if ((iVar1 == 0) &&
       (iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0xc))(*(int **)(param_1 + 0x14),_Dst_00),
       iVar1 == 0)) {
      do {
        local_1c = 0x7fffffff;
        local_c = (uint *)0x0;
        puVar4 = *(uint **)(param_1 + 0x10c0);
        puVar2 = local_8;
        local_10 = puVar4;
        if (puVar4 != (uint *)0x0) {
          do {
            if (*puVar2 < local_1c) {
              local_10 = local_c;
              local_1c = *puVar2;
            }
            local_c = (uint *)((int)local_c + 1);
            puVar2 = puVar2 + 9;
          } while (local_c < puVar4);
        }
        if (local_10 < puVar4) {
          local_c = local_8 + (int)local_10 * 9;
          (**(code **)(**(int **)(param_1 + 0xc) + 100))
                    (*(int **)(param_1 + 0xc),local_c + 1,local_2c);
          (**(code **)(**(int **)(param_1 + 0x14) + 0x10))
                    (*(int **)(param_1 + 0x14),_Dst_00,local_2c);
          (**(code **)(**(int **)(param_1 + 0xc) + 0x30))(*(int **)(param_1 + 0xc),local_2c);
          (**(code **)(**(int **)(param_1 + 0xc) + 0x58))
                    (*(int **)(param_1 + 0xc),*local_c,local_24);
          (**(code **)(**(int **)(param_1 + 0x14) + 0x10))(*(int **)(param_1 + 0x14),_Dst,local_24);
          (**(code **)(**(int **)(param_1 + 0xc) + 0x30))(*(int **)(param_1 + 0xc),local_24);
          *local_c = 0x7fffffff;
        }
        iVar1 = local_18;
      } while (local_10 < *(uint **)(param_1 + 0x10c0));
    }
  }
  local_18 = iVar1;
  if (local_8 != (uint *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x10))(*(int **)(param_1 + 0x10),local_8);
  }
  return local_18;
}


