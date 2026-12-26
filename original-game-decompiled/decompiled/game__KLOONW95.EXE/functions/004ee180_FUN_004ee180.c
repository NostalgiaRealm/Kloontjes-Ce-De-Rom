
/* ==== FUN_004ee180 @ 004ee180 ==== 
 * signature: undefined __stdcall FUN_004ee180(byte * param_1, size_t param_2, int * param_3, undefined4 * param_4, int param_5)
 * body: 004ee180-004ee47a
 */

void FUN_004ee180(byte *param_1,size_t param_2,int *param_3,undefined4 *param_4,int param_5)

{
  short sVar1;
  ushort *lParam;
  int iVar2;
  int *piVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  uint *local_1c;
  uint *local_18;
  int local_14;
  undefined2 local_10;
  short sStack_e;
  short local_c;
  short sStack_a;
  short local_8;
  short local_6;
  
  if ((param_3 != (int *)0x0) && (iVar2 = *param_3, iVar2 != 0)) {
    iVar6 = *(int *)(iVar2 + 0x42);
    local_10 = (undefined2)iVar6;
    sStack_e = (short)((uint)iVar6 >> 0x10);
    if (iVar6 == 0) {
      if ((*(int **)(iVar2 + 0x3e) != (int *)0x0) && (**(int **)(iVar2 + 0x3e) != 0)) {
        FUN_004f0d1a(param_3,1);
        FUN_004f0b4c(param_3,1,(undefined1 *)0x0);
        FUN_004f09f4(param_3,&local_18,(int *)&local_1c);
        if (param_5 != 0) {
          FUN_004f0773(param_3,0,FUN_004d6db5);
        }
        sVar1 = *(short *)(*param_3 + 0x3c);
        if ((sVar1 < 0) || (32000 < sVar1)) {
          FUN_004a7e79(*(undefined4 **)(*param_3 + 0x3e),32000);
          *(undefined2 *)(*param_3 + 0x3c) = 32000;
        }
        iVar2 = *param_3;
        if ((*(short *)(iVar2 + 0x20) < 0) || (*(short *)(iVar2 + 0x3c) < *(short *)(iVar2 + 0x20)))
        {
          *(undefined2 *)(iVar2 + 0x20) = *(undefined2 *)(iVar2 + 0x3c);
        }
        iVar2 = *param_3;
        if ((*(short *)(iVar2 + 0x22) < 0) || (*(short *)(iVar2 + 0x3c) < *(short *)(iVar2 + 0x22)))
        {
          *(undefined2 *)(iVar2 + 0x22) = *(undefined2 *)(iVar2 + 0x3c);
        }
        iVar2 = *param_3;
        local_c = *(short *)(iVar2 + 0x20);
        local_14 = (int)*(short *)(iVar2 + 0x22);
        sStack_a = local_c >> 0xf;
        iVar6 = param_2 + (local_c - local_14);
        iVar4 = (int)*(short *)(iVar2 + 0x3c);
        if (32000 < iVar6 + iVar4) {
          iVar6 = 32000 - iVar4;
          param_2 = (iVar6 - local_c) + local_14;
        }
        if (0 < iVar6) {
          FUN_004a7e79(*(undefined4 **)(iVar2 + 0x3e),iVar4 + iVar6);
        }
        iVar2 = **(int **)(*param_3 + 0x3e);
        FUN_004a81cd((void *)(local_14 + iVar2),
                     (void *)(param_2 + CONCAT22(sStack_a,local_c) + iVar2),
                     *(short *)(*param_3 + 0x3c) - local_14);
        FUN_004a81cd(param_1,(void *)(iVar2 + CONCAT22(sStack_a,local_c)),param_2);
        *(short *)(*param_3 + 0x3c) = *(short *)(*param_3 + 0x3c) + (short)iVar6;
        if (iVar6 < 0) {
          FUN_004a7e79(*(undefined4 **)(*param_3 + 0x3e),(int)*(short *)(*param_3 + 0x3c));
        }
        piVar3 = (int *)FUN_004f24a3(param_3);
        if (piVar3 != (int *)0x0) {
          psVar5 = (short *)0x0;
          sStack_e = 1;
          if (param_4 != (undefined4 *)0x0) {
            sStack_e = 0;
            psVar5 = (short *)*param_4 + 1;
            sVar1 = *(short *)*param_4;
            if (0 < sVar1) {
              do {
                if ((int)param_2 <= *(int *)(psVar5 + sStack_e * 10)) break;
                sStack_e = sStack_e + 1;
              } while (sStack_e < sVar1);
            }
          }
          if (CONCAT22(sStack_a,local_c) != local_14) {
            FUN_004f1eaf(param_3,piVar3,CONCAT22(sStack_a,local_c),local_14,
                         local_14 - CONCAT22(sStack_a,local_c));
          }
          if (0 < (int)param_2) {
            FUN_004f1c3c(param_3,piVar3,CONCAT22(sStack_a,local_c),sStack_e,param_2,1,
                         (undefined4 *)psVar5);
          }
        }
        FUN_004f0ad4(local_18,local_c,(short)local_14,(short)iVar6);
        if (param_5 == 0) {
          FUN_004ee9e8(param_3,(int *)local_18,(int *)local_1c,CONCAT22(sStack_a,local_c),local_14);
        }
        else {
          FUN_004f004c(param_3,local_18,local_1c,CONCAT22(sStack_a,local_c),local_14,0,1);
        }
        FUN_004f0b1d(&local_18,&local_1c);
        *(undefined2 *)(*param_3 + 0x38) = 0;
        *(undefined4 *)(*param_3 + 0x34) = 0;
        *(short *)(*param_3 + 0x22) = *(short *)(*param_3 + 0x20) + (short)param_2;
        if (param_5 != 0) {
          FUN_004f0773(param_3,1,FUN_004d6db5);
        }
        FUN_004f0b4c(param_3,0,(undefined1 *)0x0);
        FUN_004f0d1a(param_3,0);
      }
    }
    else {
      lParam = FUN_004a7cfb(((int)param_2 >> 1) + param_2 + 1);
      if (lParam != (ushort *)0x0) {
        iVar2 = FUN_004a76e2(param_1,(byte *)lParam,(short)param_2);
        *(undefined1 *)((int)lParam + (int)(short)iVar2) = 0;
        FUN_004d83ab((HWND)CONCAT22(sStack_e,local_10),&local_6,&local_8);
        SendMessageA((HWND)CONCAT22(sStack_e,local_10),0xc2,0,(LPARAM)lParam);
        local_8 = local_6 + (short)iVar2;
        SendMessageA((HWND)CONCAT22(sStack_e,local_10),0xb1,(int)local_6,(int)local_8);
        FUN_004a7e1b((uint)lParam);
        FUN_004ed424(param_3,1);
      }
    }
  }
  return;
}


