
/* ==== FUN_004ed8dd @ 004ed8dd ==== 
 * signature: undefined __stdcall FUN_004ed8dd(int * param_1, int param_2)
 * body: 004ed8dd-004eda36
 */

void FUN_004ed8dd(int *param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int *piVar4;
  short local_10;
  undefined1 local_e;
  undefined2 local_c;
  
  if (((param_1 != (int *)0x0) && (iVar3 = *param_1, iVar3 != 0)) && (*(int *)(iVar3 + 0x42) == 0))
  {
    if (param_2 == 0) {
      if ((*(byte *)(iVar3 + 0x24) & 1) == 0) {
        return;
      }
    }
    else {
      piVar4 = (int *)FUN_004f24a3(param_1);
      iVar3 = *param_1;
      if ((*(byte *)(iVar3 + 0x24) & 1) != 0) {
        return;
      }
      if (((*(byte *)(iVar3 + 0x46) & 1) == 0) && (piVar4 != (int *)0x0)) {
        if (*(short *)(*piVar4 + 2) == 1) {
          uVar1 = *(undefined2 *)(iVar3 + 0x20);
          uVar2 = *(undefined2 *)(iVar3 + 0x22);
          local_10 = *(short *)(DAT_005365d0 + 0x44);
          local_e = *(undefined1 *)(DAT_005365d0 + 0x46);
          local_c = *(undefined2 *)(DAT_005365d0 + 0x4a);
          *(undefined2 *)(iVar3 + 0x20) = 0;
          *(undefined2 *)(*param_1 + 0x22) = *(undefined2 *)(*param_1 + 0x3c);
          FUN_004f262d(7,&local_10,1,param_1);
          *(undefined2 *)(*param_1 + 0x20) = uVar1;
          *(undefined2 *)(*param_1 + 0x22) = uVar2;
          FUN_004f262d(7,&local_10,1,param_1);
        }
        else {
          FUN_004f1539(param_1);
        }
        *(byte *)(*param_1 + 0x46) = *(byte *)(*param_1 + 0x46) | 1;
      }
      iVar3 = *param_1;
      if ((0 < *(short *)(iVar3 + 0x3c)) && (*(short *)(iVar3 + 0x20) != *(short *)(iVar3 + 0x22)))
      {
        FUN_004f1539(param_1);
      }
      *(byte *)(*param_1 + 0x24) = *(byte *)(*param_1 + 0x24) | 1;
    }
    FUN_004f0d1a(param_1,1);
    FUN_004f0b4c(param_1,1,(undefined1 *)0x0);
    if (param_2 == 0) {
      FUN_004f0773(param_1,(uint)((*(byte *)(*param_1 + 0x24) & 4) != 0),FUN_004d6db5);
      *(byte *)(*param_1 + 0x24) = *(byte *)(*param_1 + 0x24) & 0xfe;
    }
    else {
      FUN_004f0773(param_1,1,FUN_004d6db5);
      FUN_004628db(*(HWND *)(DAT_0052adb4 + 6));
    }
    FUN_004f0b4c(param_1,0,(undefined1 *)0x0);
    FUN_004f0d1a(param_1,0);
  }
  return;
}


