
/* ==== FUN_100032c5 @ 100032c5 ==== 
 * signature: size_t __cdecl FUN_100032c5(undefined2 * param_1)
 * body: 100032c5-1000347a
 */

size_t __cdecl FUN_100032c5(undefined2 *param_1)

{
  undefined4 uVar1;
  bool bVar2;
  undefined3 extraout_var;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_18;
  int local_14;
  int local_10;
  undefined4 *local_c;
  size_t local_8;
  
  iVar7 = 1;
  if (DAT_10020b38 == 0) {
    iVar7 = (int)DAT_10020b12;
  }
  if (DAT_10020b10 == 3) {
    if (DAT_10020b2e == 1) {
      iVar5 = 0x480;
    }
    else {
      iVar5 = 0x240;
    }
    local_8 = (iVar5 << ((byte)iVar7 & 0x1f)) >> ((char)DAT_10020b40 + DAT_10020b44 & 0x1fU);
    if ((DAT_10020b3c != 0) && (DAT_10020b2e != 1)) {
      local_8 = local_8 * 2;
    }
    FUN_10006092();
    bVar2 = FUN_10006465();
    if (CONCAT31(extraout_var,bVar2) == 0) {
      if (DAT_10020b40 == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = 0x50;
      }
      _memset(param_1,iVar7,local_8);
    }
    else {
      iVar5 = 0;
      if ((DAT_10020b2e == 1) != 0xffffffff) {
        do {
          iVar6 = 0;
          if (0 < DAT_10020b12) {
            do {
              FUN_100064e4(iVar5,iVar6);
              FUN_10005dda(iVar5,iVar6);
              iVar8 = iVar6 + 1;
              FUN_1000596d(iVar5,iVar6);
              iVar6 = iVar8;
            } while (iVar8 < DAT_10020b12);
          }
          FUN_1000347b(iVar5);
          iVar6 = 0;
          if (0 < iVar7) {
            do {
              FUN_10003bdb(iVar5,iVar6);
              FUN_10003cf7(iVar5,iVar6);
              FUN_10003f07(iVar5,iVar6);
              iVar8 = iVar6 + 1;
              FUN_100043ff(iVar5,iVar6);
              iVar6 = iVar8;
            } while (iVar8 < iVar7);
            if (0 < iVar7) {
              iVar6 = 0;
              local_10 = iVar7;
              do {
                puVar4 = (undefined4 *)((int)&DAT_1001a920 + iVar6);
                local_c = (undefined4 *)((int)&DAT_1001bb20 + iVar6);
                local_14 = 0x12;
                do {
                  local_18 = 0x20;
                  puVar3 = local_c;
                  do {
                    uVar1 = *puVar3;
                    puVar3 = puVar3 + 0x12;
                    *puVar4 = uVar1;
                    puVar4 = puVar4 + 1;
                    local_18 = local_18 + -1;
                  } while (local_18 != 0);
                  local_c = local_c + 1;
                  local_14 = local_14 + -1;
                } while (local_14 != 0);
                iVar6 = iVar6 + 0x900;
                local_10 = local_10 + -1;
              } while (local_10 != 0);
            }
          }
          param_1 = FUN_100048ca(param_1);
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)((DAT_10020b2e == 1) + 1));
      }
    }
  }
  else {
    local_8 = 0;
  }
  return local_8;
}


