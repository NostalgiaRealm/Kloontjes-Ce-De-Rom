
/* ==== FUN_1600_2092 @ 1600:2092 ==== 
 * signature: undefined __stdcall16far FUN_1600_2092(char * param_1, undefined2 param_2, int param_3, undefined2 param_4, int param_5, undefined2 param_6)
 * body: 1600:2092-1600:2174;1600:21a6-1600:2366;1600:2368-1600:24da
 */

void __stdcall16far
FUN_1600_2092(char *param_1,undefined2 param_2,int param_3,undefined2 param_4,int param_5,
             undefined2 param_6)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  bool bVar8;
  int local_12;
  long local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  if (param_1 != (char *)0x0) {
    if (((char *)param_1)[0x21c4] == '\0') {
      bVar8 = *param_1 == '\0';
      if (!bVar8) {
        ((char *)param_1 + 0xb42)[0] = '\0';
        ((char *)param_1 + 0xb42)[1] = '\0';
        ((char *)param_1 + 0xb40)[0] = '\0';
        ((char *)param_1 + 0xb40)[1] = '\0';
        *(undefined1 *)(param_3 + 0x90) = *(undefined1 *)(param_5 + 0x90);
      }
      local_a = (ulong)bVar8;
      local_6 = (ulong)!bVar8;
      uVar1 = (uint)!bVar8;
      puVar6 = (undefined1 *)(param_3 + 0x91);
      puVar4 = (undefined1 *)(param_5 + 0x91);
      local_12 = 1;
      iVar2 = 0xb3f;
      do {
        if (((char *)param_1)[local_12] == '\0') {
          local_a = local_a + 1;
          if (local_6 != 0) {
            *(undefined2 *)((char *)param_1 + uVar1 * 4 + 0xb40) = (undefined2)local_6;
            *(undefined2 *)((char *)param_1 + uVar1 * 4 + 0xb42) = local_6._2_2_;
            uVar1 = uVar1 + 1;
            local_6 = 0;
          }
        }
        else {
          *puVar6 = *puVar4;
          local_6 = local_6 + 1;
          if (local_a != 0) {
            *(undefined2 *)((char *)param_1 + uVar1 * 4 + 0xb40) = (undefined2)local_a;
            *(undefined2 *)((char *)param_1 + uVar1 * 4 + 0xb42) = local_a._2_2_;
            uVar1 = uVar1 + 1;
            local_a = 0;
          }
        }
        puVar6 = puVar6 + 1;
        puVar4 = puVar4 + 1;
        local_12 = local_12 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      if (local_6 != 0) {
        *(undefined2 *)((char *)param_1 + uVar1 * 4 + 0xb40) = (undefined2)local_6;
        *(undefined2 *)((char *)param_1 + uVar1 * 4 + 0xb42) = local_6._2_2_;
      }
      if (local_a != 0) {
        *(undefined2 *)((char *)param_1 + uVar1 * 4 + 0xb40) = (undefined2)local_a;
        *(undefined2 *)((char *)param_1 + uVar1 * 4 + 0xb42) = local_a._2_2_;
      }
      ((char *)param_1)[0x21c4] = '\x01';
    }
    else if (*(long *)((char *)param_1 + 0xb40) != 0xb40) {
      local_12 = 0;
      local_e = 0;
      puVar6 = (undefined1 *)(param_3 + 0x90);
      puVar4 = (undefined1 *)(param_5 + 0x90);
      while( true ) {
        local_e = local_e + *(long *)((char *)param_1 + local_12 * 4 + 0xb40);
        if (0xb40 < local_e) break;
        iVar2 = (int)*(long *)((char *)param_1 + local_12 * 4 + 0xb40);
        puVar4 = puVar4 + iVar2;
        puVar6 = puVar6 + iVar2;
        local_6 = *(ulong *)((char *)param_1 + (local_12 + 1) * 4 + 0xb40);
        iVar2 = *(int *)((char *)param_1 + (local_12 + 1) * 4 + 0xb42);
        local_12 = local_12 + 2;
        local_e = local_e + CONCAT22(iVar2,(int)local_6);
        if (0xb40 < local_e) {
          return;
        }
        if ((-1 < iVar2) && ((0 < iVar2 || ((int)local_6 != 0)))) {
          do {
            lVar3 = (long)local_6 % 0x18;
            if ((int)((ulong)lVar3 >> 0x10) == 0) {
              puVar5 = puVar4;
              puVar7 = puVar6;
              switch((int)lVar3) {
              case 0:
                puVar5 = puVar4 + 1;
                puVar7 = puVar6 + 1;
                *puVar6 = *puVar4;
              case 0x17:
                puVar4 = puVar5 + 1;
                puVar6 = puVar7 + 1;
                *puVar7 = *puVar5;
              case 0x16:
                puVar5 = puVar4 + 1;
                puVar7 = puVar6 + 1;
                *puVar6 = *puVar4;
              case 0x15:
                puVar4 = puVar5 + 1;
                puVar6 = puVar7 + 1;
                *puVar7 = *puVar5;
              case 0x14:
                puVar5 = puVar4 + 1;
                puVar7 = puVar6 + 1;
                *puVar6 = *puVar4;
              case 0x13:
                puVar4 = puVar5 + 1;
                puVar6 = puVar7 + 1;
                *puVar7 = *puVar5;
              case 0x12:
                puVar5 = puVar4 + 1;
                puVar7 = puVar6 + 1;
                *puVar6 = *puVar4;
              case 0x11:
                puVar4 = puVar5 + 1;
                puVar6 = puVar7 + 1;
                *puVar7 = *puVar5;
              case 0x10:
                puVar5 = puVar4 + 1;
                puVar7 = puVar6 + 1;
                *puVar6 = *puVar4;
              case 0xf:
                puVar4 = puVar5 + 1;
                puVar6 = puVar7 + 1;
                *puVar7 = *puVar5;
              case 0xe:
                puVar5 = puVar4 + 1;
                puVar7 = puVar6 + 1;
                *puVar6 = *puVar4;
              case 0xd:
                puVar4 = puVar5 + 1;
                puVar6 = puVar7 + 1;
                *puVar7 = *puVar5;
              case 0xc:
                puVar5 = puVar4 + 1;
                puVar7 = puVar6 + 1;
                *puVar6 = *puVar4;
              case 0xb:
                puVar4 = puVar5 + 1;
                puVar6 = puVar7 + 1;
                *puVar7 = *puVar5;
              case 10:
                puVar5 = puVar4 + 1;
                puVar7 = puVar6 + 1;
                *puVar6 = *puVar4;
              case 9:
                puVar4 = puVar5 + 1;
                puVar6 = puVar7 + 1;
                *puVar7 = *puVar5;
              case 8:
                puVar5 = puVar4 + 1;
                puVar7 = puVar6 + 1;
                *puVar6 = *puVar4;
              case 7:
                puVar4 = puVar5 + 1;
                puVar6 = puVar7 + 1;
                *puVar7 = *puVar5;
              case 6:
                puVar5 = puVar4 + 1;
                puVar7 = puVar6 + 1;
                *puVar6 = *puVar4;
              case 5:
                puVar4 = puVar5 + 1;
                puVar6 = puVar7 + 1;
                *puVar7 = *puVar5;
              case 4:
                puVar5 = puVar4 + 1;
                puVar7 = puVar6 + 1;
                *puVar6 = *puVar4;
              case 3:
                puVar4 = puVar5 + 1;
                puVar6 = puVar7 + 1;
                *puVar7 = *puVar5;
              case 2:
                puVar5 = puVar4 + 1;
                puVar7 = puVar6 + 1;
                *puVar6 = *puVar4;
              case 1:
                puVar4 = puVar5 + 1;
                puVar6 = puVar7 + 1;
                *puVar7 = *puVar5;
              }
            }
            if (lVar3 == 0) {
              local_6 = local_6 + -0x18;
            }
            else {
              local_6 = local_6 - lVar3;
            }
          } while (0 < (long)local_6);
        }
        if (0xb3f < local_e) {
          return;
        }
      }
    }
  }
  return;
}


