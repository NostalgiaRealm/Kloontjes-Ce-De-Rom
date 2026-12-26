
/* ==== FUN_004de965 @ 004de965 ==== 
 * signature: undefined1 __stdcall FUN_004de965(int * param_1)
 * body: 004de965-004deacb
 */

undefined1 FUN_004de965(int *param_1)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  undefined1 uVar4;
  undefined4 unaff_EBP;
  uint *puVar5;
  uint *puVar6;
  uint local_40;
  undefined1 local_3a [8];
  undefined2 local_32;
  short local_c;
  short local_a;
  short local_8;
  short sStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  cVar1 = (char)DAT_0052ad9c;
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  sStack_6 = *(short *)(*param_1 + 8);
  local_8 = *(short *)(*param_1 + 6);
  local_c = sStack_6 - *(short *)(**(int **)(DAT_005365d0 + 2) + 8);
  local_a = local_8 - *(short *)(**(int **)(DAT_005365d0 + 2) + 6);
  DAT_0052ad9c = 0;
  *DAT_0052adb4 = *DAT_0052adb4 & 0xff7f;
  if (DAT_0052ada0 == 0) {
    if ((*(uint *)**(undefined4 **)(DAT_005365d0 + 2) & 0xffff0000) != 0) {
      puVar5 = (uint *)**(undefined4 **)(DAT_005365d0 + 2);
      puVar6 = &local_40;
      for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      *(short *)puVar6 = (short)*puVar5;
      local_32 = 0;
      if (cVar1 != '\0') {
        FUN_004de8e0();
        FUN_004deeb8();
      }
      iVar3 = **(int **)(DAT_005365d0 + 2);
      if (((*(int **)(iVar3 + 0x48) == (int *)0x0) ||
          (*(short *)(**(int **)(iVar3 + 0x48) + 0xe) != 1)) ||
         (uVar2 = 0x100, *(short *)(iVar3 + 0x20) != 1)) {
        uVar2 = 2;
      }
      FUN_004cae68(iVar3,&local_40,local_3a,local_3a,uVar2 | 1);
    }
    iVar3 = *param_1;
    if (((*(short *)(iVar3 + 0xe) == -0x4000) && ((*(byte *)(iVar3 + 0x32) & 0x20) != 0)) &&
       (*(int *)(iVar3 + 0x34) != 0)) {
      *(int **)(DAT_005365d0 + 2) = param_1;
      uVar4 = 1;
      DAT_0052adb8 = *(undefined4 *)(*param_1 + 0x34);
      DAT_0052ad9c = 1;
      *(byte *)DAT_0052adb4 = (byte)*DAT_0052adb4 | 0x80;
    }
    else {
      iVar3 = FUN_004b6bd4(param_1);
      uVar4 = (undefined1)iVar3;
    }
  }
  else {
    *(int **)(DAT_005365d0 + 2) = param_1;
    uVar4 = 1;
  }
  if ((local_c != 0) || (local_a != 0)) {
    FUN_004de887(sStack_6,local_8);
    if (DAT_0052adb4[0xb7] != 0) {
      FUN_004c631d();
    }
    FUN_004dd834(0,0);
  }
  FUN_004ddd43();
  return uVar4;
}


