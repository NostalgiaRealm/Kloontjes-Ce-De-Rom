
/* ==== FUN_10004050 @ 10004050 ==== 
 * signature: int __stdcall FUN_10004050(int param_1)
 * body: 10004050-10004543
 */

int FUN_10004050(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  BOOL BVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  bool bVar9;
  float10 extraout_ST0;
  float10 fVar10;
  float10 extraout_ST0_00;
  longlong lVar11;
  DWORD unaff_retaddr;
  uint uStack00000008;
  uint uStack0000000c;
  HANDLE pvStack00000010;
  undefined4 uStack00000018;
  int iStack0000001c;
  uint uStack00000020;
  undefined4 uStack00000024;
  BOOL in_stack_00000028;
  uint in_stack_0000002c;
  int in_stack_00000030;
  int iStack00000034;
  undefined4 uStack00000038;
  undefined4 uStack0000003c;
  uint uStack00000040;
  uint uStack00000044;
  uint uStack00000048;
  uint uStack0000004c;
  undefined4 uStack00000050;
  undefined4 uStack00000054;
  undefined2 uStack00000058;
  short sStack0000005a;
  int *in_stack_00001260;
  uint in_stack_00001264;
  char in_stack_00001268;
  char in_stack_0000126c;
  
  FUN_10024bc8();
  pvStack00000010 = (HANDLE)in_stack_00001260[2];
  iStack00000034 = FUN_10003ca0(in_stack_00001260);
  uStack00000044 =
       (in_stack_00001264 & 0xff00 | in_stack_00001264 << 0x10) << 8 |
       (in_stack_00001264 & 0xff0000) >> 8 | in_stack_00001264 >> 0x18;
  uVar2 = FUN_10003c70(in_stack_00001260);
  uStack0000000c = FUN_10003ce0(in_stack_00001260);
  if (((in_stack_00001268 == '\0') && (1 < (int)uVar2)) && ((int)in_stack_00001264 < 0x9c41)) {
    in_stack_00001268 = '\x01';
  }
  iVar7 = 2 - (uint)((int)uVar2 < 2);
  iVar3 = thunk_FUN_1000dcd0(in_stack_00001264,iStack00000034,iVar7,
                             (uint)(in_stack_00001268 != '\0'),(uint)(in_stack_0000126c != '\0'),
                             (int *)&stack0x0000002c);
  if (iVar3 == 0) {
    return -0x7ffbffff;
  }
  uStack00000020 = in_stack_00000030 + 0x211;
  iStack0000001c = 0;
  _iStack00000034 = (double)CONCAT44(uStack00000038,in_stack_00001264);
  uVar6 = 0;
  if (DAT_1008c9ec != 0) {
    FUN_10023b7b();
  }
  lVar11 = __ftol();
  uStack00000018 = (undefined4)lVar11;
  uVar6 = (uint)((uVar6 & 0x400) != 0) * 0x400;
  if (DAT_1008c9ec == 0) {
    fVar10 = (float10)(int)in_stack_0000002c / extraout_ST0;
  }
  else {
    uStack00000018 = __adj_fdivr_m32i();
    fVar10 = extraout_ST0_00;
  }
  bVar9 = (uVar6 & 0x400) != 0;
  uStack0000003c = 0x2000000;
  _iStack00000034 = (double)fVar10;
  uStack00000040 =
       (in_stack_0000002c & 0xff00 | in_stack_0000002c << 0x10) << 8 |
       (in_stack_0000002c & 0xff0000) >> 8 | in_stack_0000002c >> 0x18;
  uStack00000058 = 0x200;
  uStack00000048 =
       (uStack00000020 & 0xff00 | uStack00000020 << 0x10) << 8 | (uStack00000020 & 0xff0000) >> 8 |
       uStack00000020 >> 0x18;
  if (((int)uVar2 < 2) || (bVar1 = 2, in_stack_00001268 != '\0')) {
    bVar1 = 1;
  }
  sStack0000005a = (ushort)bVar1 << 8;
  lVar11 = __ftol();
  uVar2 = (uint)lVar11;
  uStack0000004c = (uVar2 & 0xff00 | uVar2 << 0x10) << 8 | (uVar2 & 0xff0000) >> 8 | uVar2 >> 0x18;
  FUN_10003cc0(in_stack_00001260,&stack0x00000050,&stack0x00000054);
  lVar11 = __ftol();
  uStack00000050 = (undefined4)lVar11;
  lVar11 = __ftol();
  uStack00000054 = (undefined4)lVar11;
  uStack00000024 = 0x20000000;
  BVar4 = WriteFile(pvStack00000010,&stack0x00000024,4,(LPDWORD)&stack0x00000014,(LPOVERLAPPED)0x0);
  if (BVar4 == 0) {
    param_1 = -0x7ffbffff;
  }
  else {
    BVar4 = WriteFile(pvStack00000010,&stack0x0000003c,0x20,(LPDWORD)&stack0x00000014,
                      (LPOVERLAPPED)0x0);
    if (BVar4 == 0) {
      param_1 = -0x7ffbffff;
    }
    else {
      iVar3 = 0;
      in_stack_00000028 = 1;
      _iStack00000034 = (double)CONCAT44(uStack00000038,uStack00000020 * 3);
      do {
        if (iStack00000034 <= iVar3) goto LAB_100044af;
        if (in_stack_00000028 == 0) goto LAB_1000451f;
        if ((int)uStack0000000c < 1) {
          if (0 < iVar7 * 0x240) {
            puVar8 = (undefined4 *)&stack0x0000005c;
            for (iVar5 = (iVar7 * 9 & 0x3ffffffU) << 5; iVar5 != 0; iVar5 = iVar5 + -1) {
              *puVar8 = 0;
              puVar8 = puVar8 + (uint)bVar9 * -2 + 1;
            }
            for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
              *(undefined2 *)puVar8 = 0;
              puVar8 = (undefined4 *)((int)puVar8 + (uint)bVar9 * -4 + 2);
            }
          }
LAB_100043fb:
          iVar3 = iVar3 + 0x240;
        }
        else {
          uStack00000008 = 0x240;
          if ((int)uStack0000000c < 0x240) {
            uStack00000008 = uStack0000000c;
          }
          uStack00000020 = uStack00000008;
          iVar5 = FUN_10003d00(in_stack_00001260,&stack0x00000020,iStack0000001c,&stack0x0000005c);
          if (iVar5 != 0) {
            return iVar5;
          }
          if ((int)uStack00000020 < 0x240) {
            iVar5 = uStack00000020 * iVar7;
            if (iVar5 < iVar7 * 0x240) {
              uVar2 = iVar7 * 0x240 - iVar5;
              puVar8 = (undefined4 *)(&stack0x0000005c + iVar5 * 2);
              for (uVar6 = uVar2 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
                *puVar8 = 0;
                puVar8 = puVar8 + (uint)bVar9 * -2 + 1;
              }
              for (uVar2 = (uint)((uVar2 & 1) != 0); uVar2 != 0; uVar2 = uVar2 - 1) {
                *(undefined2 *)puVar8 = 0;
                puVar8 = (undefined4 *)((int)puVar8 + (uint)bVar9 * -4 + 2);
              }
            }
          }
          uStack0000000c = uStack0000000c - uStack00000008;
          iStack0000001c = iStack0000001c + uStack00000008;
          param_1 = 0;
          if (uStack0000000c == 0) {
            iVar3 = iVar3 - uStack00000008;
            goto LAB_100043fb;
          }
        }
        iVar5 = FUN_10003e90((short *)&stack0x0000005c,(int *)&stack0x00000000,(int)&stack0x0000095c
                            );
        if (iVar5 == 0) {
          param_1 = -0x7ffbffff;
          goto LAB_100044af;
        }
        if (0 < (int)unaff_retaddr) {
          in_stack_00000028 =
               WriteFile(pvStack00000010,&stack0x0000095c,unaff_retaddr,(LPDWORD)&stack0x00000014,
                         (LPOVERLAPPED)0x0);
        }
        if ((DAT_10075938 != (int *)0x0) &&
           (param_1 = (**(code **)(*DAT_10075938 + 0x18))(), DAT_10075938 != (int *)0x0)) {
          param_1 = (**(code **)(*DAT_10075938 + 0x1c))();
        }
      } while (param_1 == 0);
      param_1 = -0x7ffbadf8;
LAB_100044af:
      if (in_stack_00000028 != 0) {
        if (param_1 == 0) {
          do {
            iVar3 = thunk_FUN_10003f70((short *)&stack0x0000005c,0,(int *)&stack0x00000000,
                                       (int)&stack0x0000095c);
            if (iVar3 == 0) {
              param_1 = -0x7ffbffff;
              break;
            }
            if (0 < (int)unaff_retaddr) {
              WriteFile(pvStack00000010,&stack0x0000095c,unaff_retaddr,(LPDWORD)&stack0x00000014,
                        (LPOVERLAPPED)0x0);
            }
          } while (0 < iVar3);
          goto LAB_1000452e;
        }
LAB_1000451f:
        if (in_stack_00000028 != 0) goto LAB_1000452e;
      }
      param_1 = -0x7ffbfffa;
    }
  }
LAB_1000452e:
  thunk_FUN_100063c0();
  return param_1;
}


