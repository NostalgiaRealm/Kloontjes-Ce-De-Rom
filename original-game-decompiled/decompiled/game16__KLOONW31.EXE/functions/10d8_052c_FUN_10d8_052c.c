
/* ==== FUN_10d8_052c @ 10d8:052c ==== 
 * signature: undefined __stdcall16far FUN_10d8_052c(byte * param_1, long param_2, undefined2 param_3, long param_4, int param_5)
 * body: 10d8:052c-10d8:054c;10d8:054e-10d8:05aa;10d8:05ac-10d8:05d6;10d8:05d8-10d8:06f8;10d8:06fa-10d8:0746;10d8:0748-10d8:07a8;10d8:07aa-10d8:0864;10d8:0866-10d8:08b8;10d8:08ba-10d8:08d2;10d8:08d4-10d8:08f2;10d8:08f4-10d8:098e;10d8:0990-10d8:0aa4;10d8:0aa6-10d8:0ae0
 */

void __stdcall16far
FUN_10d8_052c(byte *param_1,long param_2,undefined2 param_3,long param_4,int param_5)

{
  long lVar1;
  byte bVar2;
  byte *pbVar3;
  long *plVar4;
  byte *pbVar5;
  int iVar6;
  undefined2 unaff_SS;
  undefined2 uVar7;
  undefined1 local_4b;
  undefined1 local_4a;
  undefined1 local_49;
  undefined1 local_48;
  undefined1 local_47;
  int local_c;
  undefined4 local_a;
  byte *local_6;
  undefined2 local_4;
  
  pbVar5 = (byte *)param_1;
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_4 == 0x61637572) {
    FUN_15c0_b4b0((int *)pbVar5,uVar7);
    return;
  }
  if (param_4 == 0x414c5254) {
    FUN_10c8_0276((undefined2 *)pbVar5,uVar7);
    FUN_1148_18e4(pbVar5 + 8,uVar7);
    FUN_15c0_b568((uint *)(pbVar5 + 10),uVar7);
    return;
  }
  if (param_4 == 0x43444546) {
    return;
  }
  if (param_4 == 0x43555253) {
    uVar7 = 0;
  }
  else {
    if (param_4 != 0x63727372) {
      if (param_4 == 0x636c7574) {
        FUN_1298_066e(pbVar5,uVar7,param_5);
        return;
      }
      local_a._2_2_ = uVar7;
      if (param_4 == 0x4449544c) {
        FUN_1148_18e4(pbVar5,uVar7);
        pbVar3 = pbVar5 + 2;
        local_4 = local_a._2_2_;
        local_c = 0;
        if (*(int *)pbVar5 < 0) {
          return;
        }
        local_a = (byte *)CONCAT22(local_a._2_2_,pbVar5);
        iVar6 = 0;
        do {
          FUN_10c8_0276((undefined2 *)(pbVar3 + 4),local_4);
          FUN_1148_190e(pbVar3,local_4);
          if ((pbVar3[0xc] & 7) == 7) {
            FUN_1148_18e4(pbVar3 + 0xe,local_4);
          }
          if ((pbVar3[0xc] & 0x60) != 0) {
            FUN_1148_18e4(pbVar3 + 0xe,local_4);
          }
          bVar2 = pbVar3[0xc] & 0x7f;
          if ((bVar2 == 0x10) ||
             (((bVar2 < 0x11 && (3 < bVar2)) &&
              ((bVar2 == 6 || (char)(bVar2 - 4) < '\x02' || (bVar2 == 8)))))) {
            FUN_15c0_b50a((uint)pbVar3[0xd],(byte *)CONCAT22(local_4,pbVar3 + 0xe),
                          (byte *)CONCAT22(local_4,pbVar3 + 0xe));
          }
          pbVar3 = pbVar3 + (pbVar3[0xd] + 1 & 0xfffe) + 0xe;
          iVar6 = iVar6 + 1;
        } while (iVar6 <= *(int *)local_a);
        return;
      }
      if (param_4 == 0x444c4f47) {
        FUN_10c8_0276((undefined2 *)pbVar5,uVar7);
        FUN_1148_18e4(pbVar5 + 8,uVar7);
        FUN_1148_190e(pbVar5 + 0xe,uVar7);
        FUN_1148_18e4(pbVar5 + 0x12,uVar7);
        pbVar3 = pbVar5 + 0x15;
        bVar2 = pbVar5[0x14];
LAB_10d8_06ee:
        FUN_15c0_b50a((uint)bVar2,(byte *)CONCAT22(uVar7,pbVar3),(byte *)CONCAT22(uVar7,pbVar3));
        return;
      }
      if (param_4 == 0x464f4e54) {
        return;
      }
      if (param_4 == 0x49434f4e) {
        return;
      }
      if (param_4 == 0x49434e23) {
        return;
      }
      if (param_4 == 0x494e4954) {
        return;
      }
      if (param_4 == 0x494e544c) {
        if (param_2 == 0x20) {
          FUN_12a0_056a(pbVar5,uVar7);
          return;
        }
        FUN_12a0_0770(pbVar5,uVar7);
        return;
      }
      if (param_4 == 0x4d424152) {
        FUN_1148_18e4(pbVar5,uVar7);
        local_c = 0;
        if (*(int *)pbVar5 < 1) {
          return;
        }
        pbVar3 = pbVar5 + 2;
        local_4 = local_a._2_2_;
        local_a = (byte *)CONCAT22(local_a._2_2_,pbVar5);
        iVar6 = 0;
        local_6 = pbVar3;
        do {
          FUN_1148_18e4(pbVar3,local_4);
          pbVar3 = pbVar3 + 2;
          iVar6 = iVar6 + 1;
        } while (iVar6 < *(int *)local_a);
        return;
      }
      if (param_4 == 0x4d444546) {
        return;
      }
      if (param_4 == 0x4d454e55) {
        FUN_1148_18e4(pbVar5,uVar7);
        FUN_1148_18e4(pbVar5 + 2,uVar7);
        FUN_1148_18e4(pbVar5 + 4,uVar7);
        FUN_1148_190e(pbVar5 + 6,uVar7);
        FUN_1148_190e(pbVar5 + 10,uVar7);
        bVar2 = pbVar5[0xe];
        FUN_15c0_b50a((uint)bVar2,(byte *)CONCAT22(uVar7,pbVar5 + 0xf),
                      (byte *)CONCAT22(uVar7,pbVar5 + 0xf));
        pbVar5 = pbVar5 + bVar2 + 0xf;
        bVar2 = *pbVar5;
        local_6 = pbVar5;
        local_4 = uVar7;
        while (bVar2 != 0) {
          bVar2 = *pbVar5;
          FUN_15c0_b50a((int)(char)bVar2,(byte *)CONCAT22(local_4,pbVar5 + 1),
                        (byte *)CONCAT22(local_4,pbVar5 + 1));
          pbVar5 = pbVar5 + (char)bVar2 + 2;
          FUN_15c0_b50a(1,(byte *)CONCAT22(local_4,pbVar5),(byte *)CONCAT22(local_4,pbVar5));
          pbVar5 = pbVar5 + 3;
          bVar2 = *pbVar5;
        }
        return;
      }
      if (param_4 == 0x50415420) {
        return;
      }
      if (param_4 != 0x50415423) {
        if ((param_4 == 0x50494354) || (param_4 == 0x4f565744)) {
          FUN_1148_18e4(pbVar5,uVar7);
          local_4 = 4;
          iVar6 = 4;
          do {
            local_6 = (byte *)((ulong)param_1 >> 0x10);
            FUN_1148_18e4((byte *)param_1 + 2,local_6);
            param_1 = (byte *)CONCAT22(local_6,(byte *)param_1 + 2);
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
          return;
        }
        if (param_4 == 0x706c7474) {
          FUN_15c0_b7b4((int *)pbVar5,uVar7,param_5);
          return;
        }
        if (param_4 == 0x70706174) {
          FUN_15c0_b880(param_1,param_5);
          return;
        }
        if (param_4 == 0x53545220) {
          pbVar3 = pbVar5 + 1;
          bVar2 = *param_1;
          goto LAB_10d8_06ee;
        }
        if (param_4 == 0x53545223) {
          FUN_1148_18e4(pbVar5,uVar7);
          pbVar5 = pbVar5 + 2;
          for (iVar6 = *(int *)param_1; iVar6 != 0; iVar6 = iVar6 + -1) {
            FUN_15c0_b50a((uint)*pbVar5,(byte *)CONCAT22(uVar7,pbVar5 + 1),
                          (byte *)CONCAT22(uVar7,pbVar5 + 1));
            pbVar5 = pbVar5 + *pbVar5 + 1;
          }
          return;
        }
        if (param_4 == 0x57444546) {
          return;
        }
        if (param_4 == 0x57494e44) {
          FUN_12a0_0864((undefined2 *)pbVar5,uVar7);
          return;
        }
        if (param_4 == 0x4c444546) {
          return;
        }
        if (param_4 == 0x64637462) {
          return;
        }
        if (param_4 == 0x6369636e) {
          FUN_15c0_b75a(pbVar5,uVar7,param_5);
          return;
        }
        if (param_4 == 0x434e544c) {
          FUN_12f8_17c4((undefined2 *)pbVar5,uVar7);
          return;
        }
        if (param_4 != 0x76657273) {
          if (param_4 == 0x5349434e) {
            return;
          }
          if (param_4 == 0x54455854) {
            return;
          }
          if (param_4 == 0x77637462) {
            return;
          }
          if (param_4 == 0x434d4150) {
            iVar6 = 0x100;
            do {
              local_4 = (undefined2)((ulong)param_1 >> 0x10);
              FUN_1148_190e((byte *)param_1,local_4);
              param_1 = (byte *)CONCAT22(local_4,(byte *)param_1 + 4);
              iVar6 = iVar6 + -1;
            } while (iVar6 != 0);
            return;
          }
          plVar4 = (long *)*(undefined2 *)0x2a18;
          local_4 = *(undefined2 *)0x2a1a;
          local_c = 0;
          lVar1 = *plVar4;
          while( true ) {
            if (lVar1 == 0) {
              local_4b = param_4._3_1_;
              local_4a = param_4._2_1_;
              local_49 = (undefined1)((ulong)param_4 >> 8);
              local_48 = (undefined1)param_4;
              local_47 = 0;
              LSTRCAT();
              LSTRLEN(0x1778,&local_4b);
              FUN_1370_0a4e();
              return;
            }
            if (*plVar4 == param_4) break;
            local_c = local_c + 1;
            plVar4 = plVar4 + 1;
            lVar1 = *plVar4;
          }
          (*(code *)*(undefined2 *)0xc2)();
          return;
        }
        pbVar5 = pbVar5 + 4;
      }
      FUN_1148_18e4(pbVar5,uVar7);
      return;
    }
    uVar7 = 1;
  }
  FUN_15c0_b256(CONCAT22(param_5,1),param_1,CONCAT22(1,uVar7));
  return;
}


