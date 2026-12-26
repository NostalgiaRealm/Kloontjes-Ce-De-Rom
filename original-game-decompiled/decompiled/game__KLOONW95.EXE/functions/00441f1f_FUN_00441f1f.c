
/* ==== FUN_00441f1f @ 00441f1f ==== 
 * signature: undefined __stdcall FUN_00441f1f(int * param_1, char param_2, int * param_3)
 * body: 00441f1f-00442109
 */

void FUN_00441f1f(int *param_1,char param_2,int *param_3)

{
  int iVar1;
  short *psVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  uint *puVar6;
  uint *puVar7;
  short local_1c;
  short local_1a;
  int local_14;
  short local_10;
  short local_e;
  short local_c;
  undefined2 local_a;
  uint *local_8;
  
  FUN_0044210a(param_1);
  FUN_00402f84(param_3[3],(short *)param_3[2],&local_1c);
  FUN_004dc3a6(&local_1c,(void *)(*param_1 + 0x26));
  if ((*(byte *)(param_3[3] + 0x20) & 0x20) != 0) {
    FUN_0040e914(param_1,DAT_0053180e,&local_1c,(short *)param_3[2]);
  }
  if (param_3[3] != 0) {
    if ((param_2 == '\0') && ((*(byte *)(param_3[3] + 0x20) & 0x20) == 0)) {
      param_2 = '\0';
    }
    else {
      param_2 = '\x01';
    }
  }
  if (*(char *)(*param_1 + 6) == '\0') {
    if (param_2 == '\0') {
      piVar4 = (int *)FUN_004287d0(&DAT_0053182e);
      FUN_0040e7df(param_1,piVar4);
    }
    else {
      FUN_0044212b(param_1);
    }
  }
  if (param_2 == '\0') {
    iVar1 = *param_3;
    local_a = CONCAT11((*(uint *)(param_3[3] + 0x20) & 2) == 0,(undefined1)local_a);
    if (*(int **)(*param_1 + 0x48) != (int *)0x0) {
      iVar5 = FUN_004c9501(*(int **)(*param_1 + 0x48));
      if ((iVar5 != 0) && (*(char *)(*param_1 + 0x5a) != '\x02')) {
        *(char *)(*param_1 + 0x5a) = '\0';
        local_8 = (uint *)**(int **)(*param_1 + 0x48);
        FUN_004287e4();
        FUN_004b81d7((ushort)*(byte *)(iVar1 + 2));
        FUN_004b8215((ushort)*(byte *)(iVar1 + 3));
        FUN_004dc5bc(&local_14);
        if (local_a._1_1_ == '\0') {
          EnterCriticalSection(*(LPCRITICAL_SECTION *)(*param_1 + 0x54));
          uVar3 = CONCAT22(extraout_var_00,(ushort)*(byte *)(iVar1 + 1));
          puVar7 = (uint *)param_3[2];
          puVar6 = (uint *)((int)local_8 + 6);
        }
        else {
          psVar2 = (short *)param_3[2];
          local_e = ((short)local_8[2] - local_1a) + psVar2[1];
          local_10 = (*(short *)((int)local_8 + 6) - local_1c) + *psVar2;
          local_a = (psVar2[3] - psVar2[1]) + local_e;
          local_c = (psVar2[2] - *psVar2) + local_10;
          EnterCriticalSection(*(LPCRITICAL_SECTION *)(*param_1 + 0x54));
          puVar6 = (uint *)&local_10;
          uVar3 = CONCAT22(extraout_var,(ushort)*(byte *)(iVar1 + 1));
          puVar7 = (uint *)param_3[2];
        }
        FUN_00467de2(local_8,(uint *)(local_14 + 2),puVar6,puVar7,uVar3 & 0xffff003f,(uint *)0x0);
        LeaveCriticalSection(*(LPCRITICAL_SECTION *)(*param_1 + 0x54));
        FUN_00434df9();
        FUN_004287e7();
        *(undefined1 *)(*param_1 + 0x5a) = 1;
      }
    }
  }
  return;
}


