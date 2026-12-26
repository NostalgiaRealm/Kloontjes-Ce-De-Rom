
/* ==== FUN_10004230 @ 10004230 ==== 
 * signature: int __thiscall FUN_10004230(void * this, undefined4 param_1, undefined4 param_2, int param_3, int param_4, undefined4 param_5, int param_6, undefined4 param_7, undefined4 param_8, int param_9)
 * body: 10004230-100047cf
 */

int __thiscall
FUN_10004230(void *this,undefined4 param_1,undefined4 param_2,int param_3,int param_4,
            undefined4 param_5,int param_6,undefined4 param_7,undefined4 param_8,int param_9)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_ESI;
  longlong lVar4;
  undefined1 in_stack_0000082c;
  int in_stack_00000830;
  undefined1 auStackY_3ffd2 [262014];
  code *pcVar5;
  code *pcVar6;
  undefined4 in_stack_ffffffe0;
  int local_14;
  int local_10;
  short local_6;
  
  local_10 = 0;
  local_14 = 0;
  if ((*(int *)((int)this + 0xc) == 0) || (*(int *)((int)this + 0x10) == 0)) {
    iVar2 = -0x7ffbfffe;
  }
  else {
    iVar2 = __setjmp3(*(undefined4 **)this,0,unaff_ESI,in_stack_ffffffe0);
    if (iVar2 != 0) {
      FUN_1000f52a(*(void **)this);
      return -0x7ffbed3d;
    }
    FUN_1000588c(*(void **)((int)this + 4));
    FUN_1000eea4(*(int **)this);
    iVar2 = *(int *)this;
    pcVar6 = FUN_10001070;
    pcVar5 = FUN_10001030;
    uVar3 = FUN_100058aa(iVar2);
    FUN_1000fb1c(iVar2,uVar3,(int)pcVar5,(int)pcVar6);
    if ((((in_stack_00000830 == -1) || ((param_6 == 0 && (in_stack_00000830 == 1)))) ||
        ((param_6 == 1 && (in_stack_00000830 == 2)))) ||
       (iVar2 = FUN_10004c40(this,(int)&param_1,in_stack_00000830), iVar2 == 0)) {
      **(undefined4 **)((int)this + 4) = param_2;
      *(undefined4 *)(*(int *)((int)this + 4) + 4) = param_1;
      if ((param_4 != 0x48) || (param_3 != 0x48)) {
        puVar1 = (uint *)(*(int *)((int)this + 4) + 8);
        *puVar1 = *puVar1 | 0x80;
        lVar4 = __ftol();
        *(int *)(*(int *)((int)this + 4) + 100) = (int)lVar4;
        lVar4 = __ftol();
        *(int *)(*(int *)((int)this + 4) + 0x68) = (int)lVar4;
        *(undefined1 *)(*(int *)((int)this + 4) + 0x6c) = 1;
      }
      *(undefined1 *)(*(int *)((int)this + 4) + 0x18) = param_7._2_1_;
      *(undefined1 *)(*(int *)((int)this + 4) + 0x1d) = (undefined1)param_7;
      *(undefined1 *)(*(int *)((int)this + 4) + 0x1c) = in_stack_0000082c;
      if (*(byte *)(*(int *)((int)this + 4) + 0x18) < 8) {
        FUN_1000773b(*(int *)this);
      }
      FUN_10007712(*(int *)this);
      switch(param_6) {
      case 1:
        *(undefined1 *)(*(int *)((int)this + 4) + 0x19) = 6;
        break;
      case 2:
        *(undefined1 *)(*(int *)((int)this + 4) + 0x19) = 3;
        puVar1 = (uint *)(*(int *)((int)this + 4) + 8);
        *puVar1 = *puVar1 | 8;
        *(short *)(*(int *)((int)this + 4) + 0x14) = (short)param_9;
        local_10 = (**(code **)(**(int **)((int)this + 8) + 0xc))
                             (*(int **)((int)this + 8),
                              (uint)*(ushort *)(*(int *)((int)this + 4) + 0x14) * 3);
        if (local_10 == 0) {
          (**(code **)(**(int **)((int)this + 8) + 0x14))
                    (*(int **)((int)this + 8),*(undefined4 *)((int)this + 0xc));
          *(undefined4 *)((int)this + 0xc) = 0;
          (**(code **)(**(int **)((int)this + 8) + 0x14))
                    (*(int **)((int)this + 8),*(undefined4 *)((int)this + 0x10));
          *(undefined4 *)((int)this + 0x10) = 0;
          return -0x7ffbfffe;
        }
        uVar3 = (**(code **)(**(int **)((int)this + 8) + 0x20))(*(int **)((int)this + 8),local_10);
        *(undefined4 *)(*(int *)((int)this + 4) + 0x10) = uVar3;
        local_6 = 0;
        if (0 < param_9) {
          do {
            *(undefined1 *)(*(int *)(*(int *)((int)this + 4) + 0x10) + local_6 * 3) =
                 (&stack0x0000002e)[local_6 * 8];
            *(undefined1 *)(*(int *)(*(int *)((int)this + 4) + 0x10) + 1 + local_6 * 3) =
                 (&stack0x00000030)[local_6 * 8];
            *(undefined1 *)(*(int *)(*(int *)((int)this + 4) + 0x10) + 2 + local_6 * 3) =
                 (&stack0x00000032)[local_6 * 8];
            local_6 = local_6 + 1;
          } while (local_6 < param_9);
        }
        break;
      case 3:
        *(undefined1 *)(*(int *)((int)this + 4) + 0x19) = 3;
        puVar1 = (uint *)(*(int *)((int)this + 4) + 8);
        *puVar1 = *puVar1 | 8;
        *(short *)(*(int *)((int)this + 4) + 0x14) = (short)param_9;
        local_10 = (**(code **)(**(int **)((int)this + 8) + 0xc))
                             (*(int **)((int)this + 8),
                              (uint)*(ushort *)(*(int *)((int)this + 4) + 0x14) * 3);
        if (local_10 == 0) {
          (**(code **)(**(int **)((int)this + 8) + 0x14))
                    (*(int **)((int)this + 8),*(undefined4 *)((int)this + 0xc));
          *(undefined4 *)((int)this + 0xc) = 0;
          (**(code **)(**(int **)((int)this + 8) + 0x14))
                    (*(int **)((int)this + 8),*(undefined4 *)((int)this + 0x10));
          *(undefined4 *)((int)this + 0x10) = 0;
          return -0x7ffbfffe;
        }
        uVar3 = (**(code **)(**(int **)((int)this + 8) + 0x20))(*(int **)((int)this + 8),local_10);
        *(undefined4 *)(*(int *)((int)this + 4) + 0x10) = uVar3;
        local_6 = 0;
        if (0 < param_9) {
          do {
            *(undefined1 *)(*(int *)(*(int *)((int)this + 4) + 0x10) + local_6 * 3) =
                 (&stack0x0000002e)[local_6 * 8];
            *(undefined1 *)(*(int *)(*(int *)((int)this + 4) + 0x10) + 1 + local_6 * 3) =
                 (&stack0x00000030)[local_6 * 8];
            *(undefined1 *)(*(int *)(*(int *)((int)this + 4) + 0x10) + 2 + local_6 * 3) =
                 (&stack0x00000032)[local_6 * 8];
            local_6 = local_6 + 1;
          } while (local_6 < param_9);
        }
        puVar1 = (uint *)(*(int *)((int)this + 4) + 8);
        *puVar1 = *puVar1 | 0x10;
        *(short *)(*(int *)((int)this + 4) + 0x16) = (short)param_9;
        local_14 = (**(code **)(**(int **)((int)this + 8) + 0xc))
                             (*(int **)((int)this + 8),
                              *(undefined2 *)(*(int *)((int)this + 4) + 0x16));
        if (local_14 == 0) {
          (**(code **)(**(int **)((int)this + 8) + 0x14))
                    (*(int **)((int)this + 8),*(undefined4 *)((int)this + 0xc));
          *(undefined4 *)((int)this + 0xc) = 0;
          (**(code **)(**(int **)((int)this + 8) + 0x14))
                    (*(int **)((int)this + 8),*(undefined4 *)((int)this + 0x10));
          *(undefined4 *)((int)this + 0x10) = 0;
          (**(code **)(**(int **)((int)this + 8) + 0x14))(*(int **)((int)this + 8),local_10);
          return -0x7ffbfffe;
        }
        uVar3 = (**(code **)(**(int **)((int)this + 8) + 0x20))(*(int **)((int)this + 8),local_14);
        *(undefined4 *)(*(int *)((int)this + 4) + 0x40) = uVar3;
        local_6 = 0;
        if (*(short *)(*(int *)((int)this + 4) + 0x16) != 0) {
          do {
            *(undefined1 *)(*(int *)(*(int *)((int)this + 4) + 0x40) + (int)local_6) = 1;
            local_6 = local_6 + 1;
          } while ((int)local_6 < (int)(uint)*(ushort *)(*(int *)((int)this + 4) + 0x16));
        }
        break;
      case 4:
        *(undefined1 *)(*(int *)((int)this + 4) + 0x19) = 2;
        *(undefined1 *)(*(int *)((int)this + 4) + 0x1d) = 3;
        break;
      case 5:
        *(undefined1 *)(*(int *)((int)this + 4) + 0x19) = 2;
        puVar1 = (uint *)(*(int *)((int)this + 4) + 8);
        *puVar1 = *puVar1 | 2;
        *(undefined1 *)(*(int *)((int)this + 4) + 0x38) = 5;
        *(undefined1 *)(*(int *)((int)this + 4) + 0x39) = 5;
        *(undefined1 *)(*(int *)((int)this + 4) + 0x3a) = 5;
        if ((short)param_7 == 5) {
          FUN_1000776e(*(int *)this,(undefined4 *)(*(int *)((int)this + 4) + 0x38));
        }
        break;
      case 6:
        if ((short)param_7 == 4) {
          *(undefined1 *)(*(int *)((int)this + 4) + 0x19) = 6;
          break;
        }
      case 0:
        *(undefined1 *)(*(int *)((int)this + 4) + 0x19) = 2;
      }
      FUN_1000e7e0(*(int **)this,*(int **)((int)this + 4));
      if (DAT_1002f030 == 0) {
        uVar3 = FUN_10007796((int)*(void **)this);
        *(undefined4 *)((int)this + 0x1c) = uVar3;
        if (local_10 != 0) {
          (**(code **)(**(int **)((int)this + 8) + 0x14))(*(int **)((int)this + 8),local_10);
        }
        if (local_14 != 0) {
          (**(code **)(**(int **)((int)this + 8) + 0x14))(*(int **)((int)this + 8),local_14);
        }
        return 0;
      }
      FUN_1000f52a(*(void **)this);
      if (local_10 != 0) {
        (**(code **)(**(int **)((int)this + 8) + 0x14))(*(int **)((int)this + 8),local_10);
      }
      if (local_14 != 0) {
        (**(code **)(**(int **)((int)this + 8) + 0x14))(*(int **)((int)this + 8),local_14);
      }
      return -0x7ffbfffe;
    }
  }
  return iVar2;
}


