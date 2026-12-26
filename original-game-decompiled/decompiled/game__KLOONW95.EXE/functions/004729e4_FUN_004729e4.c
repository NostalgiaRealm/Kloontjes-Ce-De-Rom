
/* ==== FUN_004729e4 @ 004729e4 ==== 
 * signature: undefined4 __stdcall FUN_004729e4(int param_1, int param_2)
 * body: 004729e4-00472b19
 */

undefined4 FUN_004729e4(int param_1,int param_2)

{
  uint *puVar1;
  ushort uVar2;
  uint in_EAX;
  undefined2 extraout_var;
  uint *puVar3;
  size_t sVar4;
  undefined2 uVar6;
  undefined4 uVar5;
  int iVar7;
  uint *puVar8;
  short sVar9;
  byte local_110;
  byte local_10f [263];
  ushort local_8;
  short local_6;
  
  local_6 = 0;
  puVar8 = (uint *)0x0;
  if (param_2 != -1) {
    puVar8 = FUN_00425e76(param_1,param_2);
    local_6 = FUN_00426492(param_1);
    in_EAX = CONCAT22(extraout_var,local_6);
    if (local_6 == 0) {
      in_EAX = FUN_005038a0(puVar8);
      if (0x15 < in_EAX) {
        FUN_00473c36((int *)puVar8);
        puVar1 = DAT_005349aa;
        sVar9 = *(short *)(*puVar8 + 0x12);
        puVar3 = FUN_0050386e(DAT_005349aa,
                              (int)*(short *)(*DAT_005349aa + 0x12) * (int)sVar9 +
                              (int)*(short *)(*DAT_005349aa + 0x10));
        in_EAX = 0;
        if (puVar3 != (uint *)0x0) {
          in_EAX = *puVar1;
          *(int *)(in_EAX + 0xc) = (int)sVar9;
        }
        iVar7 = 0;
        if (0 < sVar9) {
          do {
            FUN_004b8955((byte *)(*puVar8 + iVar7 + 0x14),&local_110);
            if (local_110 == 0xff) {
              sVar4 = _strlen((char *)local_10f);
              uVar2 = (ushort)sVar4;
            }
            else {
              uVar2 = (ushort)local_110;
            }
            FUN_0041012e(local_10f,local_10f,uVar2);
            if (local_110 == 0xff) {
              sVar4 = _strlen((char *)local_10f);
            }
            else {
              sVar4 = (size_t)local_110;
            }
            iVar7 = sVar4 + 1 + iVar7;
            uVar2 = FUN_00472023(DAT_0053498e,&local_110,&local_8);
            in_EAX = FUN_00481e0c(uVar2);
            sVar9 = sVar9 + -1;
          } while (sVar9 != 0);
        }
      }
    }
  }
  uVar6 = (undefined2)(in_EAX >> 0x10);
  if (puVar8 != (uint *)0x0) {
    uVar5 = FUN_00502f5f(puVar8);
    uVar6 = (undefined2)((uint)uVar5 >> 0x10);
  }
  return CONCAT22(uVar6,local_6);
}


