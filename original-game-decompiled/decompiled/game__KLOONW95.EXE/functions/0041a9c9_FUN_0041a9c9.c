
/* ==== FUN_0041a9c9 @ 0041a9c9 ==== 
 * signature: int __stdcall FUN_0041a9c9(uint param_1, int * param_2)
 * body: 0041a9c9-0041abe3
 */

int FUN_0041a9c9(uint param_1,int *param_2)

{
  bool bVar1;
  int *piVar2;
  undefined3 extraout_var;
  int *piVar3;
  undefined3 extraout_var_00;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;
  undefined1 local_138 [264];
  undefined4 local_30 [5];
  int local_1c;
  uint *local_18;
  uint *local_14;
  uint *local_10;
  int *local_c;
  int local_8;
  
  puVar5 = (uint *)0x0;
  piVar2 = (int *)FUN_0041701e(param_1);
  local_10 = (uint *)0x0;
  local_18 = (uint *)0x0;
  local_14 = (uint *)0x0;
  local_c = (int *)0x0;
  if (*param_2 == 0x65) {
    if (param_2[1] == 0x24b) {
      if ((*(byte *)(piVar2 + 3) & 0x10) == 0) {
        puVar5 = (uint *)FUN_00503944((HGLOBAL)param_2[2],1);
        if (puVar5 == (uint *)0x0) {
          local_8 = -0x7ffbfffe;
        }
        else {
          local_8 = FUN_004b122f(s_kMoaCfFormat_WAVE_00527618,local_30);
          if (local_8 == 0) {
            local_8 = FUN_004afd0a(puVar5,(int *)&local_c,local_30);
            if (local_8 == 0) {
              local_8 = FUN_004b0847(local_c,&local_18,&local_14,&local_10,(undefined1 *)0x0);
            }
          }
          if (local_8 == 0) {
            FUN_004b8a59(s_kMoaCfFormat_WAVE_00527618,local_138,0x104);
            FUN_00415053(piVar2,0x10,local_138,0x106);
            if ((uint *)piVar2[7] != (uint *)0x0) {
              FUN_00502f5f((uint *)piVar2[7]);
            }
            piVar2[7] = (int)local_10;
            local_10 = (uint *)0x0;
            if ((uint *)piVar2[4] != (uint *)0x0) {
              FUN_00502f5f((uint *)piVar2[4]);
            }
            piVar2[4] = (int)local_18;
            local_18 = (uint *)0x0;
            if ((uint *)piVar2[6] != (uint *)0x0) {
              FUN_00502f5f((uint *)piVar2[6]);
            }
            piVar2[6] = (int)local_14;
            local_14 = (uint *)0x0;
            bVar1 = FUN_004e8e2e(param_1);
            if (CONCAT31(extraout_var,bVar1) == 0) {
              FUN_00414e96(piVar2,0);
            }
            else {
              FUN_00414e96(piVar2,(int)puVar5);
              puVar5 = (uint *)0x0;
            }
            piVar3 = (int *)FUN_0041422f((short)param_1);
            local_1c = piVar2[1];
            if (((piVar3 != (int *)0x0) && (*piVar3 != 0)) && (0 < local_1c)) {
              bVar1 = FUN_004e8e2e(param_1);
              if (CONCAT31(extraout_var_00,bVar1) == 0) {
                iVar6 = 0x6564694d;
              }
              else {
                iVar6 = 0x736e6453;
              }
              FUN_0045d44c((undefined4 *)*piVar3,iVar6,local_1c);
            }
            FUN_0043498e(param_1);
            *(byte *)((int)piVar2 + 0xd) = *(byte *)((int)piVar2 + 0xd) | 8;
            FUN_004172e1(param_1,0x2004);
            uVar4 = FUN_00414f8f(piVar2,0);
            if ((char)uVar4 != '\0') {
              FUN_00414fb9(piVar2,0,'\0');
            }
          }
        }
      }
      else {
        local_8 = -0x7ffbf443;
      }
    }
    else {
      local_8 = -0x7ffbf444;
    }
  }
  else {
    local_8 = -0x7ffbf445;
  }
  if (local_18 != (uint *)0x0) {
    FUN_00502f5f(local_18);
  }
  if (local_14 != (uint *)0x0) {
    FUN_00502f5f(local_14);
  }
  if (local_10 != (uint *)0x0) {
    FUN_00502f5f(local_10);
  }
  if (puVar5 != (uint *)0x0) {
    FUN_00502f5f(puVar5);
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  return local_8;
}


