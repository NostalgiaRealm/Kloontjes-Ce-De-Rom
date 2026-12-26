
/* ==== FUN_10003600 @ 10003600 ==== 
 * signature: int __thiscall FUN_10003600(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int param_6, undefined2 param_7, undefined4 param_8, int param_9)
 * body: 10003600-10003884
 */

int __thiscall
FUN_10003600(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,undefined2 param_7,undefined4 param_8,int param_9)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  short sVar4;
  int iVar5;
  int in_stack_0000082c;
  undefined2 auStackY_3ffd2 [130987];
  int iStack_24;
  int iStack_20;
  
  piVar1 = FUN_10006450(DAT_10032a20,&DAT_1002f0bc,0,0x10003e10,0x10003de0,0x10003ea0,FUN_10003f10,
                        0x10003f40,0x10003f60,0x10003f70);
  *(int **)((int)this + 4) = piVar1;
  if ((((param_6 == 0) && (in_stack_0000082c != -1)) && (in_stack_0000082c != 1)) &&
     (iVar2 = FUN_10003990(this,(int)&param_1,in_stack_0000082c), iVar2 != 0)) {
    return iVar2;
  }
  if (*(int *)((int)this + 4) == 0) {
    return -0x7ffbfffe;
  }
  FUN_100074a0(*(int *)((int)this + 4),0x100);
  FUN_100074a0(*(int *)((int)this + 4),0x101);
  FUN_100074a0(*(int *)((int)this + 4),0x102);
  FUN_100074a0(*(int *)((int)this + 4),0x103);
  FUN_100074a0(*(int *)((int)this + 4),0x115);
  switch(param_6) {
  case 0:
  case 1:
    break;
  case 2:
  case 3:
    FUN_100074a0(*(int *)((int)this + 4),0x106);
    uVar3 = (**(code **)(**(int **)this + 0xc))(*(int **)this);
    *(undefined4 *)((int)this + 8) = uVar3;
    (**(code **)(**(int **)this + 0x20))(*(int **)this,*(undefined4 *)((int)this + 8));
    uVar3 = (**(code **)(**(int **)this + 0xc))(*(int **)this,0x200);
    *(undefined4 *)((int)this + 0xc) = uVar3;
    (**(code **)(**(int **)this + 0x20))(*(int **)this,*(undefined4 *)((int)this + 0xc));
    uVar3 = (**(code **)(**(int **)this + 0xc))(*(int **)this,0x200);
    *(undefined4 *)((int)this + 0x10) = uVar3;
    iVar2 = (**(code **)(**(int **)this + 0x20))(*(int **)this,*(undefined4 *)((int)this + 0x10));
    sVar4 = 0;
    if (0 < param_9) {
      do {
        iVar5 = (int)sVar4;
        sVar4 = sVar4 + 1;
        *(undefined2 *)(iStack_24 + iVar5 * 2) = *(undefined2 *)(&stack0x0000002e + iVar5 * 8);
        *(undefined2 *)(iStack_20 + iVar5 * 2) = *(undefined2 *)(&stack0x00000030 + iVar5 * 8);
        *(undefined2 *)(iVar2 + iVar5 * 2) = *(undefined2 *)(&stack0x00000032 + iVar5 * 8);
      } while (sVar4 < param_9);
    }
    FUN_100074a0(*(int *)((int)this + 4),0x140);
    goto switchD_100036ed_default;
  case 4:
    break;
  case 5:
    return -0x7ffbed3d;
  case 6:
    return -0x7ffbed3d;
  default:
    goto switchD_100036ed_default;
  }
  FUN_100074a0(*(int *)((int)this + 4),0x106);
switchD_100036ed_default:
  FUN_100074a0(*(int *)((int)this + 4),0x116);
  FUN_100074a0(*(int *)((int)this + 4),0x128);
  FUN_100074a0(*(int *)((int)this + 4),0x11a);
  FUN_100074a0(*(int *)((int)this + 4),0x11b);
  FUN_100074a0(*(int *)((int)this + 4),0x11c);
  return 0;
}


